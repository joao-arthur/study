use crate::{
    linear::search_primes_linear, table::search_primes_table
};

mod linear;
mod table;

fn main() {
    let choosen = 2;

    match choosen {
        0 => search_primes_linear(),
        1 => search_primes_table(),
        _ => {},
    }
}
