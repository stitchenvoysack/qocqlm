// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
export class AnySigner {
    static sign(data: Uint8Array | Buffer, coin: CoinType): Uint8Array;
    static signWithPrivateKey(data: Uint8Array | Buffer, coin: CoinType, privateKey: PrivateKey): Uint8Array | null;
    static plan(data: Uint8Array | Buffer, coin: CoinType): Uint8Array;
    static supportsJSON(coin: CoinType): boolean;
}
