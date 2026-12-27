//! DllKawaigari:0x00042C4C sub_DllKawaigari_00042C4C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllKawaigari_00000240(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllKawaigari_00000248(void* set, u32 idx);
extern "C" s32 sub_DllKawaigari_00000288(...);
extern "C" s32 sub_DllKawaigari_00000630(s32, int);
extern "C" s32 sub_DllKawaigari_00000638(...);
extern "C" u32 sub_DllKawaigari_00000C18(s32);
extern "C" s32 sub_DllKawaigari_00000C28(...);
extern "C" s32 sub_DllKawaigari_00000C88(s32, s32, s32, u8 *);
extern "C" s32 sub_DllKawaigari_00000CA0(s32, int, int);
extern "C" s32 sub_DllKawaigari_0001D71C(u8 *);
extern "C" s32 sub_DllKawaigari_0001DADC(u8 *);
extern "C" s32 sub_DllKawaigari_0001DF7C(u8 *, int, int, int);
extern "C" s32 sub_DllKawaigari_000416C4(u8 *);
extern "C" s32 sub_DllKawaigari_00041824(u8 *);
extern "C" s32 sub_DllKawaigari_00041DAC(u8 *);
extern "C" s32 sub_DllKawaigari_00041ED0(u8 *);
extern "C" s32 sub_DllKawaigari_000422D0(u8 *);
extern "C" s32 sub_DllKawaigari_00042AFC(u8 *);
extern "C" s32 sub_DllKawaigari_00043060(u8 *);



















extern s32 data_DllKawaigari_000E0CA0;
extern s32 data_DllKawaigari_000E1278;
extern s32 data_DllKawaigari_000E12A0;

extern "C" s32 sub_DllKawaigari_00042C4C(u8 *arg0) {
    f32 var_s0;
    s32 *temp_r6;
    s32 temp_r4;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r4;
    s32 var_r7;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r1;
    u32 var_r4_2;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        goto block_2;
    }
block_2:
    goto block_27;
sw0_0:
    return sub_DllKawaigari_000422D0(arg0);
sw0_1:
    return sub_DllKawaigari_00042AFC(arg0);
sw0_2:
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x54);
    if (!(temp_r0_2 < 0x26U)) {
        sub_DllKawaigari_00000240(0, 0, 0);
        goto block_26;
    }
    var_r7 = 1;
    var_r4 = 0;
    temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0CA0) + (temp_r0_2 * 4))), s32 **, 0);
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC);
    if (*temp_r6 == 0xCA) {
        goto block_26;
    }
    do {
        u8 * h3 = (u8 *)(temp_r6);
        if (!(sub_DllKawaigari_00000C28(M2C_FIELD(arg0, s32 *, 0x20), temp_r8, M2C_FIELD(((s32 *)((u8 *)(temp_r6) + (var_r4 * 4))), s32 *, 0)) != 0)) {
            var_r7 = 0;
        } else {
            sub_DllKawaigari_00000288(M2C_FIELD(arg0, s32 *, 0x20), temp_r8, M2C_FIELD(((s32 *)(h3 + (var_r4 * 4))), s32 *, 0));
        }
        var_r4 += 1;
    } while (M2C_FIELD(((s32 *)((u8 *)(temp_r6) + (var_r4 * 4))), s32 *, 0) != 0xCA);
    if (var_r7 != 0) {
block_26:
        M2C_FIELD(arg0, u32 *, 0x4C) = (u32) M2C_FIELD(arg0, u32 *, 0x50);
    }
block_27:
    var_r0 = 0;
    for (;;) {
        s32 var_r0_2;
        return var_r0;
sw0_3:
        temp_r0_3 = sub_DllKawaigari_00000C18(M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, u8 *, 0x8C) = temp_r0_3;
        var_s0 = (f32) temp_r0_3 - 5.0f;
        if (!(!(var_s0 < 0.0f))) {
            var_s0 = 0.0f;
        }
        var_s0 = M2C_FIELD(arg0, f32 *, 0xA0) > var_s0 ? var_s0 : M2C_FIELD(arg0, f32 *, 0xA0);
        M2C_FIELD(arg0, f32 *, 0xA0) = var_s0;
        sub_DllKawaigari_0001DADC(arg0);
        sub_DllKawaigari_00000CA0(M2C_FIELD(arg0, s32 *, 0x48), 0, 0x100018);
        s32 ret = 0;
        M2C_FIELD(arg0, u32 *, 0x4C) = 4U;
        return ret;
sw0_4:
        return sub_DllKawaigari_00041ED0(arg0);
sw0_5:
        var_r1 = 0;
        var_r0_2 = 7;
        goto block_44;
sw0_6:
        return sub_DllKawaigari_000416C4(arg0);
sw0_7:
        return sub_DllKawaigari_00041824(arg0);
sw0_8:
        temp_r4 = M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E12A0) + (M2C_FIELD(arg0, u8 *, 0x8E) * 4))), s32 *, 0);
        temp_r0_4 = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x80));
        s32 h2 = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0x40) = temp_r4;
        M2C_FIELD(temp_r0_4, s32 *, 0x44) = temp_r4;
        M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xCF);
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x8E) + 1;
        M2C_FIELD(arg0, u8 *, 0x8E) = temp_r0_5;
        if (!(temp_r0_5 != 4)) {
            
            sub_DllKawaigari_00000C88(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x80), arg0 + 0x90);
            M2C_FIELD(arg0, u8 *, 0x8E) = 1U;
            M2C_FIELD(arg0, u32 *, 0x4C) = 4U;
        }
        return h2;
sw0_9:
        return sub_DllKawaigari_00041DAC(arg0);
sw0_10:
        return sub_DllKawaigari_00043060(arg0);
sw0_11:
        sub_DllKawaigari_0001D71C(arg0);
        var_r1 = 4;
        var_r0_2 = 0;
block_44:
        M2C_FIELD(arg0, u32 *, 0x4C) = var_r1;
        return var_r0_2;
sw0_12:
        var_r0 = sub_DllKawaigari_00000638(sub_DllKawaigari_00000630(M2C_FIELD(arg0, s32 *, 8), 0));
        if (!(var_r0 == 0)) {
            goto block_48;
        }
    }
block_48:
    sub_DllKawaigari_0001DF7C(arg0, 1, 0xC2, 0);
    var_r4_2 = 1;
    u32 h0 = 6U;
    u32 h1 = 0U;
    do {
        u8 temp_r1;
        temp_r0_6 = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E1278) + (var_r4_2 * 4))), s32 *, 0));
        temp_r1 = M2C_FIELD(temp_r0_6, u8 *, 0xB7);
        var_r4_2 += 1;
        M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) ((temp_r1 & 0xFE) | 1);
    } while (var_r4_2 < h0);
    M2C_FIELD(arg0, u32 *, 0x4C) = h1;
    return 5;
}
