// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
// SPDX-License-Identifier: Apache-2.0
//
// Copyright © 2017 Trust Wallet.

pub mod blockchain_type;
pub mod coin_context;
pub mod dispatcher;
pub mod error;
pub mod registry;
pub mod tw_derivation;

pub mod coin_type {
    include!(concat!(env!("OUT_DIR"), "/coin_type.rs"));
}
