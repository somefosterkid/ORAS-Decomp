//! DllField:0x0009B7C0 sub_DllField_0009B7C0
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00001360(void* mgr, u32 handle);
extern "C" s32 sub_DllField_00001368(s32, s32);
extern "C" s32 sub_DllField_00001DE0(...);
extern "C" s32 sub_DllField_00001E80(s32);
extern "C" s32 sub_DllField_00004120(s32, int);
extern "C" s32 sub_DllField_000041B8(s32);
extern "C" s32 sub_DllField_00004990(...);
extern "C" s32 sub_DllField_00004998(s32);
extern "C" s32 sub_DllField_000049A0(void);
extern "C" s32 sub_DllField_000049A8(s32);
extern "C" s32 sub_DllField_000049B0(...);
extern "C" s32 sub_DllField_000049B8(...);
extern "C" s32 sub_DllField_000049C0(s32);
extern "C" s32 sub_DllField_000049C8(s32);
extern "C" s32 sub_DllField_000049D0(s32);
extern "C" s32 sub_DllField_000049D8(s32, s32);
extern "C" s32 sub_DllField_000049E0(s32);
extern "C" s32 sub_DllField_000049E8(s32);
extern "C" s32 sub_DllField_0001B870(void);
extern "C" s32 sub_DllField_0001EE8C(s32, s32);
extern "C" s32 sub_DllField_00035F94(u8 *);
extern "C" s32 sub_DllField_00078E9C(u8 **);
extern "C" s32 sub_DllField_000795F0(u8 *, u8 *, int);
extern "C" s32 sub_DllField_0007A6F4(u8 *, s32, s32, s32);
extern "C" s32 sub_DllField_0008DB00(u8 **);
extern "C" s32 sub_DllField_00099D74(s32);



























extern "C" s32 sub_DllField_0009B7C0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_10;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r5_3;
    s32 temp_r5_3_c;
    s32 var_r5;
    s32 var_r5_2;
    u16 temp_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_14;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xDE);
    if (!(temp_r0 == 0)) {
        switch (temp_r0) {
        case 1:
            {
                goto block_10;
            }
            break;
        case 2:
            {
                goto block_13;
            }
            break;
        }
        if (temp_r0 != 3) {
            goto block_65;
        }
        goto block_55;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xFC) != 2)) {
        goto block_8;
    }
    goto block_9;
block_8:
    sub_DllField_0007A6F4(arg0, arg1, arg2, arg3);
block_9:
    goto block_12;
block_10:
    if (!(M2C_FIELD(arg0, s32 *, 0xFC) != 2)) {
        sub_DllField_0007A6F4(arg0, arg1, arg2, arg3);
        if (M2C_FIELD(arg0, s32 *, 0xFC) == 2) {
            goto block_65;
        }
    }
block_12:
    M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
    goto block_65;
block_13:
    sub_DllField_00004990(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), u8 **, 0x1C), s32 *, 0x24));
    sub_DllField_00078E9C(M2C_FIELD(arg0, u8 ***, 0x164));
    var_r5 = 0;
    do {
        temp_r6 = arg0 + (var_r5 * 4);
        { u8 ** rc = M2C_FIELD(temp_r6, u8 ***, 0x1A8); temp_r0_2 = rc; }
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x20)(temp_r0_2);
            temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0x1A8);
            if (!(temp_r0_3 == 0)) {
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
            }
            M2C_FIELD(temp_r6, u8 ***, 0x1A8) = 0;
        }
        temp_r0_4 = M2C_FIELD(temp_r6, s32 *, 0x1B8);
        if (!(temp_r0_4 == 0)) {
            sub_DllField_00004998(temp_r0_4);
            M2C_FIELD(temp_r6, s32 *, 0x1B8) = 0;
        }
        var_r5 += 1;
    } while (var_r5 < 4);
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x1A0);
    if (!(temp_r0_5 == 0)) {
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x20)(temp_r0_5);
        {
            u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x1A0);
            temp_r0_6 = rc;
        }
        if (!(temp_r0_6 == 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
        }
        temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x1A4);
        M2C_FIELD(arg0, u8 ***, 0x1A0) = 0;
        if (temp_r0_7 == 0) {
            goto block_26;
        }
        sub_DllField_00004998(temp_r0_7);
        M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    }
block_26:
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    sub_DllField_000049A0();
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x1D8);
    if (!(temp_r0_8 == 0)) {
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        M2C_FIELD(arg0, u8 ***, 0x1D8) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x16C);
    if (!(temp_r5 == 0)) {
        if (!(M2C_FIELD(temp_r5, s32 *, 0x20) == 0)) {
            M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
        }
        sub_DllField_00001368(M2C_FIELD(temp_r5, s32 *, 0), M2C_FIELD(temp_r5, s32 *, 0x18));
        sub_DllField_00001360(M2C_FIELD(temp_r5, void **, 0), M2C_FIELD(temp_r5, s32 *, 0x14));
        temp_r0_9 = M2C_FIELD(temp_r5, s32 *, 0xC);
        if (!(temp_r0_9 == 0)) {
            sub_DllField_000049A8(temp_r0_9);
            _ZdlPv();
            M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
        }
        temp_r0_10 = M2C_FIELD(temp_r5, s32 *, 0x10);
        if (!(temp_r0_10 == 0)) {
            sub_DllField_000049A8(temp_r0_10);
            _ZdlPv();
            M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        }
        _ZdlPv(temp_r5);
        M2C_FIELD(arg0, u8 **, 0x16C) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x168);
    if (!(temp_r5_2 == 0)) {
        if (!(M2C_FIELD(temp_r5_2, s32 *, 0x24) == 0)) {
            M2C_FIELD(temp_r5_2, s32 *, 0x24) = 0;
        }
        temp_r0_11 = M2C_FIELD(temp_r5_2, u8 ***, 0x1C);
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
        }
        sub_DllField_00001368(M2C_FIELD(temp_r5_2, s32 *, 0), M2C_FIELD(temp_r5_2, s32 *, 0x18));
        sub_DllField_00001360(M2C_FIELD(temp_r5_2, void **, 0), M2C_FIELD(temp_r5_2, s32 *, 0x14));
        temp_r0_12 = M2C_FIELD(temp_r5_2, s32 *, 0xC);
        if (!(temp_r0_12 == 0)) {
            sub_DllField_000049A8(temp_r0_12);
            _ZdlPv();
            M2C_FIELD(temp_r5_2, s32 *, 0xC) = 0;
        }
        temp_r0_13 = M2C_FIELD(temp_r5_2, s32 *, 0x10);
        if (!(temp_r0_13 == 0)) {
            sub_DllField_000049A8(temp_r0_13);
            _ZdlPv();
            M2C_FIELD(temp_r5_2, s32 *, 0x10) = 0;
        }
        _ZdlPv(temp_r5_2);
        M2C_FIELD(arg0, u8 **, 0x168) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    sub_DllField_0008DB00(M2C_FIELD(arg0, u8 ***, 0x164));
    temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x164);
    if (!(temp_r0_14 == 0)) {
        M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 8)(temp_r0_14);
    }
    M2C_FIELD(arg0, u8 ***, 0x164) = 0;
    u8 *ptr9 = M2C_FIELD(arg0, u8 **, 0x60);
    u8 *ptr10 = M2C_FIELD(ptr9, u8 **, 0x1C);
    sub_DllField_000049B0(M2C_FIELD(ptr10, s32 *, 0x20));
    u8 *ptr7 = M2C_FIELD(arg0, u8 **, 0x60);
    u8 *ptr8 = M2C_FIELD(ptr7, u8 **, 0x1C);
    temp_r5_3 = M2C_FIELD(ptr8, s32 *, 0x20);
    temp_r5_3_c = temp_r5_3;
    sub_DllField_00004120(temp_r5_3_c, 0x80);
    sub_DllField_00004120(temp_r5_3_c, 0x200);
    u8 *ptr6 = M2C_FIELD((temp_r5_3_c + 0x3400), u8 **, 0x2BC);
    M2C_FIELD(ptr6, s16 *, 0x2EC6) = 0;
    temp_r0_15 = M2C_FIELD(arg0, u8 **, 0x1F0);
    if (!(temp_r0_15 == 0)) {
        sub_DllField_0001B870();
        _ZdlPv(temp_r0_15);
        M2C_FIELD(arg0, u8 **, 0x1F0) = 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x108) == 0)) {
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
    }
    temp_r0_16 = M2C_FIELD(arg0, u8 **, 0x1F4);
    if (!(temp_r0_16 == 0)) {
        sub_DllField_00035F94(temp_r0_16);
        _ZdlPv(temp_r0_16);
        M2C_FIELD(arg0, u8 **, 0x1F4) = 0;
    }
    M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
block_55:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10C), s8 *, 0x50) = 0;
    sub_DllField_000795F0(M2C_FIELD(arg0, u8 **, 0x10C), arg0 + 0x140, 0);
    temp_r6_2 = M2C_FIELD(arg0, u8 **, 0x10C);
    for (var_r5_2 = 0; (s32) M2C_FIELD(temp_r6_2, u16 *, 0x30) > var_r5_2; var_r5_2 += 1) {
        if (!(sub_DllField_00001DE0(M2C_FIELD((M2C_FIELD(temp_r6_2, s32 *, 0x44) + (var_r5_2 * 4)), s32 *, 0)) == 0)) {
            if (sub_DllField_00001DE0(M2C_FIELD((M2C_FIELD(temp_r6_2, s32 *, 0x44) + (var_r5_2 * 4)), s32 *, 0)) != 4) {
                goto block_65;
            }
        }
    }
    u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0x60);
    u8 *ptr5 = M2C_FIELD(ptr4, u8 **, 0x1C);
    if (!(sub_DllField_000049B8(M2C_FIELD(ptr5, s32 *, 0x20)) == 0)) {
        if (sub_DllField_000041B8(M2C_FIELD(arg0, s32 *, 0xF4)) == 0) {
            goto block_65;
        }
        if (sub_DllField_00099D74(M2C_FIELD(arg0, s32 *, 0x1D4)) == 0) {
            goto block_65;
        }
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x19C);
        if (temp_r5_4 == 0) {
            goto block_66;
        }
        if (sub_DllField_00001E80(M2C_FIELD(temp_r5_4, s32 *, 0x34)) != 0) {
            goto block_65;
        }
        if (sub_DllField_00001E80(M2C_FIELD(temp_r5_4, s32 *, 0x12C)) == 0) {
            goto block_66;
        }
    }
block_65:
    return 0;
block_66:
    sub_DllField_0001EE8C(M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x100), s32 *, 0x34));
    u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0x60);
    sub_DllField_000049C0(M2C_FIELD(ptr3, s32 *, 0x54));
    u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x60);
    sub_DllField_000049C8(M2C_FIELD(ptr2, s32 *, 0x34));
    u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0x60);
    sub_DllField_000049D0(M2C_FIELD(ptr1, s32 *, 0x30));
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x100);
    s32 arg1_341 = M2C_FIELD(ptr0, s32 *, 0x34);
    sub_DllField_000049D8(M2C_FIELD(arg0, s32 *, 0x178), arg1_341);
    if (M2C_FIELD(arg0, u8 *, 0x1DD) == 0) {
        sub_DllField_000049E8(M2C_FIELD(arg0, s32 *, 0x178));
    } else {
        sub_DllField_000049E0(M2C_FIELD(arg0, s32 *, 0x178));
        M2C_FIELD(arg0, u8 *, 0x1DD) = 0U;
    }
    return 1;
}
