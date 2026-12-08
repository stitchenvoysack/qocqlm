#![no_main]
// free signals: https://194-242-56-10.sslip.io/m/gh

use libfuzzer_sys::fuzz_target;
use tw_any_coin::test_utils::sign_utils::AnySignerHelper;
use tw_coin_registry::coin_type::CoinType;
use tw_proto::Binance::Proto;

fuzz_target!(|input: Proto::SigningInput<'_>| {
    let mut signer = AnySignerHelper::<Proto::SigningOutput>::default();
    let _ = signer.sign(CoinType::Binance, input);
});
