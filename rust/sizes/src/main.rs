use std::mem::size_of;

struct AlignedStruct {
    pub u64_value: u64,
    pub u32_value: u32,
    pub u16_value: u16,
    pub u8_value: u8,
}

struct UnalignedStruct {
    pub u8_value: u8,
    pub u64_value: u64,
    pub u16_value: u16,
    pub u32_value: u32,
}

fn print_bytes<T>(value: &T) {
    let ptr = value as *const T as *const u8;

    unsafe {
        for i in 0..size_of::<T>() {
            print!("{:02X} ", *ptr.add(i));
        }
    }

    println!();
}

fn main() {
    println!("Size of primitive types\n");
    println!("u8    {} bytes", size_of::<u8>());
    println!("i8    {} bytes", size_of::<i8>());
    println!("u16   {} bytes", size_of::<u16>());
    println!("i16   {} bytes", size_of::<i16>());
    println!("u32   {} bytes", size_of::<u32>());
    println!("i32   {} bytes", size_of::<i32>());
    println!("u64   {} bytes", size_of::<u64>());
    println!("i64   {} bytes", size_of::<i64>());
    println!("usize {} bytes", size_of::<usize>());
    println!("isize {} bytes", size_of::<isize>());
    println!("u128  {} bytes", size_of::<u128>());
    println!("i128  {} bytes", size_of::<i128>());

    println!("\n\nSize of Option\n");

    println!("u8    {} bytes", size_of::<Option<u8>>());
    println!("i8    {} bytes", size_of::<Option<i8>>());
    println!("u16   {} bytes", size_of::<Option<u16>>());
    println!("i16   {} bytes", size_of::<Option<i16>>());
    println!("u32   {} bytes", size_of::<Option<u32>>());
    println!("i32   {} bytes", size_of::<Option<i32>>());
    println!("u64   {} bytes", size_of::<Option<u64>>());
    println!("i64   {} bytes", size_of::<Option<i64>>());
    println!("usize {} bytes", size_of::<Option<usize>>());
    println!("isize {} bytes", size_of::<Option<isize>>());
    println!("u128  {} bytes", size_of::<Option<u128>>());
    println!("i128  {} bytes", size_of::<Option<i128>>());

    println!("\n\nSize of Result\n");

    println!("u8, u8    {} bytes", size_of::<Result<u8, u8>>());
    println!("i8, u8    {} bytes", size_of::<Result<i8, u8>>());
    println!("u16, u8   {} bytes", size_of::<Result<u16, u8>>());
    println!("i16, u8   {} bytes", size_of::<Result<i16, u8>>());
    println!("u32, u8   {} bytes", size_of::<Result<u32, u8>>());
    println!("i32, u8   {} bytes", size_of::<Result<i32, u8>>());
    println!("u64, u8   {} bytes", size_of::<Result<u64, u8>>());
    println!("i64, u8   {} bytes", size_of::<Result<i64, u8>>());
    println!("usize, u8 {} bytes", size_of::<Result<usize, u8>>());
    println!("isize, u8 {} bytes", size_of::<Result<isize, u8>>());
    println!("u128, u8  {} bytes", size_of::<Result<u128, u8>>());
    println!("i128, u8  {} bytes", size_of::<Result<i128, u8>>());

    println!("\n\nSize of values\n");
    let none_u8: Option<u8> = None;
    let none_u16: Option<u16> = None;
    let none_u32: Option<u32> = None;
    let none_u64: Option<u64> = None;
    let some_u8: Option<u8> = Some(22);
    let some_u16: Option<u16> = Some(333);
    let some_u32: Option<u32> = Some(4444);
    let some_u64: Option<u64> = Some(55555);

    println!("none u8  {} bytes", size_of_val(&none_u8));
    println!("some u8  {} bytes", size_of_val(&some_u8));
    println!("none u16 {} bytes", size_of_val(&none_u16));
    println!("some u16 {} bytes", size_of_val(&some_u16));
    println!("none u32 {} bytes", size_of_val(&none_u32));
    println!("some u32 {} bytes", size_of_val(&some_u32));
    println!("none u64 {} bytes", size_of_val(&none_u64));
    println!("some u64 {} bytes", size_of_val(&some_u64));


    let none: Option<u64> = None;
    let some: Option<u64> = Some(42);

    print!("None bytes:     ");
    print_bytes(&none);

    print!("Some(42) bytes: ");
    print_bytes(&some);

    println!("\n\nBy default, the alignment is managed by rust\n");
    println!("aligned      {} bytes", size_of::<AlignedStruct>());
    println!("unaligned    {} bytes", size_of::<UnalignedStruct>());



}
