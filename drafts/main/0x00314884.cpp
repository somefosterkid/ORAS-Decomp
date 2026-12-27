//@flags: fpreg
//! 0x00314884 sub_main_00314884
#include "types.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" u8 *_ZN14Unk_Obj17CBaseC1EP8Unk_HeapP12Unk_Block0D0j(...);
extern "C" s32 _ZN9Unk_Mtx34aSERKS_(...);
extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_003031FE(...);
extern "C" s32 sub_main_004B9D54(void);





extern s32 data_005DBC74;
extern s32 data_0062F878;
extern s32 data_006AD54C;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_main_001452B4(...);
extern "C" int * sub_main_002F7D04(...);
static __forceinline bool Ask1(s32 *var_r1_3) {
    if (var_r1_3 == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 *var_r0_3, s32 *temp_r2_2) {
    if (var_r0_3 == temp_r2_2) {
        return true;
    }
    return false;
}

extern "C" u8 *sub_main_00314884(u8 * arg2, s32 * arg1, u8 * arg0, u8 ** arg3) {
    s32 *arg1_c = arg1;
    s32 *temp_r0_9;
    s32 *temp_r0_9_c;
    s32 *var_r0_3;
    s32 *var_r1_3;
    s32 *var_r6;
    s32 temp_r0;
    u8 *temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r2;
    s32 *temp_r2_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r7;
    s32 var_sb;
    u8 var_r0_2;
    u8 **temp_r0_10;
    u8 **temp_r0_8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *var_r8;
    f32 *count = &M2C_FIELD(&data_006AD54C, f32 *, 0);
    if ((arg1_c != 0) && !(0x40000012 & ~*arg1_c)) {
        var_r6 = arg1_c;
    } else {
        var_r6 = 0;
    }
    temp_r0 = M2C_FIELD(*arg3, s32 (**)(u8 **, s32, s32), 8)(arg3, 0x220, 4);
    if (temp_r0 == 0) {
        var_r8 = 0;
    } else {
        s32 * var_r6_in = var_r6;
        temp_r0_2 = _ZN14Unk_Obj17CBaseC1EP8Unk_HeapP12Unk_Block0D0j(temp_r0, arg3, var_r6_in, arg0);
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DBC74;
        M2C_FIELD(temp_r0_2, s32 *, 0x148) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x14C) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x150) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x154) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x158) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x15C) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x160) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x164) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x168) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x16C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x16C) & 0xC0000000 & ~0xC0000000);
        M2C_FIELD(temp_r0_2, s32 *, 0x170) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x174) = 0;
        temp_r0_3 = temp_r0_2 + 0x178;
        M2C_FIELD(temp_r0_2, s32 *, 0x178) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, f32 *, 8) = 0.0f;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0xC) & 0xC0000000 & ~0xC0000000);
        temp_r0_4 = temp_r0_3 - 0x178;
        temp_r6 = temp_r0_4 + 0x18C;
        M2C_FIELD(temp_r0_4, s32 *, 0x188) = (s32) M2C_FIELD(arg2, s32 *, 0x10);
        if (!(data_0062F878 & 1) && (sub_main_003031FE(&data_0062F878) != 0)) {
            f32 h0 = *count;
            (h0) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 4) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 8) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0xC) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x10) = 0.0f;
            M2C_FIELD(((s32 *)((u8 *)(&data_006AD54C) + 0x10)), f32 *, 4) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x18) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x20) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x24) = 0.0f;
            M2C_FIELD(((s32 *)((u8 *)(&data_006AD54C) + 0x24)), f32 *, 4) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x2C) = 0.0f;
            sub_00126174(&data_0062F878);
        }
        _ZN9Unk_Mtx34aSERKS_(temp_r6, &data_006AD54C);
        temp_r0_5 = temp_r6 + 0x30;
        if (!(data_0062F878 & 1) && (sub_main_003031FE(&data_0062F878) != 0)) {
            (*count) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 4) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 8) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0xC) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x10) = 0.0f;
            M2C_FIELD(((s32 *)((u8 *)(&data_006AD54C) + 0x10)), f32 *, 4) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x18) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x20) = 0.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x24) = 0.0f;
            M2C_FIELD(((s32 *)((u8 *)(&data_006AD54C) + 0x24)), f32 *, 4) = 1.0f;
            M2C_FIELD(&data_006AD54C, f32 *, 0x2C) = 0.0f;
            sub_00126174(&data_0062F878);
        }
        _ZN9Unk_Mtx34aSERKS_(temp_r0_5, &data_006AD54C);
        temp_r8 = temp_r0_5 + 0x30;
        M2C_FIELD(temp_r0_5, s32 *, 0x30) = 0;
        {
            s8 *at = &M2C_FIELD(temp_r8, s8 *, 4);
            *at = 1;
        }
        var_r8 = temp_r8 - 0x1EC;
        M2C_FIELD(var_r8, s8 *, 0x1F4) = 0;
        M2C_FIELD(var_r8, s8 *, 0x1F5) = 1;
        M2C_FIELD(var_r8, u8 *, 0x1F6) = 1U;
        var_r0 = M2C_FIELD(arg2, s32 *, 0x14);
        var_r1 = M2C_FIELD(arg2, s32 *, 0x18);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        if (var_r1 != 0) {
            var_r1 = 2;
        }
        M2C_FIELD(var_r8, s8 *, 0x1F7) = (s8) (var_r0 | var_r1);
        M2C_FIELD(var_r8, s32 *, 0x1F8) = 0;
        M2C_FIELD(var_r8, s32 *, 0x1FC) = 0;
        M2C_FIELD(var_r8, s32 *, 0x200) = 0;
        M2C_FIELD(var_r8, s32 *, 0x204) = (s32) (M2C_FIELD(var_r8, s32 *, 0x204) & 0xC0000000 & ~0xC0000000);
        M2C_FIELD(var_r8, s32 *, 0x208) = 0;
        M2C_FIELD(var_r8, s32 *, 0x20C) = 0;
        M2C_FIELD(var_r8, s32 *, 0x210) = 0;
        M2C_FIELD(var_r8, s32 *, 0x214) = (s32) (M2C_FIELD(var_r8, s32 *, 0x214) & 0xC0000000 & ~0xC0000000);
        M2C_FIELD(var_r8, u8 **, 0x218) = arg2;
        M2C_FIELD((var_r8 + 0x218), s32 *, 4) = 0;
        var_r0_2 = M2C_FIELD(var_r6_in, u8 *, 0xD4);
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        M2C_FIELD(var_r8, u8 *, 0x1F6) = var_r0_2;
    }
    M2C_FIELD(M2C_FIELD(var_r8, u8 **, 0), s32 (**)(u8 *, u8 **), 0x24)(var_r8, arg3);
    if ((arg0 != 0) && ((temp_r0_6 = M2C_FIELD(arg0, u8 * *, 0xC), (temp_r0_6 == 0)) || ((temp_r0_6 != var_r8) && (sub_main_004B9D54() == 0))) && (M2C_FIELD(var_r8, s32 *, 0xC) == 0)) {
        temp_r2 = M2C_FIELD((arg0 + 0x1C), s32 *, 4);
        var_r1_2 = 1;
        temp_r0_7 = temp_r2 & ~0xC0000000;
        if (temp_r0_7 <= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x1C) - M2C_FIELD(arg0, u8 **, 0x18)) >> 2)) {
            if (temp_r0_7 != 0) {
                var_r7 = temp_r0_7 * 2;
            } else {
                var_r0 = 2;
            }
            if ((s32) (temp_r2 & ~0xC0000000) < var_r7) {
                if ((M2C_FIELD(arg0, u8 ***, 0x14) != 0) && ((temp_r2 & 0xC0000000) == 0x40000000)) {
                    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x14);
                    temp_r0_9 = M2C_FIELD(*temp_r0_8, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_8, var_r7 * 4, 0x20);
                    temp_r0_9_c = temp_r0_9;
                    if (temp_r0_9_c != 0) {
                        var_sb = 0;
                        var_r0_3 = M2C_FIELD(arg0, s32 **, 0x18);
                        temp_r2_2 = M2C_FIELD((arg0 + 0x18), s32 **, 4);
                        if (!Ask2(var_r0_3, temp_r2_2)) {
                            var_r1_3 = temp_r0_9_c;
                            do {
                                if (!Ask1(var_r1_3)) {
                                    *var_r1_3 = *var_r0_3;
                                }
                                var_r0_3 = (s32 *)((u8 *)(var_r0_3) + 4);
                                var_r1_3 = (s32 *)((u8 *)(var_r1_3) + 4);
                            } while (var_r0_3 != temp_r2_2);
                            var_sb = (s32) (M2C_FIELD(arg0, u8 **, 0x1C) - M2C_FIELD(arg0, u8 **, 0x18)) >> 2;
                        }
                        if (M2C_FIELD(arg0, s32 **, 0x18) != 0) {
                            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(...), 0xC)(M2C_FIELD(arg0, u8 ***, 0x14));
                        }
                        M2C_FIELD(arg0, u8 ***, 0x1C) = (u8 **) ((s32 *)((u8 *)(temp_r0_9_c) + (var_sb * 4)));
                        M2C_FIELD(arg0, s32 **, 0x18) = temp_r0_9_c;
                        var_r1_2 = 1;
                        u8 * arg0_t13 = arg0;
                        M2C_FIELD(arg0_t13, s32 *, 0x20) = (s32) (var_r7 | (M2C_FIELD(arg0_t13, s32 *, 0x20) & 0xC0000000));
                        goto block_42;
                    }
                }
                var_r1_2 = 0;
            } else {
                goto block_42;
            }
        } else {
block_42:
            temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x1C);
            if (temp_r0_10 != 0) {
                *temp_r0_10 = var_r8;
            }
            M2C_FIELD(arg0, u8 ***, 0x1C) = (u8 **) ((u8 **)((u8 *)(M2C_FIELD(arg0, u8 ***, 0x1C)) + 4));
        }
        if (var_r1_2 != 0) {
            M2C_FIELD(var_r8, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        }
    }
    return var_r8;
}
