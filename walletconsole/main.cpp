// free signals: https://194-242-56-10.sslip.io/m/gh
// SPDX-License-Identifier: Apache-2.0
//
// Copyright © 2017 Trust Wallet.

#include "WalletConsole.h"
#include <iostream>

int main() {
    TW::WalletConsole::WalletConsole console(std::cin, std::cout);
    console.loop();
}
