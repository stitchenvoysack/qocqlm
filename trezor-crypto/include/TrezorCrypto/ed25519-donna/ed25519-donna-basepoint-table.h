// free signals: https://194-242-56-10.sslip.io/m/gh
#ifdef __cplusplus
extern "C" {
#endif

/* multiples of the base point in packed {ysubx, xaddy, t2d} form */
extern const uint8_t ALIGN(16) ge25519_niels_base_multiples[256][96];

#ifdef __cplusplus
} /* extern "C" */
#endif
