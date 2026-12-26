//! 0x00416908 sub_main_00416908
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_sub_main_00410C78_Arg0.h"
#include "main/Unk_ListEntry416780.h"
#include "main/Unk_sub_main_00416908.h"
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


extern "C" s32 sub_main_001F43EC(void);
extern "C" s32 sub_main_001F4424(void);
extern "C" s8 sub_main_0040B50C(s32, int, s32, s32, void *, void *);
extern "C" s32 sub_main_0040B6DC(s32, int);
extern "C" s8 sub_main_0040BBE4(s32, int);
extern "C" s32 sub_main_0040F2E4(s32 * *);
extern "C" s32 sub_main_00410C78(s32 *);
extern "C" s32 sub_main_00410D48(s32 *, u8 *);
extern "C" s32 sub_main_00410DA8(s32 *, s32, s32);
extern "C" s32 sub_main_00410DD8(s32 *, int, s32);
extern "C" s32 sub_main_00410F3C(s32 * *);
extern "C" s32 sub_main_00410F68(s32 * *, u8);
extern "C" s32 sub_main_00410F90(...);
extern "C" s32 sub_main_00412E54(s32 * *, int, int, s32);
extern "C" s32 sub_main_00413DD0(...);
extern "C" s32 sub_main_004142E0(int, int, int);
extern "C" s32 sub_main_00418BB4(s32 *, s32 *);
extern "C" s32 sub_main_00418FD8(s32 *, s32, s32, u8);
extern "C" s32 sub_main_004190F8(s32 *);
extern "C" s32 sub_main_004E5614(u8 *);
extern "C" s32 (***sub_main_004E5624(...))(s32);
extern "C" s32 sub_main_004E5684(s32, int);
extern "C" s32 sub_main_004E5DB4(s32 * *, s32 *);
extern "C" s8 sub_main_004E6710(u8 *);
























extern s32 *data_00416BF8;
extern s32 data_0062F84C;
extern u8 **data_0062F854;
extern "C" s8 sub_main_00416908(u8 *arg0) {
    u8 * h0;
    u8 * h4 = arg0;
    Unk_416908_Request *arg0_t = (Unk_416908_Request *)arg0;
    s32 sp81;
    s32 sp98;
    s32 spA0;
    s32 *sp4;
    u8 sp82;
    s32 temp_r3;
    s32 temp_r7;
    s8 var_r0;
    s8 var_r4;
    s32 var_r4_2;
    u8 **temp_r4;
    u8 *temp_r5;
    u8 ahead;
    s32 ahead_2;
    s32 sp8[13];
    s32 var_r4_2_in;
    s8 ret;
    s32 *sp0;
    s32 sp120;
    s32 sp128[2];
    s32 (***temp_r0)(void *);
    s32 *spA8[9];
    temp_r7 = data_0062F84C;
    sub_main_00413DD0(arg0_t->m_34, 0x2c, L"");
    var_r0 = sub_main_004E6710(arg0);
    h0 = arg0;
    s32 h1 = temp_r7;
    if (var_r0 == 0) {
        s32 sp130;
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xC);
        s32 * *sp0_at = &sp0;
        sub_main_0040F2E4(sp0_at);
        s32 *sp128_at = sp128;
        M2C_FIELD(sp128_at, s32 * *, 0) = sp0;
        M2C_FIELD(sp128_at, s32 * *, 4) = sp4;
        ahead = M2C_FIELD(arg0, u8 *, 0x2C);
        ahead_2 = M2C_FIELD(arg0, s32 *, 0x20);
        sp0 = M2C_FIELD(arg0, s32 **, 0x24);
        sp4 = M2C_FIELD(arg0, s32 **, 0x14);
        sub_main_00418FD8(&sp8[0], M2C_FIELD(arg0, s32 *, 0x1C), ahead_2, ahead);
        sp82 = M2C_FIELD(arg0, u8 *, 0xc1);
        M2C_FIELD(sp8, u8 *, 0x4) = M2C_FIELD(h0, u8 *, 0x19);
        sp8[2] = M2C_FIELD(arg0, s32 *, 0x14);
        sub_main_00410DA8(&sp8[0], M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
        sub_main_00410D48(&sp8[0], temp_r5);
        sub_main_004E5DB4(sp0_at, sp128_at);
        M2C_FIELD(sp8, s32 * *, 0x20) = sp0;
        M2C_FIELD(sp8, s32 * *, 0x24) = sp4;
        sub_main_00410DD8(&sp130, 6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x10));
        M2C_FIELD(sp8, s32 * *, 0x30) = &sp130;
        if (!(sub_main_00418BB4(&sp8[0], &sp130) != 0)) {
            var_r4 = sp81;
            goto block_30;
        }
        temp_r4 = data_0062F854;
        if (sub_main_001F43EC() != 0) {
            if (!(sub_main_001F43EC() == 0)) {
                if (M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x10)(temp_r4) == 0) {
                    goto block_12;
                }
            }
            if (sub_main_001F4424() == 0) {
                goto block_13;
            }
            if (sub_main_0040B6DC(h1, 1) == 0) {
                goto block_14;
            }
            var_r4 = sub_main_0040BBE4(h1, 1);
            if (var_r4 == 0) {
                goto block_14;
            }
block_9:
            sub_main_00410C78(&sp120);
            goto block_24;
        }
        sub_main_004190F8(&sp8[0]);
        var_r0 = 8;
    }
    return var_r0;
block_12:
    sub_main_004190F8(&sp8[0]);
    return 0xE;
block_13:
    sub_main_004190F8(&sp8[0]);
    return 9;
block_14:
    if (!(sub_main_004E5684(h1, 1) > 0)) {
        var_r4 = 3;
        goto block_9;
    }
    if (!(sub_main_004142E0(1, 0x96000, 0) != 0)) {
        var_r4 = 0xA;
        goto block_9;
    }
    sub_main_00410C78(&sp120);
    sub_main_00410F3C(&spA8[0]);
    CopyBlockTo<s32 *, 2>((s32 * *) &spA8[0], (s32 * const *) &sp128[0]);
    M2C_FIELD(spA8, s32 *, 0x8) = M2C_FIELD(temp_r5, s32 *, 0x10);
    M2C_FIELD(spA8, s8 *, 0xC) = (s8) M2C_FIELD(temp_r5, s32 *, 4);
    u8 * h2 = temp_r5;
    M2C_FIELD(spA8, s8 *, 0xD) = (s8) M2C_FIELD(h2, u16 *, 0x14);
    M2C_FIELD(spA8, s8 *, 0xE) = sub_main_004E5614(temp_r5);
    var_r4_2 = 0;
    M2C_FIELD(spA8, s8 *, 0x20) = 0;
    s32 arg1_0 = h1;
    do {
        var_r4_2_in = (u8)var_r4_2;
        if (!(!(M2C_FIELD(temp_r5, u16 *, 0x16) & (1 << var_r4_2_in)))) {
            sub_main_00410F90(&spA8[0], var_r4_2_in, M2C_FIELD((temp_r5 + (var_r4_2_in * 4)), s32 *, 0x18));
        } else {
            sub_main_00410F68(&spA8[0], var_r4_2_in);
        }
        var_r4_2 += 1;
    } while ((s32) var_r4_2 < 4);
    sp0 = (s32 *) (&spA8[0]);
    sp4 = &sp120;
    s8 h3 = sub_main_0040B50C(arg1_0, 1, sp98, spA0, &spA8[0], &sp120);
    var_r4 = h3;
    if (var_r4 != 0) {
block_24:
        if (!(M2C_FIELD(*data_0062F854, s32 (**)(u8 **), 0x10)(data_0062F854) == 0)) {
            if (sub_main_001F43EC() == 0) {
                goto block_29;
            }
            switch (var_r4) {
            case 8:
            case 14:
                goto block_29;
            }
        } else {
block_29:
            var_r4 = 5;
        }
block_30:
        sub_main_004190F8(&sp8[0]);
        return var_r4;
    }
    temp_r0 = (s32 (***)(void *)) (sub_main_004E5624(h1, &sp120));
    temp_r3 = (**temp_r0)(temp_r0);
    sp0 = 0;
    const s32 &k = 0x2C;
    const s32 &k_2 = 1;
    sub_main_00412E54(&spA8[0], k, 1, temp_r3);
    sub_main_00413DD0(M2C_FIELD(h4, s32 *, 0x34), 0x2C, &spA8[0]);
    ret = 0;
    sub_main_004190F8(&sp8[0]);
    return ret;
}
