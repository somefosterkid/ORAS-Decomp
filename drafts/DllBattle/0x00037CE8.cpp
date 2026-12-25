//! DllBattle:0x00037CE8 sub_DllBattle_00037CE8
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


extern "C" s32 **_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_00000190(void);
extern "C" u8 **sub_DllBattle_000001D8(int);
extern "C" s32 sub_DllBattle_000001E0(...);
extern "C" s32 sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_000002C0(s32, s32, s32);
extern "C" s32 sub_DllBattle_000002F0(int);
extern "C" s32 **sub_DllBattle_00000300(s32 **, int, s32);
extern "C" s32 **sub_DllBattle_00000308(s32 **, s32);
extern "C" s32 sub_DllBattle_00000490(int);
extern "C" s32 **sub_DllBattle_00000958(s32 **, s32, int, int);
extern "C" s32 **sub_DllBattle_00000B50(...);
extern "C" s32 sub_DllBattle_00000E10(s32 *, int, int);
extern "C" s32 sub_DllBattle_00000E18(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00000E20(s32 *);
extern "C" s32 sub_DllBattle_00000E28(...);
extern "C" s32 sub_DllBattle_00000E30(s32 *);
extern "C" s32 sub_DllBattle_00000E38(int, s32);
extern "C" s32 sub_DllBattle_00000E40(void* owner);
extern "C" s32 **sub_DllBattle_00000E48(s32 **);
extern "C" s32 sub_DllBattle_00000E50(...);
extern "C" s32 **sub_DllBattle_00000E58(s32 **, s32 *);
extern "C" s32 **sub_DllBattle_00000E60(s32 **);
extern "C" s32 sub_DllBattle_00000E68(...);
extern "C" s32 sub_DllBattle_00000E70(s32, int, u8 **, int);
extern "C" s32 sub_DllBattle_00000E78(s32, s32 *);
extern "C" s32 **sub_DllBattle_00000E80(s32 **, s32, s32, s32 *);
extern "C" s32 **sub_DllBattle_00000E88(s32 **, s32 *, int);
extern "C" s32 **sub_DllBattle_00033140(s32 **, s32 *);
extern "C" s32 sub_DllBattle_0005EA04(s32 *);
extern "C" s32 sub_DllBattle_0005EAF0(s32 *);
extern "C" s32 **sub_DllBattle_00063B34(s32 **, s32 *, int);
extern "C" s32 **sub_DllBattle_00064484(s32 **);
extern "C" s32 sub_DllBattle_0007611C(...);
extern "C" s32 sub_DllBattle_000A5E30(...);
extern "C" s32 sub_DllBattle_000A6358(s32, s32, u8 **);




































extern s32 data_DllBattle_000E0BA4;
extern s32 data_DllBattle_000E518C;
extern s32 data_DllBattle_000E537C;
extern s32 data_DllBattle_000E5474;
extern s32 data_DllBattle_000E56C4;
extern s32 data_DllBattle_000E5980;

extern "C" void sub_DllBattle_00037CE8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    /* compiler-managed */
    s32 sp1C;
    s32 sp20;
    s8 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 **temp_r0_10;
    s32 **temp_r0_12;
    s32 **temp_r0_13;
    s32 **temp_r0_18;
    s32 **temp_r0_19;
    s32 **temp_r0_7;
    s32 **temp_r0_8;
    s32 **temp_r0_9;
    s32 **temp_r1_3;
    s32 **temp_r2;
    s32 **temp_r2_2;
    s32 **var_r0_10;
    s32 **var_r0_11;
    s32 **var_r0_12;
    s32 **var_r0_13;
    s32 **var_r0_14;
    s32 **var_r0_15;
    s32 **var_r0_16;
    s32 **var_r0_17;
    s32 **var_r0_18;
    s32 **var_r0_19;
    s32 **var_r0_20;
    s32 **var_r0_21;
    s32 **var_r0_22;
    s32 **var_r0_23;
    s32 **var_r0_26;
    s32 **var_r0_27;
    s32 **var_r0_28;
    s32 **var_r0_29;
    s32 **var_r0_2;
    s32 **var_r0_30;
    s32 **var_r0_31;
    s32 **var_r0_3;
    s32 **var_r0_5;
    s32 **var_r0_6;
    s32 **var_r0_7;
    s32 **var_r0_8;
    s32 **var_r0_9;
    s32 **var_r5_4;
    s32 **var_r6;
    s32 **var_r6_2;
    s32 temp_r0_16;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r6_2;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r0_24;
    s32 var_r0_25;
    s32 var_r0_4;
    s32 var_r1;
    s32 var_r5_10;
    s32 var_r5_11;
    s32 var_r5_12;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r5_8;
    s32 var_r5_9;
    u16 temp_r0_4;
    u32 temp_r0_11;
    u32 temp_r0_3;
    u8 var_r5;
    u8 **temp_r0_15;
    u8 *temp_r0;
    s32 *temp_r0_14;
    u8 *temp_r0_17;
    s32 *temp_r0_20;
    u8 *temp_r0_2;
    s32 *temp_r1;
    s32 *temp_r1_5;
    s32 *temp_r1_6;
    s32 *temp_r1_7;
    s32 *temp_r1_8;
    s32 *temp_r2_3;
    s32 *temp_r2_4;
    u8 *temp_r2_5;
    s32 *temp_r6;
    s32 *temp_r6_3;
    s32 *temp_r6_4;
    sub_DllBattle_0005EAF0((s32 *)((u8 *)(arg0) + 0xA20));
    sub_DllBattle_0005EAF0((s32 *)((u8 *)(arg0) + 0xA30));
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 6) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x3C)(arg0) != 0) {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x3C)(arg0);
        M2C_FIELD(temp_r0, s8 *, 0x1FC) = 1;
        M2C_FIELD(temp_r0, s8 *, 0x1FE) = 0;
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x3C)(arg0);
        M2C_FIELD(temp_r0_2, s8 *, 0x1FD) = 1;
        M2C_FIELD(temp_r0_2, s8 *, 0x1FE) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 0) {
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x124)(arg0), u8 *, 0x19) == 0) {
            goto block_5;
        }
        M2C_FIELD(arg0, u16 *, 0xFC) = (u16) M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x3C)(arg0) + 0x120), u16 *, 4);
        s32 r_ = sub_DllBattle_00000E10(&sp18, 0, 1);
        s32 *sp18_at_2 = &sp18;
        sub_DllBattle_00000E18(r_, sp18_at_2, 0xDF);
        temp_sl = sub_DllBattle_00000E20(sp18_at_2);
        sub_DllBattle_00000E28(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x38)(arg0), s32 *, 0x2C), 0xDF, temp_sl);
        s32 *sp18_at = &sp18;
        sub_DllBattle_00000E30(sp18_at);
    }
block_5:
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(((s32 *)((u8 *)(arg0) + 0x1C)), s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 1;
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0);
    switch (temp_r0_3) {
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    default:
        goto block_7;
    }
block_7:
    goto block_23;
sw1_0:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) != 4) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 5) {
            M2C_FIELD(arg0, s32 *, 0x2C8) = 5;
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) != 6) {
                M2C_FIELD(arg0, s32 *, 0x2C8) = 2;
                goto block_19;
            }
            goto block_20;
        }
block_19:
        M2C_FIELD(arg0, s8 *, 0xEC) = 1;
    } else {
block_20:
        M2C_FIELD(arg0, s32 *, 0x2C8) = 4;
        goto block_19;
sw1_1:
        M2C_FIELD(arg0, s32 *, 0x2C8) = 4;
        goto block_23;
sw1_2:
sw1_3:
sw1_4:
        M2C_FIELD(arg0, s32 *, 0x2C8) = 6;
    }
block_23:
    if (M2C_FIELD(arg0, u8 *, 0x949) != 0) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2CC) = sub_DllBattle_00000490(5);
    M2C_FIELD(((s32 *)((u8 *)(arg0) + 0x2CC)), s32 *, 4) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0) == 4) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0) == 4) {
            var_r5 = 1;
        } else {
            goto block_35;
        }
loop_29:
        s32 * arg0_in = arg0;
        temp_r0_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0), u8 *(**)(s32 *, u8), 0x40)(arg0_in, var_r5), u16 *, 0xC);
        if (temp_r0_4 != 0x4A) {
            if (temp_r0_4 == 0x3C) {
                goto block_33;
            }
            if (temp_r0_4 == 0x277) {
                goto block_33;
            }
        } else {
block_33:
            var_r0 = 1;
            goto block_36;
        }
        var_r5 += 1;
        if ((s32) var_r5 <= 5) {
            goto loop_29;
        }
block_35:
        var_r0 = 0;
block_36:
        M2C_FIELD(arg0, s32 *, 0x2D0) = var_r0;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *, u8), 0x40)(arg0, 1U), u16 *, 0xC) != 0x4B) {
            if (((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *, u8), 0x40)(arg0, 1U), u16 *, 0xC) - 0x200) - 0xC5) != 0) {
                goto block_39;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x2CC) = 5;
    }
block_39:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x144)(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 0xEC) = 1;
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x2C8);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 5) {
        goto block_129;
    }
    var_r5_2 = 0;
    if (!(temp_r0_5 <= 0)) {
loop_45:
        temp_r6 = (s32 *)((u8 *)(arg0) + (var_r5_2 * 4));
        M2C_FIELD(temp_r6, s32 *, 0x30) = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x1C), var_r5_2 + 0x100 + 0x37, 0x39800, 0, 0);
        temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x20);
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 6) {
            goto block_132;
        }
        M2C_FIELD(temp_r6, s32 *, 0x48) = sub_DllBattle_000001E0(temp_r0_6, var_r5_2 + 0x100 + 0x43, 0x2CCCCC, 0);
block_47:
        var_r5_2 += 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_2) {
            goto loop_45;
        }
    }
block_48:
    M2C_FIELD(arg0, s32 *, 0x60) = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x20), 0x1C5, 0x26000, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x64) = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x20), 0x1C6, 0x26000, 0, 0);
    var_r0_2 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(arg0, s32 *, 0x60));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllBattle_00000B50(var_r0_2, M2C_FIELD(arg0, s32 *, 0x60));
    }
    M2C_FIELD(arg0, s32 ***, 0x74) = var_r0_2;
    var_r0_3 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(arg0, s32 *, 0x64));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBattle_00000B50(var_r0_3, M2C_FIELD(arg0, s32 *, 0x64));
    }
    M2C_FIELD(arg0, s32 ***, 0x78) = var_r0_3;
    M2C_FIELD(arg0, u8 ***, 0x28) = sub_DllBattle_000001D8(0xC);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 4) {
        goto block_133;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 5) {
        goto block_133;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 6) {
        goto block_133;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x144)(arg0) != 0) {
        var_r0_4 = M2C_FIELD(arg0, s32 *, 0x20);
    } else {
        goto block_134;
    }
block_62:
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_4;
block_63:
    sub_DllBattle_00000E38(1, M2C_FIELD(arg0, s32 *, 0x20));
    var_r0_5 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllBattle_00000B50(var_r0_5, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, s32 ***, 0x68) = var_r0_5;
    var_r0_6 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllBattle_00000B50(var_r0_6, M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, s32 ***, 0x6C) = var_r0_6;
    var_r0_7 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(arg0, s32 *, 0x20));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllBattle_00000B50(var_r0_7, M2C_FIELD(arg0, s32 *, 0x2C));
    }
    M2C_FIELD(arg0, s32 ***, 0x70) = var_r0_7;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        sub_DllBattle_000A5E30(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x7C)(arg0), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C), 1);
    }
    var_r5_3 = 0;
loop_78:
    var_r0_8 = _ZnwjP13Unk_main_Heap(0x10, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllBattle_00000300(var_r0_8, 0x200, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    temp_r1 = (s32 *)((u8 *)(arg0) + (var_r5_3 * 4));
    var_r5_3 += 1;
    M2C_FIELD(temp_r1, s32 ***, 0x1E0) = var_r0_8;
    if (var_r5_3 < 2) {
        goto loop_78;
    }
    var_r0_9 = _ZnwjP13Unk_main_Heap(0x28, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllBattle_00000308(var_r0_9, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, s32 ***, 0x1E8) = var_r0_9;
    sub_DllBattle_00000190();
    M2C_FIELD(arg0, s32 *, 0x2B8) = sub_DllBattle_00000200();
    M2C_FIELD(arg0, s32 *, 0xCC) = sub_DllBattle_00000E40(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x38)(arg0));
    var_r0_10 = _ZnwjP13Unk_main_Heap(0x68, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllBattle_00000E48(var_r0_10);
    }
    M2C_FIELD(arg0, s32 ***, 0x8C) = var_r0_10;
    var_r0_11 = _ZnwjP13Unk_main_Heap(0x44, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_11 != 0) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        *var_r0_11 = arg0;
        var_r0_11 = (s32 **) (sub_DllBattle_00000E50(((s32 **) &M2C_FIELD(var_r0_11, u8 *, 4)), temp_r1_2, temp_r1_2, 0x80, 0x40) - 4);
        M2C_FIELD(var_r0_11, s32 *, 0x3C) = 0;
        M2C_FIELD(var_r0_11, s8 *, 0x40) = 0;
    }
    M2C_FIELD(arg0, s32 ***, 0x194) = var_r0_11;
    var_r0_12 = _ZnwjP13Unk_main_Heap(0x18C, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_12 != 0) {
        var_r0_12 = sub_DllBattle_00033140(var_r0_12, arg0);
    }
    M2C_FIELD(arg0, s32 ***, 0x198) = var_r0_12;
    temp_r0_7 = _ZnwjP13Unk_main_Heap(0x10, M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r0_7 != 0) {
        temp_r2 = ((s32 **) &M2C_FIELD(temp_r0_7, u8 *, 8));
        M2C_FIELD(temp_r0_7, s32 ***, 8) = temp_r2;
        M2C_FIELD(temp_r0_7, s32 **, 0) = arg0;
        M2C_FIELD(temp_r0_7, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_7, s32 ***, 0xC) = temp_r2;
    }
    M2C_FIELD(arg0, s32 ***, 0x2D4) = temp_r0_7;
    temp_r0_8 = _ZnwjP13Unk_main_Heap(0x18, M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r0_8 == 0) {
        var_r5_4 = 0;
    } else {
        var_r5_4 = temp_r0_8;
        M2C_FIELD(var_r5_4, s32 **, 0) = &data_DllBattle_000E518C;
        M2C_FIELD(var_r5_4, s32 **, 4) = arg0;
        temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        sp18 = temp_r6_2;
        sp1C = M2C_FIELD(&data_DllBattle_000E0BA4, s32 *, 0x150);
        const s32 &k = 0x14;
        var_r0_13 = _ZnwjP13Unk_main_Heap(k, temp_r6_2);
        if (var_r0_13 != 0) {
            var_r0_13 = sub_DllBattle_00000E58(var_r0_13, &sp18);
        }
        M2C_FIELD(var_r5_4, s32 ***, 0xC) = var_r0_13;
        var_r0_14 = _ZnwjP13Unk_main_Heap(0x78, temp_r6_2);
        if (var_r0_14 != 0) {
            var_r0_14 = sub_DllBattle_00000958(var_r0_14, temp_r6_2, 0x22, 1);
        }
        M2C_FIELD(var_r5_4, s32 ***, 8) = var_r0_14;
        M2C_FIELD(var_r5_4, s8 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s32 ***, 0x444) = var_r5_4;
    temp_r0_9 = _ZnwjP13Unk_main_Heap(0x40, M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r0_9 != 0) {
        M2C_FIELD(temp_r0_9, s32 **, 0) = arg0;
        M2C_FIELD(temp_r0_9, s32 *, 4) = 0;
        {
            s32 *at_2 = &M2C_FIELD(temp_r0_9, s32 *, 0x18);
            *at_2 = 0;
        }
        M2C_FIELD(temp_r0_9, s8 *, 0x1C) = 0;
        M2C_FIELD(temp_r0_9, f32 *, 0x34) = 0.0f;
        M2C_FIELD(temp_r0_9, f32 *, 0x38) = 0.0f;
        M2C_FIELD(temp_r0_9, f32 *, 0x3C) = 0.0f;
        M2C_FIELD(temp_r0_9, s8 *, 0x25) = 0;
        M2C_FIELD(temp_r0_9, s8 *, 0x1E) = 0;
        M2C_FIELD(temp_r0_9, s8 *, 0x1D) = 0;
        M2C_FIELD(temp_r0_9, s8 *, 0x31) = 8;
    }
    M2C_FIELD(arg0, s32 ***, 0x19C) = temp_r0_9;
    temp_r0_10 = _ZnwjP13Unk_main_Heap(0x10, M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r0_10 != 0) {
        temp_r2_2 = ((s32 **) &M2C_FIELD(temp_r0_10, u8 *, 8));
        M2C_FIELD(temp_r0_10, s32 ***, 8) = temp_r2_2;
        M2C_FIELD(temp_r0_10, s32 **, 0) = arg0;
        s32 ** temp_r2_2_in = temp_r2_2;
        M2C_FIELD(temp_r0_10, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_10, s32 ***, 0xC) = temp_r2_2_in;
    }
    M2C_FIELD(arg0, s32 ***, 0x1A0) = temp_r0_10;
    var_r0_15 = _ZnwjP13Unk_main_Heap(0x270, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_15 != 0) {
        var_r0_15 = sub_DllBattle_00000E60(var_r0_15);
    }
    var_r5_5 = 0;
    M2C_FIELD(arg0, s32 ***, 0x128) = var_r0_15;
loop_111:
    var_r0_16 = _ZnwjP13Unk_main_Heap(0x144, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_16 != 0) {
        var_r0_16 = sub_DllBattle_00064484(var_r0_16);
        M2C_FIELD(var_r0_16, s32 **, 0) = &data_DllBattle_000E5980;
        M2C_FIELD(var_r0_16, s32 *, 0x10C) = 0;
        M2C_FIELD(var_r0_16, s32 *, 0xBC) = 0;
        M2C_FIELD(var_r0_16, s32 **, 0xB0) = arg0;
        M2C_FIELD(var_r0_16, s32 *, 0xB4) = var_r5_5;
        M2C_FIELD(var_r0_16, s32 *, 0x110) = 0;
        M2C_FIELD(var_r0_16, s8 *, 0x132) = 0;
        M2C_FIELD(var_r0_16, s32 *, 0x104) = 0;
        M2C_FIELD(var_r0_16, s32 *, 0xC0) = 0;
        M2C_FIELD(var_r0_16, s32 *, 0x108) = 0;
        M2C_FIELD(var_r0_16, s8 *, 0x13D) = 0;
        M2C_FIELD(var_r0_16, s32 *, 0x140) = -1;
        M2C_FIELD(var_r0_16, f32 *, 0x12C) = 0.0f;
        temp_r1_3 = ((s32 **) &M2C_FIELD(var_r0_16, u8 *, 0x120));
        M2C_FIELD(var_r0_16, f32 *, 0x120) = -0.5728f;
        M2C_FIELD(temp_r1_3, f32 *, 4) = 0.0523f;
        M2C_FIELD(temp_r1_3, f32 *, 8) = -0.818f;
    }
    temp_r2_3 = (s32 *)((u8 *)(arg0) + (var_r5_5 * 4));
    temp_r1_4 = var_r5_5 + 0xC;
    var_r5_5 += 1;
    M2C_FIELD(temp_r2_3, s32 ***, 0x118) = var_r0_16;
    M2C_FIELD(var_r0_16, s32 *, 0xBC) = temp_r1_4;
    if (var_r5_5 < 4) {
        goto loop_111;
    }
    M2C_FIELD(arg0, u8 *, 0x12C) = 1U;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(s32 *), 0x124)(arg0), u8 *, 6) == 0) {
        M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0) == 3) {
        M2C_FIELD(arg0, u8 *, 0x12C) = 1U;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0) == 4) {
        M2C_FIELD(arg0, u32 *, 0x12C) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) != 0) {
        temp_r0_11 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0);
        switch (temp_r0_11) {
        case 0:
            goto sw2_0;
        case 1:
            goto sw2_1;
        case 2:
            goto sw2_2;
        case 4:
            goto sw2_4;
        case 3:
            goto sw2_3;
        default:
            goto block_123;
        }
block_123:
        goto block_146;
block_129:
        var_r5_6 = 1;
        if (temp_r0_5 <= 1) {
            goto block_48;
        }
loop_130:
        temp_r6_3 = (s32 *)((u8 *)(arg0) + (var_r5_6 * 4));
        M2C_FIELD(temp_r6_3, s32 *, 0x30) = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x1C), var_r5_6 + 0x100 + 0x37, 0x39800, 0, 0);
        M2C_FIELD(temp_r6_3, s32 *, 0x48) = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x20), var_r5_6 + 0x100 + 0x43, 0x2CCCCC, 0, 0);
        var_r5_6 += 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_6) {
            goto loop_130;
        }
        goto block_48;
block_132:
        M2C_FIELD(temp_r6, s32 *, 0x48) = sub_DllBattle_000001E0(temp_r0_6, var_r5_2 + 0x100 + 0x43, 0x41CCCC, 0);
        goto block_47;
block_133:
        M2C_FIELD(arg0, s32 *, 0x2C) = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x20), 0x2C, 0x300000, 0, 0);
        goto block_63;
block_134:
        var_r0_4 = sub_DllBattle_000001E0(M2C_FIELD(arg0, s32 *, 0x20), 0x2C, 0x380000, 0, 0);
        goto block_62;
sw2_0:
sw2_1:
sw2_2:
sw2_4:
        var_r5_7 = 0;
loop_136:
        var_r0_17 = _ZnwjP13Unk_main_Heap(0x1F0, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_17 != 0) {
            var_r0_17 = sub_DllBattle_00063B34(var_r0_17, arg0, var_r5_7);
            M2C_FIELD(var_r0_17, s32 **, 0) = &data_DllBattle_000E537C;
            M2C_FIELD(var_r0_17, f32 *, 0x1E8) = 1.0f;
            M2C_FIELD(var_r0_17, s32 *, 0x1EC) = 0;
            M2C_FIELD(var_r0_17, s32 *, 0x170) = 0;
            M2C_FIELD(var_r0_17, f32 *, 0x160) = 0.0f;
            M2C_FIELD(var_r0_17, f32 *, 0x168) = 0.0f;
            M2C_FIELD(var_r0_17, f32 *, 0x164) = 0.0f;
            M2C_FIELD(var_r0_17, f32 *, 0x16C) = 0.0f;
        }
        temp_r1_5 = (s32 *)((u8 *)(arg0) + (var_r5_7 * 4));
        var_r5_7 += 1;
        M2C_FIELD(temp_r1_5, s32 ***, 0x154) = var_r0_17;
        if (var_r5_7 < 6) {
            goto loop_136;
        }
block_139:
        M2C_FIELD(arg0, s32 *, 0x174) = 0;
        M2C_FIELD(arg0, s32 *, 0x17C) = 0;
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
        M2C_FIELD(arg0, s32 *, 0x180) = 0;
        goto block_146;
sw2_3:
        M2C_FIELD(arg0, s32 *, 0x154) = 0;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
        M2C_FIELD(arg0, s32 *, 0x160) = 0;
        M2C_FIELD(arg0, s32 *, 0x164) = 0;
        var_r5_8 = 0;
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
loop_141:
        var_r0_18 = _ZnwjP13Unk_main_Heap(0x160, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_18 != 0) {
            var_r0_18 = sub_DllBattle_00063B34(var_r0_18, arg0, var_r5_8);
        }
        temp_r6_4 = (s32 *)((u8 *)(arg0) + (var_r5_8 * 4));
        M2C_FIELD(temp_r6_4, s32 ***, 0x174) = var_r0_18;
        var_r0_19 = _ZnwjP13Unk_main_Heap(0x160, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_19 != 0) {
            var_r0_19 = sub_DllBattle_00063B34(var_r0_19, arg0, var_r5_8);
        }
        var_r5_8 += 1;
        M2C_FIELD(temp_r6_4, s32 ***, 0x17C) = var_r0_19;
        if (var_r5_8 < 2) {
            goto loop_141;
        }
block_146:
        var_r0_20 = _ZnwjP13Unk_main_Heap(0x160, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_20 != 0) {
            var_r0_20 = sub_DllBattle_00063B34(var_r0_20, arg0, 0);
        }
        M2C_FIELD(arg0, s32 ***, 0x188) = var_r0_20;
        var_r0_21 = _ZnwjP13Unk_main_Heap(0x160, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_21 != 0) {
            var_r0_21 = sub_DllBattle_00063B34(var_r0_21, arg0, 0);
        }
        M2C_FIELD(arg0, s32 ***, 0x18C) = var_r0_21;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0x168)(arg0) == 5) {
            goto block_184;
        }
        var_r5_9 = 0;
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x2C8) <= 0)) {
loop_152:
            temp_r0_12 = _ZnwjP13Unk_main_Heap(0x1BC, M2C_FIELD(arg0, s32 *, 0x1C));
            if (temp_r0_12 == 0) {
                var_r6 = 0;
            } else {
                temp_r0_13 = sub_DllBattle_00063B34(temp_r0_12, arg0, var_r5_9);
                M2C_FIELD(temp_r0_13, s32 **, 0) = &data_DllBattle_000E5474;
                var_r6 = temp_r0_13;
                M2C_FIELD(temp_r0_13, s32 *, 0x174) = 0;
                var_r0_22 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(M2C_FIELD(temp_r0_13, u8 **, 0xB8), s32 *, 0x1C));
                if (var_r0_22 != 0) {
                    var_r0_22 = sub_DllBattle_00000B50(var_r0_22, M2C_FIELD((M2C_FIELD(var_r6, u8 **, 0xB8) + (var_r5_9 * 4)), s32 *, 0x30));
                }
                M2C_FIELD(var_r6, s32 ***, 0x168) = var_r0_22;
                var_r0_23 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(M2C_FIELD(var_r6, u8 **, 0xB8), s32 *, 0x1C));
                if (var_r0_23 != 0) {
                    var_r0_23 = sub_DllBattle_00000B50(var_r0_23, M2C_FIELD((M2C_FIELD(var_r6, u8 **, 0xB8) + (var_r5_9 * 4)), s32 *, 0x48));
                }
                M2C_FIELD(var_r6, s32 ***, 0x16C) = var_r0_23;
                M2C_FIELD(var_r6, s32 *, 0x1A0) = 0;
            }
            temp_r0_14 = (s32 *)((u8 *)(arg0) + (var_r5_9 * 4));
            var_r5_9 += 1;
            M2C_FIELD(temp_r0_14, s32 ***, 0x100) = var_r6;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_9) {
                goto loop_152;
            }
        }
block_160:
        var_r0_24 = 0;
        var_r1 = 0xA;
loop_161:
        temp_r2_4 = (s32 *)((u8 *)(arg0) + (var_r0_24 * 4));
        var_r1 -= 1;
        M2C_FIELD(temp_r2_4, s32 *, 0x300) = 0;
        var_r0_24 += 1;
        M2C_FIELD(temp_r2_4, s32 *, 0x2D8) = 0;
        if (var_r1 != 0) {
            goto loop_161;
        }
        var_r0_25 = 0;
loop_163:
        temp_r1_6 = (s32 *)((u8 *)(arg0) + (var_r0_25 * 4));
        var_r0_25 += 1;
        M2C_FIELD(temp_r1_6, s32 *, 0x350) = 0;
        M2C_FIELD(temp_r1_6, s32 *, 0x378) = 0;
        M2C_FIELD(temp_r1_6, s32 *, 0x3A0) = 0;
        M2C_FIELD(temp_r1_6, s32 *, 0x3C8) = 0;
        M2C_FIELD(temp_r1_6, s32 *, 0x3F0) = 0;
        if (var_r0_25 < 0xA) {
            goto loop_163;
        }
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
        M2C_FIELD(arg0, s32 *, 0x460) = 0;
        M2C_FIELD(arg0, s32 *, 0x450) = 0;
        M2C_FIELD(arg0, s32 *, 0x464) = 0;
        M2C_FIELD(arg0, s32 *, 0x454) = 0;
        M2C_FIELD(arg0, s32 *, 0x468) = 0;
        M2C_FIELD(arg0, s32 *, 0x458) = 0;
        M2C_FIELD(arg0, s32 *, 0x46C) = 0;
        M2C_FIELD(arg0, s32 *, 0x45C) = 0;
        var_r5_10 = 0;
        M2C_FIELD(arg0, s32 *, 0x470) = 0;
loop_165:
        var_r0_26 = _ZnwjP13Unk_main_Heap(0xDC, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_26 != 0) {
            var_r0_26 = sub_DllBattle_00064484(var_r0_26);
            M2C_FIELD(var_r0_26, s32 **, 0) = &data_DllBattle_000E56C4;
            M2C_FIELD(var_r0_26, s8 *, 0xB8) = 0;
            s32 ** var_r0_26_in = var_r0_26;
            M2C_FIELD(var_r0_26_in, s8 *, 0xC8) = 0xFF;
            M2C_FIELD(var_r0_26_in, s32 *, 0xCC) = 0;
            M2C_FIELD(var_r0_26_in, s8 *, 0xD8) = 0;
            M2C_FIELD(var_r0_26_in, s32 **, 0xB0) = arg0;
            M2C_FIELD(var_r0_26_in, s32 *, 0xB4) = var_r5_10;
        }
        temp_r1_7 = (s32 *)((u8 *)(arg0) + (var_r5_10 * 4));
        var_r5_10 += 1;
        M2C_FIELD(temp_r1_7, s32 ***, 0x474) = var_r0_26;
        if (var_r5_10 < 6) {
            goto loop_165;
        }
        M2C_FIELD(arg0, s32 *, 0x418) = 0;
        M2C_FIELD(arg0, s32 *, 0x42C) = 0;
        M2C_FIELD(arg0, s32 *, 0x41C) = 0;
        M2C_FIELD(arg0, s32 *, 0x430) = 0;
        M2C_FIELD(arg0, s32 *, 0x420) = 0;
        M2C_FIELD(arg0, s32 *, 0x434) = 0;
        M2C_FIELD(arg0, s32 *, 0x424) = 0;
        M2C_FIELD(arg0, s32 *, 0x438) = 0;
        M2C_FIELD(arg0, s32 *, 0x428) = 0;
        var_r5_11 = 0;
        M2C_FIELD(arg0, s32 *, 0x43C) = 0;
loop_169:
        var_r0_27 = _ZnwjP13Unk_main_Heap(0x160, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_27 != 0) {
            var_r0_27 = sub_DllBattle_00063B34(var_r0_27, arg0, 0);
        }
        temp_r1_8 = (s32 *)((u8 *)(arg0) + (var_r5_11 * 4));
        var_r5_11 += 1;
        M2C_FIELD(temp_r1_8, s32 ***, 0x258) = var_r0_27;
        if (var_r5_11 < 2) {
            goto loop_169;
        }
        M2C_FIELD(arg0, s8 *, 0x839) = 0;
        M2C_FIELD(arg0, s8 *, 0x83A) = 0;
        M2C_FIELD(arg0, s8 *, 0x262) = 0;
        sub_DllBattle_0007611C(arg0 + 0x600 + 0xCE, 0xFF);
        M2C_FIELD(arg0, s8 *, 0x6E0) = 0xFF;
        temp_r2_5 = (u8 *)((s32 *)((u8 *)(arg0) + 0x400));
        M2C_FIELD(temp_r2_5, s32 *, 0x338) = (s32) M2C_FIELD(&data_DllBattle_000E0BA4, s32 *, 0x94);
        M2C_FIELD((temp_r2_5 + 0x338), s32 *, 4) = (s32) M2C_FIELD(&data_DllBattle_000E0BA4, s32 *, 0x98);
        M2C_FIELD(arg0, s8 *, 0x733) = 0;
        M2C_FIELD(arg0, s8 *, 0x740) = 0;
        M2C_FIELD(arg0, s8 *, 0x74D) = 0;
        M2C_FIELD(arg0, s8 *, 0x263) = 0;
        M2C_FIELD(arg0, s8 *, 0x264) = 0;
        M2C_FIELD(arg0, s8 *, 0x265) = 0;
        M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 3, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 0x1F, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 0x20, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 0x21, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 0xA0, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 0x69, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), 6, 0);
        sub_DllBattle_00000E68(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), sub_DllBattle_000002F0(8), 0);
        sub_DllBattle_00000E70(M2C_FIELD(arg0, s32 *, 0xCC), 0x1F, M2C_FIELD(arg0, u8 ***, 0x28), 0);
        sub_DllBattle_00000E70(M2C_FIELD(arg0, s32 *, 0xCC), 0x20, M2C_FIELD(arg0, u8 ***, 0x28), 0);
        sub_DllBattle_00000E70(M2C_FIELD(arg0, s32 *, 0xCC), 0x21, M2C_FIELD(arg0, u8 ***, 0x28), 0);
        sub_DllBattle_00000E70(M2C_FIELD(arg0, s32 *, 0xCC), 0xA0, M2C_FIELD(arg0, u8 ***, 0x28), 0);
        sub_DllBattle_00000E70(M2C_FIELD(arg0, s32 *, 0xCC), 0x69, M2C_FIELD(arg0, u8 ***, 0x28), 0);
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            sub_DllBattle_000A6358(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, u8 ***, 0x28));
        }
        sp18 = 0x10;
        sp1C = 3;
        sp24 = 0;
        sp28 = 0;
        sp2C = 0;
        sp20 = 0x8A;
        sp30 = 0;
        M2C_FIELD(&sp34, s32 *, 0) = 0x80;
        M2C_FIELD(&sp34, u8 **, 4) = (u8 *) (arg0 + 0x800 + 0x44);
        M2C_FIELD(&sp34, s32 *, 8) = 0;
        sp30 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x28);
        sp28 = M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 0x34)(temp_r0_15);
        sub_DllBattle_00000E78(M2C_FIELD(arg0, s32 *, 0xCC), &sp18);
        sp4 = 0;
        sp8 = 0;
        spC = 0;
        sp10 = 0;
        sp14 = 0;
        var_r0_28 = _ZnwjP13Unk_main_Heap(0x28, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0_28 != 0) {
            var_r0_28 = sub_DllBattle_00000E80(var_r0_28, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0xCC), &sp4);
        }
        M2C_FIELD(arg0, s32 ***, 0x90) = var_r0_28;
        temp_r0_16 = M2C_FIELD(arg0, s32 *, 0x1C);
        sub_DllBattle_000002C0(temp_r0_16, temp_r0_16, M2C_FIELD(((s32 *)((u8 *)(arg0) + 0x1C)), s32 *, 4));
        M2C_FIELD(arg0, s8 *, 0x498) = 0;
        M2C_FIELD(arg0, s32 *, 0x84C) = 0;
        M2C_FIELD(arg0, s32 *, 0x494) = 0;
        M2C_FIELD(arg0, s8 *, 0x4B4) = 0;
        M2C_FIELD(arg0, s8 *, 0x4B5) = 0;
        M2C_FIELD(arg0, s8 *, 0x4BC) = 0;
        M2C_FIELD(arg0, s8 *, 0x4B6) = 0;
        M2C_FIELD(arg0, s8 *, 0x4BD) = 0;
        M2C_FIELD(arg0, s8 *, 0x4B7) = 0;
        M2C_FIELD(arg0, s8 *, 0x4BE) = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(s32 *), 0xD8)(arg0) == 0) {
            M2C_FIELD(arg0, s8 *, 0x49A) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x49A) = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x6B4) = 0xFF;
        M2C_FIELD(arg0, s16 *, 0x6B6) = 0x2D8;
        M2C_FIELD(arg0, s8 *, 0x1AC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1B0) = -1;
        M2C_FIELD(arg0, s8 *, 0x1B4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
        M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
        M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
        M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        sub_DllBattle_0005EA04((s32 *)((u8 *)(arg0) + 0xA30));
        M2C_FIELD(arg0, s8 *, 0x880) = 0;
        M2C_FIELD(arg0, s8 *, 0x881) = 0;
        M2C_FIELD(arg0, s32 *, 0x860) = 0;
        M2C_FIELD(arg0, s32 *, 0x864) = 0;
        M2C_FIELD(arg0, s32 *, 0x868) = 0;
        M2C_FIELD(arg0, s32 *, 0x86C) = 0;
        M2C_FIELD(arg0, s32 *, 0x870) = 0;
        M2C_FIELD(arg0, s32 *, 0x874) = 0;
        temp_r0_17 = (u8 *)((s32 *)((u8 *)(arg0) + 0x400));
        M2C_FIELD(arg0, s32 *, 0x878) = 0;
        M2C_FIELD(arg0, s32 *, 0x87C) = 0;
        M2C_FIELD(arg0, s8 *, 0x85C) = 0;
        M2C_FIELD((temp_r0_17 + 0x2D4), s32 *, 4) = 2;
        M2C_FIELD(temp_r0_17, s32 *, 0x2D4) = 0;
        M2C_FIELD((temp_r0_17 + 0x2D4), s32 *, 4) = 2;
        M2C_FIELD(arg0, s8 *, 0x72C) = 0;
        M2C_FIELD(arg0, s8 *, 0x72D) = 0;
        M2C_FIELD(arg0, s8 *, 0x731) = 0;
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
        M2C_FIELD(arg0, s8 *, 0x948) = 0;
        M2C_FIELD(arg0, s32 *, 0xA04) = 0;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0;
        M2C_FIELD(arg0, s32 *, 0x9FC) = 0;
        M2C_FIELD(arg0, s8 *, 0x884) = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0) != 2) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u32 (**)(s32 *), 0x64)(arg0) != 3) {
                return;
            }
        }
        M2C_FIELD(arg0, s8 *, 0x884) = 1;
block_182:
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    goto block_139;
block_184:
    var_r0_29 = _ZnwjP13Unk_main_Heap(0x1BC, M2C_FIELD(arg0, s32 *, 0x1C));
    if (var_r0_29 != 0) {
        var_r0_29 = sub_DllBattle_00000E88(var_r0_29, arg0, 0);
    }
    {
        s32 ** *at = &M2C_FIELD(arg0, s32 ***, 0x100);
        *at = var_r0_29;
    }
    var_r5_12 = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) <= 1) {
        goto block_160;
    }
loop_187:
    temp_r0_18 = _ZnwjP13Unk_main_Heap(0x1BC, M2C_FIELD(arg0, s32 *, 0x1C));
    if (temp_r0_18 == 0) {
        var_r6_2 = 0;
    } else {
        temp_r0_19 = sub_DllBattle_00063B34(temp_r0_18, arg0, var_r5_12);
        M2C_FIELD(temp_r0_19, s32 **, 0) = &data_DllBattle_000E5474;
        var_r6_2 = temp_r0_19;
        M2C_FIELD(temp_r0_19, s32 *, 0x174) = 0;
        var_r0_30 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(M2C_FIELD(temp_r0_19, u8 **, 0xB8), s32 *, 0x1C));
        if (var_r0_30 != 0) {
            var_r0_30 = sub_DllBattle_00000B50(var_r0_30, M2C_FIELD((M2C_FIELD(var_r6_2, u8 **, 0xB8) + (var_r5_12 * 4)), s32 *, 0x30));
        }
        M2C_FIELD(var_r6_2, s32 ***, 0x168) = var_r0_30;
        var_r0_31 = _ZnwjP13Unk_main_Heap(0xC, M2C_FIELD(M2C_FIELD(var_r6_2, u8 **, 0xB8), s32 *, 0x1C));
        if (var_r0_31 != 0) {
            var_r0_31 = sub_DllBattle_00000B50(var_r0_31, M2C_FIELD((M2C_FIELD(var_r6_2, u8 **, 0xB8) + (var_r5_12 * 4)), s32 *, 0x48));
        }
        M2C_FIELD(var_r6_2, s32 ***, 0x16C) = var_r0_31;
        M2C_FIELD(var_r6_2, s32 *, 0x1A0) = 0;
    }
    temp_r0_20 = (s32 *)((u8 *)(arg0) + (var_r5_12 * 4));
    var_r5_12 += 1;
    M2C_FIELD(temp_r0_20, s32 ***, 0x100) = var_r6_2;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C8) > var_r5_12) {
        goto loop_187;
    }
    goto block_160;
}
