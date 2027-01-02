
CC       := cc
TARGET   ?= prod

BUILD    := build
OBJDIR   := $(BUILD)/obj/$(TARGET)
BINDIR   := $(BUILD)/bin

INCLUDES := -Iinclude
CSTD     := -std=c23

WARNINGS := -Wall -Wextra -Wpedantic -Wshadow -Wconversion
CFLAGS   := $(CSTD) $(WARNINGS) $(INCLUDES)

LDFLAGS  :=
LDLIBS   :=

# Build configurations
ifeq ($(TARGET),debug)
    CFLAGS += -O0 -g3 -DDEBUG
endif

ifeq ($(TARGET),prod)
    CFLAGS += -O2 -DNDEBUG
endif

ifeq ($(TARGET),test)
    CFLAGS += -O0 -g3 -DTEST
endif

# Source files
LIB_SRC := $(wildcard src/lib/*.c)
APP_SRC := $(wildcard src/app/*.c)

MAIN_SRC := main/$(TARGET).c

# Object files
LIB_OBJ := $(patsubst src/lib/%.c,$(OBJDIR)/lib/%.o,$(LIB_SRC))
APP_OBJ := $(patsubst src/app/%.c,$(OBJDIR)/app/%.o,$(APP_SRC))
MAIN_OBJ := $(OBJDIR)/main.o

OBJECTS := $(LIB_OBJ) $(APP_OBJ) $(MAIN_OBJ)

# Executable
EXEC := $(BINDIR)/$(TARGET)

.PHONY: all clean rebuild debug prod test

all: $(EXEC)

$(EXEC): $(OBJECTS) | $(BINDIR)
	$(CC) $(LDFLAGS) -o $@ $(OBJECTS) $(LDLIBS)

# Compile library
$(OBJDIR)/lib/%.o: src/lib/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

# Compile application
$(OBJDIR)/app/%.o: src/app/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

# Compile selected main
$(MAIN_OBJ): main/$(TARGET).c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

# Create binary directory
$(BINDIR):
	@mkdir -p $@

# Include generated header dependencies
DEPFILES := $(OBJECTS:.o=.d)
-include $(DEPFILES)

# Convenience targets
debug:
	$(MAKE) TARGET=debug

prod:
	$(MAKE) TARGET=prod

test:
	$(MAKE) TARGET=test

clean:
	rm -rf $(BUILD)

rebuild: clean all
