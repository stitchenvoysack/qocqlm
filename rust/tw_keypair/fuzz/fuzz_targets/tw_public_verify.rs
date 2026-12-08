// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
// SPDX-License-Identifier: Apache-2.0
//
// Copyright © 2017 Trust Wallet.

#![no_main]

use libfuzzer_sys::{arbitrary, fuzz_target};
use tw_keypair::tw::{PublicKey, PublicKeyType};

#[derive(arbitrary::Arbitrary, Debug)]
struct TWPublicVerifyInput {
    public: Vec<u8>,
    hash: Vec<u8>,
    signature: Vec<u8>,
    pubkey_type: PublicKeyType,
}

fuzz_target!(|input: TWPublicVerifyInput| {
    if let Ok(public) = PublicKey::new(input.public, input.pubkey_type) {
        public.verify(&input.signature, &input.hash);
    }
});
