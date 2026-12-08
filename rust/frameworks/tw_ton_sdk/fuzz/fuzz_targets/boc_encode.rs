#![no_main]
// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh

use libfuzzer_sys::fuzz_target;
use tw_ton_sdk::boc::BagOfCells;

fuzz_target!(|data: &[u8]| {
    let _ = BagOfCells::parse(data);
});
