#include <errno.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <dirent.h>
#include <sys/stat.h>

void print_path(char * current_path, char * current_folder, int level) {
    DIR* dir = opendir(current_path);
    if (dir == NULL) {
        fprintf(stdout, "Unable to open dir \"%s\". Reason: %s\n", current_path, strerror(errno));
        return;
    }
    fprintf(stdout, "\33[0;34m%*s%s\n", level, "", current_folder);
    while (true) {
        struct dirent *dir_descriptor = readdir(dir);
        if (dir_descriptor == NULL) {
            break;
        }
        if (
            strcmp(dir_descriptor->d_name, ".") == 0 ||
            strcmp(dir_descriptor->d_name, "..") == 0 ||
            dir_descriptor->d_name[0] == '.'
        ) {
            continue;
        }
        char current_file_path[4096];
        int n = snprintf(current_file_path, sizeof(current_file_path), "%s/%s", current_path, dir_descriptor->d_name);
        if (n < 0 || (size_t)n >= sizeof(current_file_path)) {
            continue;
        }
        struct stat current_file_status;
        int current_file_status_result = stat(current_file_path, &current_file_status);
        bool is_dir = (current_file_status_result == 0) && S_ISDIR(current_file_status.st_mode);
        if (is_dir) {
            print_path(current_file_path, dir_descriptor->d_name, level + 2);
        } else {
            fprintf(stdout, "\33[0;32m%*s%s\n", level + 2, "", dir_descriptor->d_name);
        }
    }
}

int main(void) {
    print_path("/home/joao_arthur/Documents", "Documents", 0);
    return EXIT_SUCCESS;
}
