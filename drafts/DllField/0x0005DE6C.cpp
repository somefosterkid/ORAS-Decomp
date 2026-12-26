//@flags: fpreg
//! DllField:0x0005DE6C sub_DllField_0005DE6C
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" u32 sub_DllField_00000180(u32, u32, u32, u32, u32, u32);
extern "C" u32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000B28(void);
extern "C" s32 sub_DllField_00000B30(s32, u32);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" u8 **sub_DllField_00000E40(void);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001740(u32, s32, s32, s32 *, int, s32);
extern "C" s32 sub_DllField_00001C10(...);
extern "C" s32 sub_DllField_00001C30(...);
extern "C" s32 sub_DllField_00003198(u32);
extern "C" s32 sub_DllField_000031A0(...);
extern "C" s32 sub_DllField_0008723C(s32, u16, u16);
extern "C" s32 sub_DllField_000D8FCC(...);















extern u8 *data_DllField_00142288;
extern s32 data_DllField_001422A8;
extern s32 sub_DllField_000EB918;

extern "C" s32 sub_DllField_0005DE6C(s32 arg0, u8 *arg1) {
    s32 spAC;
    s32 spBC;
    s32 spCC;
    s8 *sp4;
    s32 spC;
    s32 twinVec[2];
    s8 sp58;
    s32 sp60;
    s32 sp64;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp90;
    s32 sp98;
s32 spA0[12];
    void *spD4;
    s32 spD8[3];
    s32 temp_r0;
    s32 var_r3;
    s32 var_r6;
    u16 temp_r5;
    u16 temp_sb;
    u32 temp_r0_2;
    s32 temp_r8;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r5;
    s32 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5_2;
    u8 *temp_r7;
    u8 *temp_sl;
    { s32 *g_4 = &M2C_FIELD(arg1, s32 *, 4); temp_r5 = (u16) g_4[0];
    temp_sb = (u16) g_4[1];
    temp_r4 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_sl = M2C_FIELD(temp_r4, u8 **, 0x48);
    if (data_DllField_00142288 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r7 = data_DllField_00142288;
    spD4 = M2C_FIELD(temp_sl, void **, 4);
    spC = M2C_FIELD(temp_sl, s32 *, 0x24);
    u8 *temp_sl_s = temp_sl;
    sp98 = M2C_FIELD(temp_sl_s, s32 *, 0x2C);
    sp90 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x1C), s32 *, 0x14);
    temp_r8 = sub_DllField_00000B28();
    var_r6 = 0;
    __aeabi_vec_ctor_nocookie_nodtor(&twinVec[0], &sub_DllField_000EB918, 0xC, 6);
    temp_r0 = sub_DllField_0008723C(M2C_FIELD(temp_sl_s, s32 *, 0x170), temp_r5, temp_sb);
    if (temp_r0 != 0) {
        var_r4 = 0;
        do {
            sub_DllField_000D8FCC(temp_r0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_001422A8) + (var_r4 * 4))), s32 *, 0), &spA0);
            temp_r1 = (s32 *)((u8 *)(&twinVec[0]) + (var_r4 * 0xC));
            var_r4 += 1;
M2C_FIELD(temp_r1, s32 *, 0) = spA0[3];
            M2C_FIELD(temp_r1, s32 *, 4) = spBC;
            M2C_FIELD(temp_r1, s32 *, 8) = spCC;
        } while (var_r4 < 6U);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    var_r4_2 = 0;
    spD8[0] = 0x02010000;
    spD8[1] = 0x02010000;
    spD8[2] = 0x02010000;
    do {
        var_r0 = sub_DllField_000001F8(0x40, spD4);
        if (var_r0 != 0) {
            sp4 = 0;
            var_r0 = sub_DllField_00000180(var_r0, 0U, 0U, 0U, 1U, 0U);
        }
        temp_r5_2 = temp_r7 + (var_r4_2 * 4);
        M2C_FIELD(temp_r5_2, u32 *, 0x64) = var_r0;
        sp4 = 0;
        if (sub_DllField_00001740(var_r0, spC, M2C_FIELD(temp_r5_2, s32 *, 0x4C), &spD8[0], 0, 0) == 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        var_r0 = sub_DllField_000001F8(0x24, spD4);
        if (var_r0 == 0) {
            var_r3 = 0;
        } else {
            var_r3 = sub_DllField_00003198(var_r0);
        }
        {
            s32 *at_4 = &M2C_FIELD(temp_r5_2, s32 *, 0x5C);
            *at_4 = var_r3;
        }
        sub_DllField_000031A0(M2C_FIELD(temp_r5_2, u32 *, 0x64), 2, 0, var_r3);
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    var_r5 = 0;
    if (IsIndexValid(0, temp_r8)) {
        do {
            if (sub_DllField_00000B38(sub_DllField_00000B30(sp90, var_r5), 2) == 0) {
                var_r0_2 = sub_DllField_000001F8(0x40, spD4);
                if (var_r0_2 != 0) {
                    sp4 = 0;
                    var_r0_2 = sub_DllField_00000180(var_r0_2, 0U, 0U, 0U, 1U, 0U);
                }
                temp_r4_2 = temp_r7 + (var_r6 * 4);
                u32 *count = &M2C_FIELD(temp_r4_2, u32 *, 0x6C);
    u32 *count_s = count;
                (*count) = var_r0_2;
                sp4 = (s8 *)1;
                if (sub_DllField_00001740(var_r0_2, spC, M2C_FIELD(temp_r4_2, s32 *, 0x1C), &spD8[0], 0, 1) == 0) {
                    sub_DllField_00000330(0, 0, 0);
                }
                sp58 = 0;
                twinVec[1] = 0;
                sp60 = 0;
                M2C_FIELD(&sp64, s32 *, 0) = 4;
                M2C_FIELD(&sp64, s32 *, 4) = 0;
                sp6C = 0;
                sp70 = 0;
                sp80 = 1;
                sp74 = 1;
                sp78 = 0;
                sp7C = 0;
                var_r0_3 = sub_DllField_000001F8(0xC8, spD4);
                if (var_r0_3 != 0) {
                    var_r0_3 = (u32) sub_DllField_00000E40();
                }
                M2C_FIELD(temp_r4_2, u32 *, 0x84) = var_r0_3;
                M2C_FIELD(M2C_FIELD(var_r0_3, u8 **, 0), s32 (**)(u32, s32, s32, u32, s32, s8 *), 0x2C)(var_r0_3, spC, sp98, (*count_s), 0, &sp58);
                temp_r0_2 = M2C_FIELD(temp_r4_2, u32 *, 0x84);
                M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u32, s32), 0x1C)(temp_r0_2, 0);
                sub_DllField_00001C10((u8 **) M2C_FIELD(temp_r4_2, u32 *, 0x84), (s32 *)((u8 *)(&twinVec[0]) + (var_r6 * 0xC)));
                M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4_2, u32 *, 0x84), u8 **, 0), s32 (**)(u32, s32, s32, s32, s32, s8 *, s32), 0x34)(M2C_FIELD(temp_r4_2, u32 *, 0x84), spC, M2C_FIELD(temp_r7, s32 *, 0x5C), 0, 0, (s8 *)-1, 0);
                M2C_FIELD(temp_r4_2, s32 *, 0x9C) = 0;
                sub_DllField_00001C30(M2C_FIELD(sub_DllField_000E5D98(temp_sl_s), s32 *, 0x34), (u8 **) M2C_FIELD(temp_r4_2, u32 *, 0x84), 0, 0);
                var_r6 += 1;
            }
            var_r5 += 1;
        } while (var_r5 < temp_r8);
    }
    return 0; }
}
