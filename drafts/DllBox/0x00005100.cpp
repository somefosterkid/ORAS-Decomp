//@flags: fpregNoai
//! DllBox:0x00005100 sub_DllBox_00005100
#include "types.h"
#include "DllBox/Unk_DllBoxPane.h"
#include "Unk_main_vtable_005DE89C.h"

// kept for its caller
namespace u_0000EF30 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBox_0000FF80(...);
extern "C" void sub_DllBox_0001145C(...);
extern "C" void sub_DllBox_0000EF30(u8 *param_1)
{
    
    int *piVar1;
    piVar1 = *(int **)(param_1 + 0x50);
    u8 *param_1_c_4 = param_1 + 0x4;
    u8 *param_1_c_24 = param_1_c_4 + 0x20;
    sub_DllBox_0001145C((Unk_DllBoxPane *)*piVar1,(uint *)(param_1_c_24 + 0x4),0,0,0,0);
    sub_DllBox_0000FF80(*piVar1,(Unk_main_vtable_005DE89C *)0x0,0);
    *(undefined1 *)(piVar1 + 0x13f) = 0xff;
    {
        undefined1 *at_1 = (undefined1 *)((int)piVar1 + 0x4fd);
        *at_1 = 0xff;
    }
    *(undefined1 *)((int)piVar1 + 0x4fe) = 0;
    *(undefined1 *)((int)piVar1 + 0x4ff) = 0;
    *(undefined1 *)((int)piVar1 + 0x501) = 0xff;
    *(undefined1 *)((int)piVar1 + 0x551) = 0;
    return;
}
}
using ::u_0000EF30::sub_DllBox_0000EF30;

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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_000001D0(u32 a, u32 b, s32 c, u32 d);
extern "C" s16 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBox_00000200(s32, int);
extern "C" s32 sub_DllBox_000002B0(...);
extern "C" s32 sub_DllBox_000002E8(int, int, int, int);
extern "C" u64 sub_DllBox_00000340(u8, s32);
extern "C" s32 sub_DllBox_00000348(...);
extern "C" s32 sub_DllBox_00000350(...);
extern "C" s16 sub_DllBox_00000358(s32);
extern "C" s32 sub_DllBox_00000360(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_0000ECCC(u8 *, u8 *);
extern "C" s32 sub_DllBox_0000EE68(u8 *, u32);
extern "C" s32 sub_DllBox_0000EEF0(u8 *, int);
extern "C" s32 sub_DllBox_0000EF94(u8 *, int);
extern "C" s32 sub_DllBox_0000FDC0(u8 *, s16, s16, int, s32);
extern "C" s32 sub_DllBox_0000FE38(u8 *, int);
extern "C" s32 sub_DllBox_0000FF80(...);
extern "C" s32 sub_DllBox_000106FC(u8 *);
extern "C" s32 sub_DllBox_00010748(u8 *, int);
extern "C" s32 sub_DllBox_00010F50(u8 *);
extern "C" s32 sub_DllBox_000111F8(...);
extern "C" u8 sub_DllBox_000112B0(u8 *, int);
extern "C" s32 sub_DllBox_0001145C(u8 *, u8 *, int, int, s32, s32);
extern "C" s32 sub_DllBox_00011A14(s32, int, u8 *, int, s32);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_00012F30(...);
extern "C" s32 sub_DllBox_000132B4(...);
extern "C" s32 sub_DllBox_000177F0(...);
extern "C" u32 sub_DllBox_0001CA9C(u8 *, s32);


































static __forceinline bool Ask2(u8 *temp_r4_3) {
    if ((M2C_FIELD(temp_r4_3, u8 *, 0x4FD)) == 0xFE) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(u8 *temp_r4_3) {
    if (Ask2(temp_r4_3)) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBox_00005100(u8 *arg0, s32 arg1) {
    s32 sp0;
    s16 temp_r0_13;
    s16 temp_r0_7;
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r4;
    s16 temp_r4_2;
    s16 temp_sl;
    s16 temp_sl_c;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_9;
    s32 temp_r1;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r7;
    s32 var_sb;
    u32 temp_r0;
    u32 temp_r0_6;
    u8 temp_fp;
    s32 temp_r0_11;
    u8 temp_r0_12;
    s32 temp_r0_15;
    u8 temp_r0_3;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r2;
    s32 var_r7_2;
    u8 *temp_r0_10;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_8;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_4;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_sb;
    temp_r5 = arg0 + 4;
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r0 = sub_DllBox_0001CA9C(M2C_FIELD(temp_r4_3, u8 **, 4), arg1);
    switch (temp_r0) {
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
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 17:
        goto sw0_17;
    case 0:
        goto sw0_0;
    default:
        goto block_2;
    }
block_2:
    goto block_129;
sw0_1:
    if (M2C_FIELD(temp_r4_3, u8 *, 0x551) != 1) {
        var_r0_2 = 7;
        sub_DllBox_00010F50(arg0);
        sub_DllBox_000122D0(arg0, 0, 0U, -1);
        sub_DllBox_00011A14(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), 8, arg0 + 0x54, 0, 0);
        goto block_78;
    }
    sub_DllBox_0000EF30(arg0);
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C)));
    goto block_129;
sw0_2:
    if (M2C_FIELD(temp_r4_3, u8 *, 0x551) != 1) {
        return sub_DllBox_00010748(arg0, 1);
sw0_3:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            return 7;
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
            
            sub_DllBox_000001F8(0, 0, 0);
        } else {
            { u8 * *g_50 = &M2C_FIELD(arg0, u8 **, 0x50); temp_r7 = (*g_50);
            temp_r5_2 = arg0 + 4;
            u8 * temp_r5_2_in = temp_r5_2;
            temp_r0_2 = sub_DllBox_00000200(M2C_FIELD(arg0, s32 *, 0), 0xC);
            u8 * temp_r0_2_in = temp_r0_2;
            M2C_FIELD(temp_r0_2_in, s32 *, 4) = 0;
            M2C_FIELD(temp_r0_2_in, u8 **, 0) = (u8 *) (temp_r5_2_in + 0x28);
            s32 *count = &M2C_FIELD(temp_r0_2_in, s32 *, 8);
            (*count) = 0;
            (*count) = 0;
            M2C_FIELD(temp_r0_2_in, s16 *, 0xA) = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 4), s32 *, 0x1C));
            M2C_FIELD(temp_r5_2_in, u8 **, 0x48) = temp_r0_2_in; }
}
        M2C_FIELD(arg0, s32 *, 0x40) = 0x6D;
        M2C_FIELD(arg0, s8 *, 0x22) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        sub_DllBox_000002E8(2, 0, 8, 0);
        var_r0 = 2;
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
block_31:
        return var_r0;
sw0_4:
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
        }
        sub_DllBox_000106FC(M2C_FIELD(temp_r4_3, u8 **, 0));
        temp_r4_4 = M2C_FIELD(temp_r4_3, u8 **, 0);
        sub_DllBox_00000348(M2C_FIELD(temp_r4_4, s32 *, 4), 2, 0x7A, 0);
        sub_DllBox_00000350(M2C_FIELD(temp_r4_4, s32 *, 4), 2, 0x7A, 1, 1);
        return 0x5F;
sw0_5:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
        }
        sub_DllBox_000106FC(M2C_FIELD(temp_r4_3, u8 **, 0));
block_42:
        return 0x5F;
sw0_6:
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
        }
        return 0xF;
sw0_7:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            goto block_129;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        sub_DllBox_0000EEF0(arg0, -1);
        temp_r0_3 = M2C_FIELD(temp_r5, u8 *, 0x1D);
        temp_r4_5 = M2C_FIELD(temp_r4_3, u8 **, 0);
        if (temp_r0_3 != 0) {
            temp_r0_4 = M2C_FIELD(temp_r4_5, s32 *, 4);
            if (temp_r0_3 == 1) {
                goto block_53;
            }
            sub_DllBox_00000348(temp_r0_4, 2, 0x79, 0);
            { s32 *g_4 = &M2C_FIELD(temp_r4_5, s32 *, 4); sub_DllBox_00000350((*g_4), 2, 0x79, 1, 1);
            goto block_129; }
}
        sub_DllBox_00000348(M2C_FIELD(temp_r4_5, s32 *, 4), 2, 0x77, 0);
        sub_DllBox_00000350(M2C_FIELD(temp_r4_5, s32 *, 4), 2, 0x77, 1, 1);
        goto block_129;
block_53:
        sub_DllBox_00000348(temp_r0_4, 2, 0x78, 0);
        sub_DllBox_00000350(M2C_FIELD(temp_r4_5, s32 *, 4), 2, 0x78, 1, 1);
        goto block_129;
sw0_8:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
            sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C)));
        }
        sub_DllBox_0000EEF0(arg0, 0);
        goto block_129;
sw0_9:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
            sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C)));
        }
        sub_DllBox_0000EEF0(arg0, 1);
        goto block_129;
sw0_10:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
            sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C)));
        }
        sub_DllBox_0000EEF0(arg0, 2);
        goto block_129;
sw0_11:
        temp_r7_2 = M2C_FIELD(temp_r4_3, u8 **, 0);
        sub_DllBox_00000348(M2C_FIELD(temp_r7_2, s32 *, 4), 2, 0x75, 0);
        sub_DllBox_00000350(M2C_FIELD(temp_r7_2, s32 *, 4), 2, 0x75, 1, 1);
sw0_12:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
        }
        temp_r4 = M2C_FIELD(temp_r5, s16 *, 0x20);
        sub_DllBox_0000FE38(arg0, -1);
        return sub_DllBox_0000FDC0(arg0, temp_r4, M2C_FIELD(temp_r5, s16 *, 0x20), 7, 1);
sw0_13:
        temp_r7_3 = M2C_FIELD(temp_r4_3, u8 **, 0);
        sub_DllBox_00000348(M2C_FIELD(temp_r7_3, s32 *, 4), 2, 0x76, 0);
        sub_DllBox_00000350(M2C_FIELD(temp_r7_3, s32 *, 4), 2, 0x76, 1, 1);
sw0_14:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            sub_DllBox_0000EF30(arg0);
        }
        temp_r4_2 = M2C_FIELD(temp_r5, s16 *, 0x20);
        sub_DllBox_0000FE38(arg0, 1);
        return sub_DllBox_0000FDC0(arg0, temp_r4_2, M2C_FIELD(temp_r5, s16 *, 0x20), 7, 1);
sw0_15:
        temp_r0_5 = M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C);
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) != 1) {
            sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), sub_DllBox_000001E0(temp_r0_5));
block_77:
            temp_r4_6 = M2C_FIELD(temp_r4_3, u8 **, 4);
            sub_DllBox_000111F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0), sub_DllBox_00012334(temp_r4_6, sub_DllBox_000001E0(M2C_FIELD(temp_r4_6, s32 *, 0x1C))));
            sub_DllBox_000001D0(0x60004, 0, -1, 0);
            var_r0_2 = 0x53;
block_78:
            M2C_FIELD(arg0, s32 *, 0x40) = 7;
            return (s8)var_r0_2;
        }
        s32 h2 = temp_r0_5;
        temp_r0_6 = (u32) sub_DllBox_000001E0(h2);
        if (temp_r0_6 >= 0x24U) {
            goto block_77;
        }
        if (M2C_FIELD(temp_r4_3, u8 *, 0x4FD) != 0xFE) {
            if (temp_r0_6 >= 0x1EU) {
                goto block_77;
            }
            var_r0_3 = sub_DllBox_0000EE68(temp_r4_3 + 8, temp_r0_6);
block_83:
            if (var_r0_3 == 0) {
                goto block_77;
            }
            sub_DllBox_0000ECCC(M2C_FIELD(temp_r4_3, u8 **, 0), temp_r4_3 + 8);
            goto block_77;
        }
        if (temp_r0_6 < 0x1EU) {
            goto block_77;
        }
        var_r0_3 = sub_DllBox_0000EE68(temp_r4_3 + 8, temp_r0_6 - 0x1E);
        goto block_83;
sw0_16:
        if (M2C_FIELD(temp_r5, u8 *, 0x1D) == 2) {
            goto block_90;
        }
        temp_r0_7 = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C));
        temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x50);
        sub_DllBox_000132B4(temp_r0_8 + 0x400 + 0x104, M2C_FIELD(temp_r0_8, s32 *, 0x520), M2C_FIELD(temp_r5, s16 *, 0x20), temp_r0_7);
        if (sub_DllBox_00000180(M2C_FIELD(temp_r4_3, s32 *, 0x520)) != 0) {
            goto block_129;
block_90:
            if (M2C_FIELD(temp_r4_3, u8 *, 0x551) != 0) {
                temp_fp = M2C_FIELD(temp_r4_3, u8 *, 0x4FD);
                temp_sl = sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C));
                temp_sl_c = temp_sl;
                temp_r8 = temp_r4_3 + 8;
                if (!Ask1(temp_r4_3)) {
                    if (temp_fp == 0xFD) {
                        goto block_94;
                    }
                    var_r0_4 = 6;
                } else {
block_94:
                    var_r0_4 = 2;
                }
                sp0 = var_r0_4;
                temp_ret = sub_DllBox_00000340(M2C_FIELD(temp_r8, u8 *, 0x4F4), sp0);
                var_r7 = (u32) (temp_ret >> 32);
                var_sb = (u32) temp_ret;
                temp_ret_2 = sub_DllBox_00000340(M2C_FIELD(temp_r8, u8 *, 0x4F8), sp0);
                temp_r0_9 = (u32) temp_ret_2;
                temp_r1 = (u32) (temp_ret_2 >> 32);
                if (!(var_r7 <= temp_r1)) {
                    var_r7 = temp_r1;
                }
                if (!(var_sb <= temp_r0_9)) {
                    var_sb = temp_r0_9;
                }
                if (temp_fp != 0xFE) {
                    if (temp_fp == 0xFD) {
                        goto block_102;
                    }
                    var_r0_5 = 6;
                } else {
block_102:
                    var_r0_5 = 2;
                }
                var_r7_2 = (var_sb * var_r0_5) + var_r7;
                M2C_FIELD(temp_r8, u8 *, 0x4F4) = var_r7_2;
                var_r2 = M2C_FIELD(temp_r4_3, u8 *, 0x4FD);
                temp_r0_10 = temp_r4_3 + 8;
                if (var_r2 == 0xFE) {
                    var_r2 = 0;
                    var_r7_2 += 0x1E;
                } else {
                    if (var_r2 != 0xFD) {
                        goto block_107;
                    }
                    var_r2 = 0xFF;
                }
block_107:
                s32 val_2 = (s32) M2C_FIELD(temp_r0_10, u8 *, 0x4F6);
                s32 val_3 = (s32) M2C_FIELD(temp_r0_10, u8 *, 0x4F7);
                if (sub_DllBox_00012F30(temp_r4_3 + 0x400 + 0x104, M2C_FIELD(temp_r4_3, s32 *, 0x520), var_r2, (u32) var_r7_2, val_2, val_3) == 0) {
                    goto block_119;
                }
                if ((u32) var_r7_2 < 0x1EU) {
                    goto block_117;
                }
                if ((u32) temp_sl_c >= 0x1EU) {
                    goto block_118;
                }
            } else {
                sub_DllBox_000001D0(0x60001, 0, -1, 0);
                temp_r0_11 = (u8) sub_DllBox_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x1C));
                M2C_FIELD(temp_r5, u8 *, 0x1E) = temp_r0_11;
                if (!((u32) temp_r0_11 < 0x1EU)) {
                    temp_r1_2 = temp_r0_11 - 0x1E;
                    M2C_FIELD(temp_r4_3, u8 *, 0x4FC) = temp_r1_2;
                    u8 * temp_r4_3_in_2 = temp_r4_3;
                    M2C_FIELD(temp_r4_3_in_2, u8 *, 0x4FD) = 0xFEU;
                    M2C_FIELD(temp_r4_3_in_2, s8 *, 0x4FE) = 1;
                    M2C_FIELD(temp_r4_3_in_2, s8 *, 0x4FF) = 1;
                    M2C_FIELD(temp_r4_3_in_2, u8 *, 0x501) = temp_r1_2;
                    M2C_FIELD(temp_r4_3_in_2, u8 *, 0x500) = temp_r1_2;
                } else {
                    temp_r2 = M2C_FIELD(temp_r5, s16 *, 0x20);
                    if (temp_r2 == 0xFF) {
                        goto block_116;
                    }
                    M2C_FIELD(temp_r4_3, u8 *, 0x4FC) = temp_r0_11;
                    M2C_FIELD(temp_r4_3, u8 *, 0x4FD) = (u8) temp_r2;
                    M2C_FIELD(temp_r4_3, s8 *, 0x4FE) = 1;
                    M2C_FIELD(temp_r4_3, s8 *, 0x4FF) = 1;
                    M2C_FIELD(temp_r4_3, u8 *, 0x501) = temp_r0_11;
                    M2C_FIELD(temp_r4_3, u8 *, 0x500) = temp_r0_11;
                }
block_115:
                sub_DllBox_0000FF80(M2C_FIELD(temp_r4_3, u8 **, 0), 1, temp_r4_3 + 8);
                sub_DllBox_0000ECCC(M2C_FIELD(temp_r4_3, u8 **, 0), temp_r4_3 + 8);
                sub_DllBox_0001145C(M2C_FIELD(temp_r4_3, u8 **, 0), temp_r5 + 0x24, 0, 1, 1, 0);
                M2C_FIELD(temp_r4_3, u8 *, 0x551) = 1U;
                goto block_129;
block_116:
                M2C_FIELD(temp_r4_3, u8 *, 0x4FC) = temp_r0_11;
                M2C_FIELD(temp_r4_3, u8 *, 0x4FD) = 0xFDU;
                M2C_FIELD(temp_r4_3, s8 *, 0x4FE) = 1;
                M2C_FIELD(temp_r4_3, s8 *, 0x4FF) = 1;
                M2C_FIELD(temp_r4_3, u8 *, 0x501) = temp_r0_11;
                M2C_FIELD(temp_r4_3, u8 *, 0x500) = temp_r0_11;
                goto block_115;
block_117:
                if ((u32) temp_sl_c >= 0x1EU) {
                    goto block_119;
                }
block_118:
                M2C_FIELD(temp_r5, u8 *, 0x1E) = var_r7_2;
                temp_r5_3 = M2C_FIELD(temp_r4_3, u8 **, 4);
                sub_DllBox_000002B0(M2C_FIELD(temp_r5_3, s32 *, 0x1C), sub_DllBox_000112B0(temp_r5_3, (u8)var_r7_2));
                sub_DllBox_0000FF80(M2C_FIELD(temp_r4_3, u8 **, 0), 0, 0);
                M2C_FIELD(temp_r4_3, u8 *, 0x551) = 0U;
                M2C_FIELD(temp_r4_3, s32 *, 0x558) = 0;
                return 0x48;
            }
block_119:
            sub_DllBox_000001D0(0x60001, 0, -1, 0);
            sub_DllBox_0000EF30(arg0);
            goto block_129;
        }
        temp_r0_12 = M2C_FIELD(temp_r5, u8 *, 0x1D);
        M2C_FIELD(temp_r5, u8 *, 0x1E) = (u8) temp_r0_7;
        if (temp_r0_12 == 0) {
            goto block_123;
        }
        if (temp_r0_12 != 1) {
            goto block_129;
block_123:
            sub_DllBox_000001D0(0x60001, 0, -1, 0);
            s32 ret = 9;
            {
                s32 h1 = 0;
                s32 *at_35 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558);
                *at_35 = h1;
            }
            return ret;
        }
        M2C_FIELD(temp_r4_3, s32 *, 0x558) = 0;
        return 0x48;
sw0_17:
        if (M2C_FIELD(temp_r4_3, u8 *, 0x551) == 1) {
            goto block_130;
        }
        temp_r0_13 = sub_DllBox_00000358(M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 4), s32 *, 0x18));
        temp_r0_14 = M2C_FIELD(arg0, u8 **, 0x50);
        sub_DllBox_000132B4(temp_r0_14 + 0x400 + 0x104, M2C_FIELD(temp_r0_14, s32 *, 0x520), M2C_FIELD(temp_r5, s16 *, 0x20), temp_r0_13);
        if (M2C_FIELD(temp_r5, u8 *, 0x1D) == 2) {
            goto block_131;
        }
        if (sub_DllBox_00000180(M2C_FIELD(temp_r4_3, s32 *, 0x520)) == 0) {
            goto block_131;
        }
        sub_DllBox_000106FC(M2C_FIELD(temp_r4_3, u8 **, 0));
        temp_r4_7 = M2C_FIELD(temp_r4_3, u8 **, 4);
        sub_DllBox_000002B0(M2C_FIELD(temp_r4_7, s32 *, 0x1C), sub_DllBox_000112B0(temp_r4_7, temp_r0_13));
        temp_r4_8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
        sub_DllBox_000122D0(arg0, 1, M2C_FIELD(temp_r5, u8 *, 0x1D), sub_DllBox_00012334(temp_r4_8, sub_DllBox_000001E0(M2C_FIELD(temp_r4_8, s32 *, 0x1C))));
sw0_0:
    }
block_129:
    return 7;
block_130:
    sub_DllBox_0001145C(M2C_FIELD(temp_r4_3, u8 **, 0), temp_r5 + 0x24, 0, 1, 1, 0);
    sub_DllBox_000122D0(arg0, 0, 0U, -1);
    sub_DllBox_0000EF94(arg0, 0);
    M2C_FIELD(temp_r4_3, u8 *, 0x551) = 0U;
    M2C_FIELD(temp_r4_3, s32 *, 0x558) = 0;
    return 0x15;
block_131:
    M2C_FIELD(temp_r5, u8 *, 0x1E) = (u8) temp_r0_13;
    temp_r7_4 = M2C_FIELD(temp_r4_3, u8 **, 4);
    temp_sb = temp_r4_3 + 0x400 + 0x128;
    temp_r8_2 = temp_r4_3 + 0x500 + 0x2A;
    if (sub_DllBox_00000360(M2C_FIELD(temp_r7_4, s32 *, 0x14)) != 0) {
        if (temp_sb == 0) {
            goto block_135;
        }
        if (temp_r8_2 == 0) {
            goto block_135;
        }
    } else {
block_135:
        goto block_137;
    }
    sub_DllBox_00000368(M2C_FIELD(temp_r7_4, s32 *, 0x14), temp_sb, temp_r8_2);
block_137:
    sub_DllBox_000177F0(arg0, M2C_FIELD(temp_r5, s16 *, 0x20), (s16) M2C_FIELD(temp_r5, u8 *, 0x1E));
    sub_DllBox_000122D0(arg0, 0, 0U, -1);
    if (M2C_FIELD(temp_r5, u8 *, 0x1D) != 2) {
        var_r0 = 0x4E;
        return var_r0;
    }
    temp_r0_15 = M2C_FIELD(temp_r5, u8 *, 0x1E);
    if (!((u32) temp_r0_15 < 0x1EU)) {
        temp_r1_3 = temp_r0_15 - 0x1E;
        M2C_FIELD(temp_r4_3, u8 *, 0x4FC) = temp_r1_3;
        u8 * temp_r4_3_in = temp_r4_3;
        M2C_FIELD(temp_r4_3_in, u8 *, 0x4FD) = 0xFEU;
        M2C_FIELD(temp_r4_3_in, s8 *, 0x4FE) = 1;
        M2C_FIELD(temp_r4_3_in, s8 *, 0x4FF) = 1;
        M2C_FIELD(temp_r4_3_in, u8 *, 0x501) = temp_r1_3;
        M2C_FIELD(temp_r4_3_in, u8 *, 0x500) = temp_r1_3;
        goto block_143;
    }
    temp_r2_2 = M2C_FIELD(temp_r5, s16 *, 0x20);
    if (temp_r2_2 != 0xFF) {
        M2C_FIELD(temp_r4_3, u8 *, 0x4FD) = (u8) temp_r2_2;
        M2C_FIELD(temp_r4_3, s8 *, 0x4FE) = 1;
        M2C_FIELD(temp_r4_3, u8 *, 0x4FC) = temp_r0_15;
        M2C_FIELD(temp_r4_3, s8 *, 0x4FF) = 1;
        M2C_FIELD(temp_r4_3, u8 *, 0x501) = temp_r0_15;
        M2C_FIELD(temp_r4_3, u8 *, 0x500) = temp_r0_15;
block_143:
        sub_DllBox_0001145C(M2C_FIELD(temp_r4_3, u8 **, 0), temp_r5 + 0x24, 0, 1, 1, 0);
        sub_DllBox_0000EF94(arg0, 0);
        sub_DllBox_0000FF80(M2C_FIELD(temp_r4_3, u8 **, 0), 1, temp_r4_3 + 8);
        sub_DllBox_0000ECCC(M2C_FIELD(temp_r4_3, u8 **, 0), temp_r4_3 + 8);
        M2C_FIELD(temp_r4_3, s32 *, 0x558) = 0;
        return 0x15;
    }
    M2C_FIELD(temp_r4_3, u8 *, 0x4FD) = 0xFDU;
    M2C_FIELD(temp_r4_3, s8 *, 0x4FE) = 1;
    M2C_FIELD(temp_r4_3, u8 *, 0x4FC) = temp_r0_15;
    M2C_FIELD(temp_r4_3, s8 *, 0x4FF) = 1;
    M2C_FIELD(temp_r4_3, u8 *, 0x501) = temp_r0_15;
    M2C_FIELD(temp_r4_3, u8 *, 0x500) = temp_r0_15;
    goto block_143;
}
