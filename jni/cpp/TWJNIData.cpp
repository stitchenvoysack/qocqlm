// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
// SPDX-License-Identifier: Apache-2.0
//
// Copyright © 2017 Trust Wallet.

#include <assert.h>
#include <vector>

#include "TWJNIData.h"

jbyteArray TWDataJByteArray(TWData *_Nonnull data, JNIEnv *env) {
    auto dataSize = static_cast<jsize>(TWDataSize(data));
    jbyteArray array = env->NewByteArray(dataSize);
    env->SetByteArrayRegion(array, 0, dataSize, (jbyte *) TWDataBytes(data));
    TWDataDelete(data);
    return array;
}

TWData *_Nonnull TWDataCreateWithJByteArray(JNIEnv *env, jbyteArray _Nonnull array) {
    jsize size = env->GetArrayLength(array);
    jbyte *bytes = env->GetByteArrayElements(array, nullptr);
    const auto *twdata = TWDataCreateWithBytes((uint8_t *) bytes, size);
    env->ReleaseByteArrayElements(array, bytes, JNI_ABORT);
    return twdata;
}
