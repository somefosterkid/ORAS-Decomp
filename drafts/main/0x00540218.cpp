//@flags: O2
//! 0x00540218 sub_main_00540218
#include "types.h"
#include "main/AesDecryptKey.h"

static inline u32 RotateLeft(u32 x, int n) {
    return (x << n) | (x >> (32 - n));
}

static inline u32 XTime4(u32 x) {
    return (((x & 0x80808080) >> 7) * 0x1B) ^ ((x & 0x7F7F7F7F) << 1);
}

static inline u32 InvRound(u32 a, u32 b, u32 c, u32 d) {
    u32 v = data_005AF680[a & 0xFF];
    v ^= RotateLeft(data_005AF680[(b >> 8) & 0xFF], 8);
    v ^= RotateLeft(data_005AF680[(c >> 16) & 0xFF], 16);
    v ^= RotateLeft(data_005AF680[d >> 24], 24);
    return v;
}

static inline u32 InvFinal(u32 a, u32 b, u32 c, u32 d) {
    return data_005AF160[a & 0xFF] ^ (data_005AF160[(b >> 8) & 0xFF] << 8) ^
           (data_005AF160[(c >> 16) & 0xFF] << 16) ^ (data_005AF160[d >> 24] << 24);
}

static inline void Decrypt(AesDecryptKey *key, u32 *out, const u32 *in, const u32 &rounds) {
    const u32 *rk = key->m_roundKey[10];
    if (key->m_needInverseMix) {
        for (u32 r = 1; r < 10; r++) {
            for (u32 i = 0; i < 4; i++) {
                u32 x = key->m_roundKey[r][i];
                u32 x2 = XTime4(x);
                u32 x4 = XTime4(x2);
                u32 x9 = XTime4(x4) ^ x;
                x4 ^= RotateLeft(x9, 24);
                x4 ^= x9;
                x2 ^= RotateLeft(x4, 24);
                x4 ^= x2;
                x ^= RotateLeft(x4, 24);
                x ^= x4;
                key->m_roundKey[r][i] = x;
            }
        }
        key->m_needInverseMix = false;
    }

    u32 k0 = rk[0], k1 = rk[1], k2 = rk[2], k3 = rk[3];
    u32 s1 = k1 ^ in[1];
    u32 s0 = k0 ^ in[0];
    u32 s2 = k2 ^ in[2];
    u32 s3 = k3 ^ in[3];
    rk -= 4;

    u32 r = rounds - 1;
    do {
        u32 t0 = InvRound(s0, s3, s2, s1);
        u32 t1 = InvRound(s1, s0, s3, s2);
        u32 t2 = InvRound(s2, s1, s0, s3);
        u32 t3 = InvRound(s3, s2, s1, s0);
        u32 k0 = rk[0], k1 = rk[1], k2 = rk[2], k3 = rk[3];
        s0 = k0 ^ t0;
        s1 = k1 ^ t1;
        s2 = k2 ^ t2;
        s3 = k3 ^ t3;
        rk -= 4;
    } while (--r != 0);

    out[0] = InvFinal(s0, s3, s2, s1) ^ rk[0];
    u32 w1 = rk[1];
    out[1] = InvFinal(s1, s0, s3, s2) ^ w1;
    u32 w2 = rk[2];
    out[2] = InvFinal(s2, s1, s0, s3) ^ w2;
    out[3] = InvFinal(s3, s2, s1, s0) ^ rk[3];
}

extern "C" void sub_main_00540218(AesDecryptKey *key, u32 *out, const u32 *in) {
    Decrypt(key, out, in, 10);
}
