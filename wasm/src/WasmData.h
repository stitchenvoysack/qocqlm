// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
// SPDX-License-Identifier: Apache-2.0
//
// Copyright © 2017 Trust Wallet.
//

#pragma once

#include <TrustWalletCore/TWData.h>
#include <emscripten/val.h>

#include "Data.h"

namespace TW::Wasm {

auto DataToVal(Data data) -> emscripten::val;

/// Converts a TWData * to Uint8Array, deleting the TWData * when done.
/// A null TWData * (returned by `_Nullable` functions on failure) yields JS null.
auto TWDataToVal(TWData *_Nullable data) -> emscripten::val;

} // namespace TW::Wasm
