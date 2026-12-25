//@flags: O2
//! 0x005404F8 sub_main_005404F8
#include "types.h"
#include "main/AesDecryptKey.h"

__forceinline u32 RotateLeft(u32 x, int n) {
    return (x << n) | (x >> (32 - n));
}

__forceinline u32 XTime4(u32 x) {
    return (((x & 0x80808080) >> 7) * 0x1B) ^ ((x & 0x7F7F7F7F) << 1);
}

__forceinline u32 MixColumn(u32 x) {
    u32 hi = x & 0x80808080;
    u32 t = RotateLeft(x, 8);
    t ^= RotateLeft(x, 16);
    t ^= RotateLeft(x, 24);
    x = ((hi >> 7) * 0x1B) ^ ((x & ~hi) << 1);
    u32 y = RotateLeft(x, 24);
    x ^= t;
    x ^= y;
    return x;
}

__forceinline u32 Round(u32 a, u32 b, u32 c, u32 d) {
    u32 v = data_005AF280[a & 0xFF];
    v ^= RotateLeft(data_005AF280[(b >> 8) & 0xFF], 8);
    v ^= RotateLeft(data_005AF280[(c >> 16) & 0xFF], 16);
    v ^= RotateLeft(data_005AF280[d >> 24], 24);
    return v;
}

__forceinline u32 Final(u32 a, u32 b, u32 c, u32 d) {
    u32 x = data_005AF060[a & 0xFF];
    u32 z = data_005AF060[(c >> 16) & 0xFF];
    u32 w = data_005AF060[d >> 24];
    return x | (((u32) data_005AF060[(b >> 8) & 0xFF]) << 8) | (z << 16) | (w << 24);
}

__forceinline void Encrypt(AesDecryptKey *key, u32 *out, const u32 *in, const u32 &rounds) {
    u32 s0;
    u32 s3;
    if (!key->m_needInverseMix) {
        for (u32 r = 1; r < 10; r++) {
            u32 *w = key->m_roundKey[r];
            w[0] = MixColumn(w[0]);
            w[1] = MixColumn(w[1]);
            w[2] = MixColumn(w[2]);
            w[3] = MixColumn(w[3]);
        }
        key->m_needInverseMix = true;
    }
    const u32 *rk = key->m_roundKey[0];
    s0 = in[0];
    u32 k0 = rk[0], k1 = rk[1], k2 = rk[2], k3 = rk[3];
    u32 s1 = in[1];
    u32 s2 = in[2];
    s3 = in[3];
    s1 ^= k1;
    s0 ^= k0;
    s2 ^= k2;
    u32 r = rounds - 1;
    s3 ^= k3;
    rk += 4;
    do {
        u32 t0 = Round(s0, s1, s2, s3);
        u32 t1 = Round(s1, s2, s3, s0);
        u32 t2 = Round(s2, s3, s0, s1);
        u32 t3 = Round(s3, s0, s1, s2);
        u32 k0 = rk[0], k1 = rk[1], k2 = rk[2], k3 = rk[3];
        s0 = k0 ^ t0;
        s1 = k1 ^ t1;
        s2 = k2 ^ t2;
        rk += 4;
        s3 = k3 ^ t3;
    } while (--r != 0);
    out[0] = Final(s0, s1, s2, s3) ^ rk[0];
    u32 s1_in = s1;
    u32 s3_in = s3;
    out[1] = Final(s1_in, s2, s3_in, s0) ^ rk[1];
    out[2] = Final(s2, s3, s0, s1_in) ^ rk[2];
    out[3] = Final(s3, s0, s1_in, s2) ^ rk[3];
}

extern "C" void sub_main_005404F8(AesDecryptKey *key, u32 *out, const u32 *in) {
    const s32 &k = 10;
    Encrypt(key, out, in, k);
}
