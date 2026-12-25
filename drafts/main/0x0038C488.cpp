//@flags: fpreg
//! 0x0038C488 sub_main_0038C488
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


extern "C" s32 _ZN10Unk_KeyMap6InsertEji(...);
extern "C" s32 _ZN10Unk_KeyMap6UpdateEji(...);
extern "C" s32 _ZN10Unk_KeyMap8SetValueEji(...);
extern "C" s32 _ZN10Unk_KeyMap9FindEntryEjPiPh(...);




extern s32 data_006172DC;

static __forceinline bool Ask1(s32 *var_r1_2) {
    if (var_r1_2 == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 *var_r1) {
    if (var_r1 == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(s32 *var_r0_2, s32 *temp_r2) {
    if (var_r0_2 == temp_r2) {
        return true;
    }
    return false;
}

static __forceinline bool Ask4(s32 *temp_r0_8) {
    if (temp_r0_8 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0038C488(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s8 sp4;
    s32 *var_r0;
    s32 *var_r0_3;
    s32 *var_r0_5;
    s32 *var_r0_7;
    s32 *temp_r0;
    s32 *temp_r0_4;
    s32 *temp_r0_4_c;
    s32 *temp_r0_8;
    s32 *var_r0_2;
    s32 *var_r0_4;
    s32 *var_r0_6;
    s32 *var_r0_8;
    s32 *var_r1;
    s32 *var_r1_2;
    s32 *var_r1_3;
    s32 *var_r1_5;
    s32 temp_ip;
    s32 *temp_ip_2;
    s32 *temp_ip_3;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 *temp_r2;
    s32 *temp_r2_2;
    u8 *temp_r2_3;
    s32 *temp_r2_4;
    u8 *temp_r3_2;
    s32 temp_r3_3;
    s32 *temp_r4_4;
    s32 *temp_r4_5;
    s32 *temp_r4_6;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_sb;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 **var_r4_2;
    u8 **var_r4_3;
    u8 **var_r4_4;
    u8 **var_r4_5;
    u8 *temp_ip_4;
    s32 *temp_r2_5;
    s32 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    s32 *temp_r8;
    s32 *temp_sl;
    u8 *var_r1_4;
    u8 *var_r1_6;
    temp_r0 = M2C_FIELD(arg0, s32 **, 0x48);
    if (temp_r0 == 0) {
        goto block_59;
    }
    if (arg3 == -1) {
        var_r4 = *temp_r0;
        goto block_4;
    }
    var_r4 = arg3;
block_4:
    sp0 = -1;
    sp4 = 0;
    if (arg2 != 0) {
        if (_ZN10Unk_KeyMap9FindEntryEjPiPh(arg0, arg1, &sp0, &sp4) != 0) {
            goto block_7;
        }
        _ZN10Unk_KeyMap6InsertEji(arg0, arg1, 0);
block_7:
        _ZN10Unk_KeyMap8SetValueEji(arg0, arg1, var_r4);
        var_r4_2 = M2C_FIELD(*arg1, u8 **(**)(u8 **), 0x24)(arg1);
        if (var_r4_2 == 0) {
            goto block_11;
        }
        var_r0 = M2C_FIELD(*var_r4_2, s32 *(**)(u8 **), 8)(var_r4_2);
loop_9:
        if (!(var_r0 == &data_006172DC)) {
            var_r0 = *(s32 * *)var_r0;
            if (var_r0 != 0) {
                goto loop_9;
            }
block_11:
            var_r4_2 = 0;
        }
        temp_r4 = M2C_FIELD(var_r4_2, u8 **, 0x158);
        temp_sl = (s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x48)) + 0x1100);
        temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x10);
        temp_r0_2 = temp_r1 & ~0xC0000000;
        if (!(temp_r0_2 > (s32) ((s32) (M2C_FIELD(temp_r4, u8 **, 0xC) - M2C_FIELD(temp_r4, u8 **, 8)) >> 2))) {
            if (temp_r0_2 == 0) {
                goto block_15;
            }
            var_r8 = temp_r0_2 * 2;
            goto block_16;
block_15:
            var_r8 = 1;
block_16:
            if ((s32) (temp_r1 & ~0xC0000000) >= var_r8) {
                goto block_30;
            }
            if (M2C_FIELD(temp_r4, u8 ***, 4) == 0) {
                goto block_33;
            }
            if ((temp_r1 & 0xC0000000) != 0x40000000) {
                goto block_33;
            }
            temp_r0_3 = M2C_FIELD(temp_r4, u8 ***, 4);
            temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_3, var_r8 * 4, 0x20);
            temp_r0_4_c = temp_r0_4;
            if (temp_r0_4_c == 0) {
                goto block_33;
            }
            var_sb = 0;
            var_r0_2 = M2C_FIELD(temp_r4, s32 **, 8);
            temp_r2 = M2C_FIELD((temp_r4 + 8), s32 **, 4);
            if (!Ask3(var_r0_2, temp_r2)) {
                var_r1 = temp_r0_4_c;
                goto loop_23;
            }
            goto block_27;
loop_23:
            if (!Ask2(var_r1)) {
                *var_r1 = *var_r0_2;
            }
            var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 4);
            var_r1 = (s32 *)((u8 *)(var_r1) + 4);
            if (var_r0_2 != temp_r2) {
                goto loop_23;
            }
            var_sb = (s32) (M2C_FIELD(temp_r4, u8 **, 0xC) - M2C_FIELD(temp_r4, u8 **, 8)) >> 2;
block_27:
            if (M2C_FIELD(temp_r4, s32 **, 8) == 0) {
                goto block_29;
            }
            M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 4), s32 (**)(...), 0xC)(M2C_FIELD(temp_r4, u8 ***, 4));
block_29:
            {
                u8 ***at_0 = &M2C_FIELD(temp_r4, u8 ***, 0xC);
                *at_0 = (u8 **) ((s32 *)((u8 *)(temp_r0_4_c) + (var_sb * 4)));
            }
            M2C_FIELD(temp_r4, s32 **, 8) = temp_r0_4_c;
            M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x10) & 0xC0000000) | var_r8);
        }
block_30:
        temp_r0_5 = M2C_FIELD(temp_r4, u8 ***, 0xC);
        if (temp_r0_5 == 0) {
            goto block_32;
        }
        *temp_r0_5 = (u8 *) (temp_sl);
block_32:
        M2C_FIELD(temp_r4, u8 ***, 0xC) = (u8 **) ((u8 **)((u8 *)(M2C_FIELD(temp_r4, u8 ***, 0xC)) + 4));
block_33:
        var_r4_3 = M2C_FIELD(*arg1, u8 **(**)(u8 **), 0x24)(arg1);
        if (var_r4_3 == 0) {
            goto block_37;
        }
        var_r0_3 = M2C_FIELD(*var_r4_3, s32 *(**)(u8 **), 8)(var_r4_3);
loop_35:
        if (!(var_r0_3 == &data_006172DC)) {
            var_r0_3 = *(s32 * *)var_r0_3;
            if (var_r0_3 != 0) {
                goto loop_35;
            }
block_37:
            var_r4_3 = 0;
        }
        temp_r4_2 = M2C_FIELD(var_r4_3, u8 **, 0x15C);
        temp_r8 = (s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x48)) + 0x1000 + 0x148);
        temp_r1_2 = M2C_FIELD(temp_r4_2, s32 *, 0x10);
        temp_r0_6 = temp_r1_2 & ~0xC0000000;
        if (!(temp_r0_6 > (s32) ((s32) (M2C_FIELD(temp_r4_2, u8 **, 0xC) - M2C_FIELD(temp_r4_2, u8 **, 8)) >> 2))) {
            if (temp_r0_6 == 0) {
                goto block_41;
            }
            var_r6 = temp_r0_6 * 2;
            goto block_42;
block_41:
            var_r6 = 1;
block_42:
            if ((s32) (temp_r1_2 & ~0xC0000000) >= var_r6) {
                goto block_56;
            }
            if (M2C_FIELD(temp_r4_2, u8 ***, 4) == 0) {
                goto block_59;
            }
            if ((temp_r1_2 & 0xC0000000) != 0x40000000) {
                goto block_59;
            }
            temp_r0_7 = M2C_FIELD(temp_r4_2, u8 ***, 4);
            temp_r0_8 = M2C_FIELD(*temp_r0_7, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_7, var_r6 * 4, 0x20);
            if (Ask4(temp_r0_8)) {
                goto block_59;
            }
            var_r7 = 0;
            s32 * *count = &M2C_FIELD(temp_r4_2, s32 **, 8);
            var_r0_4 = (*count);
            temp_r2_2 = M2C_FIELD((temp_r4_2 + 8), s32 **, 4);
            if (var_r0_4 == temp_r2_2) {
                goto block_48;
            }
            var_r1_2 = temp_r0_8;
            goto loop_49;
block_48:
            goto block_53;
loop_49:
            if (!Ask1(var_r1_2)) {
                *var_r1_2 = *var_r0_4;
            }
            var_r0_4 = (s32 *)((u8 *)(var_r0_4) + 4);
            var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 4);
            if (var_r0_4 != temp_r2_2) {
                goto loop_49;
            }
            var_r7 = (s32) (M2C_FIELD(temp_r4_2, u8 **, 0xC) - M2C_FIELD(temp_r4_2, u8 **, 8)) >> 2;
block_53:
            if ((*(&M2C_FIELD(temp_r4_2, s32 **, 8))) == 0) {
                goto block_55;
            }
            M2C_FIELD(*M2C_FIELD(temp_r4_2, u8 ***, 4), s32 (**)(...), 0xC)(M2C_FIELD(temp_r4_2, u8 ***, 4));
block_55:
            {
                u8 ***at_4 = &M2C_FIELD(temp_r4_2, u8 ***, 0xC);
                *at_4 = (u8 **) ((s32 *)((u8 *)(temp_r0_8) + (var_r7 * 4)));
            }
            (*count) = temp_r0_8;
            M2C_FIELD(temp_r4_2, s32 *, 0x10) = (s32) ((M2C_FIELD(temp_r4_2, s32 *, 0x10) & 0xC0000000) | var_r6);
        }
block_56:
        temp_r0_9 = M2C_FIELD(temp_r4_2, u8 ***, 0xC);
        if (temp_r0_9 == 0) {
            goto block_58;
        }
        *temp_r0_9 = (u8 *) (temp_r8);
block_58:
        M2C_FIELD(temp_r4_2, u8 ***, 0xC) = (u8 **) ((u8 **)((u8 *)(M2C_FIELD(temp_r4_2, u8 ***, 0xC)) + 4));
block_59:
        return;
    }
    if (_ZN10Unk_KeyMap9FindEntryEjPiPh(arg0, arg1, &sp0, &sp4) == 0) {
        goto block_62;
    }
    _ZN10Unk_KeyMap6UpdateEji(arg0, arg1, var_r4);
block_62:
    var_r4_4 = M2C_FIELD(*arg1, u8 **(**)(u8 **), 0x24)(arg1);
    if (var_r4_4 != 0) {
        var_r0_5 = M2C_FIELD(*var_r4_4, s32 *(**)(u8 **), 8)(var_r4_4);
loop_64:
        if (var_r0_5 == &data_006172DC) {
            goto block_67;
        }
        var_r0_5 = *(s32 * *)var_r0_5;
        if (var_r0_5 != 0) {
            goto loop_64;
        }
    }
    var_r4_4 = 0;
block_67:
    temp_r4_3 = M2C_FIELD(var_r4_4, u8 **, 0x158);
    temp_r3 = (s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x48)) + 0x1100);
    var_r1_3 = M2C_FIELD(temp_r4_3, s32 **, 8);
    temp_r2_3 = M2C_FIELD((temp_r4_3 + 8), u8 **, 4);
loop_68:
    if ((u8 *)var_r1_3 != temp_r2_3) {
        if (M2C_FIELD(var_r1_3, s32 **, 0) == temp_r3) {
            goto block_71;
        }
        var_r1_3 = (s32 *)((u8 *)(var_r1_3) + 4);
        goto loop_68;
    }
block_71:
    var_r0_6 = var_r1_3;
    s32 * var_r1_3_in = var_r1_3;
    if ((u8 *)var_r1_3_in != temp_r2_3) {
        var_r1_4 = (u8 *)((s32 *)((u8 *)(var_r0_6) + 4));
        temp_ip = temp_r2_3 - var_r1_4;
        if ((s32) (temp_ip >> 2) <= 0) {
            goto block_82;
        }
        if (!((s32) (temp_ip << 0x1D) >= 0)) {
            temp_r2_4 = M2C_FIELD(var_r0_6, s32 **, 4);
            var_r1_4 += 4;
            if (temp_r2_4 == temp_r3) {
                goto block_76;
            }
            M2C_FIELD(var_r0_6, s32 **, 0) = temp_r2_4;
            var_r0_6 = (s32 *)((u8 *)(var_r0_6) + 4);
        }
block_76:
        var_r2 = temp_ip >> 3;
        if (var_r2 != 0) {
loop_77:
            temp_ip_2 = M2C_FIELD(var_r1_4, s32 **, 0);
            if (temp_ip_2 != temp_r3) {
                *(s32 * *)var_r0_6 = temp_ip_2;
                var_r0_6 = (s32 *)((u8 *)(var_r0_6) + 4);
            }
            temp_ip_3 = M2C_FIELD(var_r1_4, s32 **, 4);
            var_r1_4 = var_r1_4 + 4 + 4;
            if (temp_ip_3 != temp_r3) {
                *(s32 * *)var_r0_6 = temp_ip_3;
                var_r0_6 = (s32 *)((u8 *)(var_r0_6) + 4);
            }
            var_r2 -= 1;
            if (var_r2 != 0) {
                goto loop_77;
            }
        }
    }
block_82:
    M2C_FIELD(temp_r4_3, s32 **, 0xC) = var_r0_6;
    var_r4_5 = M2C_FIELD(*arg1, u8 **(**)(u8 **), 0x24)(arg1);
    if (var_r4_5 != 0) {
        var_r0_7 = M2C_FIELD(*var_r4_5, s32 *(**)(u8 **), 8)(var_r4_5);
loop_84:
        if (var_r0_7 == &data_006172DC) {
            goto block_87;
        }
        var_r0_7 = *(s32 * *)var_r0_7;
        if (var_r0_7 != 0) {
            goto loop_84;
        }
    }
    var_r4_5 = 0;
block_87:
    temp_ip_4 = M2C_FIELD(var_r4_5, u8 **, 0x15C);
    temp_r2_5 = (s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x48)) + 0x1000 + 0x148);
    var_r1_5 = M2C_FIELD(temp_ip_4, s32 **, 8);
    temp_r3_2 = M2C_FIELD((temp_ip_4 + 8), u8 **, 4);
loop_88:
    if ((u8 *)var_r1_5 != temp_r3_2) {
        if (M2C_FIELD(var_r1_5, s32 **, 0) == temp_r2_5) {
            goto block_91;
        }
        var_r1_5 = (s32 *)((u8 *)(var_r1_5) + 4);
        goto loop_88;
    }
block_91:
    var_r0_8 = var_r1_5;
    if ((u8 *)var_r1_5 != temp_r3_2) {
        var_r1_6 = (u8 *)((s32 *)((u8 *)(var_r0_8) + 4));
        temp_r3_3 = temp_r3_2 - var_r1_6;
        if ((s32) (temp_r3_3 >> 2) <= 0) {
            goto block_102;
        }
        if (!((s32) (temp_r3_3 << 0x1D) >= 0)) {
            temp_r4_4 = M2C_FIELD(var_r0_8, s32 **, 4);
            var_r1_6 += 4;
            if (temp_r4_4 == temp_r2_5) {
                goto block_96;
            }
            M2C_FIELD(var_r0_8, s32 **, 0) = temp_r4_4;
            var_r0_8 = (s32 *)((u8 *)(var_r0_8) + 4);
        }
block_96:
        var_r3 = temp_r3_3 >> 3;
        if (var_r3 != 0) {
loop_97:
            temp_r4_5 = M2C_FIELD(var_r1_6, s32 **, 0);
            if (temp_r4_5 != temp_r2_5) {
                *(s32 * *)var_r0_8 = temp_r4_5;
                var_r0_8 = (s32 *)((u8 *)(var_r0_8) + 4);
            }
            temp_r4_6 = M2C_FIELD(var_r1_6, s32 **, 4);
            var_r1_6 = var_r1_6 + 4 + 4;
            if (temp_r4_6 != temp_r2_5) {
                *(s32 * *)var_r0_8 = temp_r4_6;
                var_r0_8 = (s32 *)((u8 *)(var_r0_8) + 4);
            }
            var_r3 -= 1;
            if (var_r3 != 0) {
                goto loop_97;
            }
        }
    }
block_102:
    M2C_FIELD(temp_ip_4, s32 **, 0xC) = var_r0_8;
    return;
}
