//@flags: fpreg
//! DllBackGround:0x0000259C sub_DllBackGround_0000259C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBackGround_00000200(s32, int);
extern "C" s32 sub_DllBackGround_00000208(M2C_UNK32 *);
extern "C" u8 **sub_DllBackGround_00000210(u32 size, void* heap);
extern "C" u8 **sub_DllBackGround_00000218(void);
extern "C" s32 sub_DllBackGround_00000220(...);
extern "C" u8 **sub_DllBackGround_00000238(void);
extern "C" s32 sub_DllBackGround_00000240(u8 **, u8 *, int);
extern "C" u8 **sub_DllBackGround_00000248(void);
extern "C" u8 **sub_DllBackGround_00000258(u8 **, int, int, int, s32, M2C_UNK32 *);
extern "C" s32 sub_DllBackGround_00000260(u8 **, u8 *, s32, int, int, M2C_UNK32 *);
extern "C" s32 sub_DllBackGround_000002D0(s32, u8 *, u8 *, u8 **, int);
extern "C" s32 sub_DllBackGround_000002D8(s32);
extern "C" s32 sub_DllBackGround_000002E0(u8 *);
extern "C" s32 sub_DllBackGround_000002E8(u8 *, int);
extern "C" s32 sub_DllBackGround_000002F0(u8 **);
extern "C" u8 **sub_DllBackGround_000002F8(void);
extern "C" s32 sub_DllBackGround_00000300(u8 **);
extern "C" s32 sub_DllBackGround_00000308(u8 **);
extern "C" u8 **sub_DllBackGround_00000310(void);
extern "C" u8 **sub_DllBackGround_00000318(void);
extern "C" s32 sub_DllBackGround_00000320(s8 *, int);
extern "C" u8 **sub_DllBackGround_00000328(void);
extern "C" s32 sub_DllBackGround_00000330(u8 **, M2C_UNK32 *);
extern "C" s32 sub_DllBackGround_00000338(...);
extern "C" s32 sub_DllBackGround_00000340(...);
extern "C" s32 sub_DllBackGround_00000348(...);
extern "C" s32 sub_DllBackGround_00000350(u8 **, int);
extern "C" s32 sub_DllBackGround_00000358(s8 *, int);
extern "C" u8 **sub_DllBackGround_00000360(void);
extern "C" s32 sub_DllBackGround_00000368(u8 **, u8 **);
extern "C" s32 sub_DllBackGround_00000370(u8 **);
extern "C" s32 sub_DllBackGround_00000378(u8 **, s32);
extern "C" s32 sub_DllBackGround_00000380(u8 **, s32, s32);
extern "C" s32 sub_DllBackGround_000021B0(...);


































static __forceinline bool Ask1(s32 temp_r0_43) {
    if ((s64) temp_r0_43 <= 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(u8 **var_r0_4) {
    if (var_r0_4 == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(u8 **temp_r0_6) {
    if (temp_r0_6 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBackGround_0000259C(u8 *arg0) {
    u8 * arg0_l = arg0;
    M2C_UNK32 *sp4;
    /* compiler-managed */
    M2C_UNK32 sp8[4];
    M2C_UNK32 sp18;
    s8 sp20;
    s8 sp21;
    s32 sp24;
    u8 **sp28;
    s32 sp2C;
    M2C_UNK32 sp30[2];
    M2C_UNK32 sp38;
    s8 sp44;
    s32 temp_r0;
    s32 temp_r0_13;
    s32 temp_r0_19;
    s32 temp_r0_25;
    s32 temp_r0_31;
    s32 temp_r0_37;
    s32 temp_r0_43;
    s32 temp_r0_44;
    s32 temp_r0_45;
    s32 temp_r0_46;
    s32 temp_r0_47;
    s32 temp_r0_7;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0_28;
    s32 var_r0_29;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r6;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_15_c;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_26;
    u8 **temp_r0_27;
    u8 **temp_r0_29;
    u8 **temp_r0_2;
    u8 **temp_r0_30;
    u8 **temp_r0_32;
    u8 **temp_r0_33;
    u8 **temp_r0_34;
    u8 **temp_r0_35;
    u8 **temp_r0_36;
    u8 **temp_r0_38;
    u8 **temp_r0_39;
    u8 **temp_r0_3;
    u8 **temp_r0_41;
    u8 **temp_r0_42;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **temp_r7;
    u8 **temp_r7_2;
    u8 **temp_r7_3;
    u8 **temp_r7_4;
    u8 **var_r0;
    u8 **var_r0_10;
    u8 **var_r0_11;
    u8 **var_r0_12;
    u8 **var_r0_13;
    u8 **var_r0_14;
    u8 **var_r0_15;
    u8 **var_r0_16;
    u8 **var_r0_17;
    u8 **var_r0_18;
    u8 **var_r0_19;
    u8 **var_r0_20;
    u8 **var_r0_21;
    u8 **var_r0_22;
    u8 **var_r0_23;
    u8 **var_r0_24;
    u8 **var_r0_25;
    u8 **var_r0_26;
    u8 **var_r0_27;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 **var_r0_7;
    u8 **var_r0_8;
    u8 **var_r0_9;
    u8 *temp_r1;
    u8 *temp_r3_3;
    u8 *temp_r5;
    u8 *temp_r6;
    sub_DllBackGround_00000208(&sp18);
    sp18 = 0;
    var_r0 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllBackGround_00000218();
    }
    M2C_FIELD(arg0_l, u8 ***, 0xA8) = var_r0;
    sub_DllBackGround_00000220(var_r0, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, s32 *, 0x24C), 0, 0);
    if (M2C_FIELD(arg0_l, u8 *, 0xD4) != 0) {
        if (M2C_FIELD(arg0_l, u8 *, 0xD5) != 0) {
            goto block_7;
        }
        sub_DllBackGround_00000200(M2C_FIELD(arg0_l, s32 *, 0x18), 0xF1);
        var_r0_2 = sub_DllBackGround_00000210(0x40, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllBackGround_00000258(var_r0_2, 0, 0, 0, 1, 0);
        }
        M2C_FIELD(arg0_l, u8 ***, 0x90) = var_r0_2;
        sub_DllBackGround_00000260(var_r0_2, M2C_FIELD(arg0_l, u8 **, 0xC), M2C_FIELD(arg0_l, s32 *, 0x248), 0, 0, 0);
        temp_r1 = M2C_FIELD(arg0_l, u8 **, 0xC);
        sub_DllBackGround_000002D0(M2C_FIELD(arg0_l, s32 *, 0x18), temp_r1, temp_r1, M2C_FIELD(arg0_l, u8 ***, 0x90), -1);
        sub_DllBackGround_000002D8(M2C_FIELD(arg0_l, s32 *, 0x18));
        M2C_FIELD(arg0_l, u8 *, 0xD5) = 1U;
    }
block_7:
    if (M2C_FIELD(arg0_l, s32 *, 0x238) != 0) {
        sub_DllBackGround_000002E0(arg0_l + 0x28);
        var_r0_3 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x2C) = var_r0_3;
        temp_r3 = sub_DllBackGround_000002E8(arg0_l + 0x28, 0);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x2C), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r3, M2C_FIELD(arg0_l, u8 ***, 0xA8), (M2C_UNK32 *)1);
        var_r0_4 = sub_DllBackGround_00000210(0x160, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (!Ask2(var_r0_4)) {
            var_r0_4 = sub_DllBackGround_00000238();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x30) = var_r0_4;
        M2C_FIELD(*var_r0_4, s32 (**)(u8 **, u8 *, u8 *, u8 **, s32, M2C_UNK32 *), 0x10)(var_r0_4, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD(arg0_l, u8 **, 0xC), M2C_FIELD(arg0_l, u8 ***, 0x2C), 0, &sp18);
        sub_DllBackGround_00000240(M2C_FIELD(arg0_l, u8 ***, 0x30), M2C_FIELD(arg0_l, u8 **, 8), 4);
        var_r0_5 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_5 != 0) {
            var_r0_5 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x34) = var_r0_5;
        temp_r0 = sub_DllBackGround_000002E8(arg0_l + 0x28, 1);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x34), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0, 0, 0);
        if (sub_DllBackGround_000002F0(M2C_FIELD(arg0_l, u8 ***, 0x34)) != 0) {
            var_r0_6 = sub_DllBackGround_00000210(0x10, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_6 != 0) {
                var_r0_6 = sub_DllBackGround_000002F8();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x44) = var_r0_6;
            M2C_FIELD(*var_r0_6, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_6, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x34), 0);
            sp24 = 0;
            sp28 = 0;
            sp2C = 0;
            sp30[0] = 0;
            sp20 = 1;
            sp28 = M2C_FIELD(arg0_l, u8 ***, 0x44);
            temp_r0_2 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *, s32, s8 *), 0xB8)(temp_r0_2, M2C_FIELD(arg0_l, u8 **, 8), 0, &sp20);
            temp_r0_3 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_3, 0, M2C_FIELD(arg0_l, u8 ***, 0x44));
            temp_r0_4 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_4, 1, 0);
            temp_r0_5 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_5, 0, 1.0f);
        } else {
            temp_r0_6 = M2C_FIELD(arg0_l, u8 ***, 0x34);
            if (!Ask3(temp_r0_6)) {
                M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
            }
            M2C_FIELD(arg0_l, u8 ***, 0x34) = 0;
            M2C_FIELD(arg0_l, u8 ***, 0x44) = 0;
        }
        var_r0_7 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_7 != 0) {
            var_r0_7 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x38) = var_r0_7;
        temp_r0_7 = sub_DllBackGround_000002E8(arg0_l + 0x28, 2);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x38), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0_7, 0, 0);
        if (sub_DllBackGround_00000300(M2C_FIELD(arg0_l, u8 ***, 0x38)) != 0) {
            var_r0_8 = sub_DllBackGround_00000210(0x1C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_8 != 0) {
                var_r0_8 = sub_DllBackGround_00000248();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x48) = var_r0_8;
            M2C_FIELD(*var_r0_8, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_8, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x38), 0);
            sp24 = 0;
            sp28 = 0;
            sp2C = 0;
            sp30[0] = 0;
            sp20 = 2;
            sp28 = M2C_FIELD(arg0_l, u8 ***, 0x48);
            temp_r0_8 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, u8 *, s32, s8 *), 0xB8)(temp_r0_8, M2C_FIELD(arg0_l, u8 **, 8), 1, &sp20);
            temp_r0_9 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_9, 1, M2C_FIELD(arg0_l, u8 ***, 0x48));
            temp_r0_10 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32), 0x100)(temp_r0_10, 1);
            temp_r0_11 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_11, 1, 1.0f);
        } else {
            temp_r0_12 = M2C_FIELD(arg0_l, u8 ***, 0x38);
            if (temp_r0_12 != 0) {
                M2C_FIELD(*temp_r0_12, s32 (**)(...), 4)(temp_r0_12);
            }
            M2C_FIELD(arg0_l, u8 ***, 0x38) = 0;
            M2C_FIELD(arg0_l, u8 ***, 0x48) = 0;
        }
        var_r0_9 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_9 != 0) {
            var_r0_9 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x3C) = var_r0_9;
        temp_r0_13 = sub_DllBackGround_000002E8(arg0_l + 0x28, 3);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x3C), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0_13, 0, 0);
        if (sub_DllBackGround_00000308(M2C_FIELD(arg0_l, u8 ***, 0x3C)) != 0) {
            var_r0_10 = sub_DllBackGround_00000210(0x10, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_10 != 0) {
                var_r0_10 = sub_DllBackGround_00000310();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x4C) = var_r0_10;
            M2C_FIELD(*var_r0_10, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_10, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x3C), 0);
            sp24 = 0;
            sp28 = 0;
            sp2C = 0;
            sp20 = 3;
            sp30[0] = 0;
            sp28 = M2C_FIELD(arg0_l, u8 ***, 0x4C);
            temp_r0_14 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, u8 *, s32, s8 *), 0xB8)(temp_r0_14, M2C_FIELD(arg0_l, u8 **, 8), 2, &sp20);
            temp_r0_15 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            temp_r0_15_c = temp_r0_15;
            M2C_FIELD(*temp_r0_15_c, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_15_c, 2, M2C_FIELD(arg0_l, u8 ***, 0x4C));
            temp_r0_16 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_16, 1, 2);
            temp_r0_17 = M2C_FIELD(arg0_l, u8 ***, 0x30);
            M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_17, 2, 1.0f);
            goto block_39;
        }
        temp_r0_18 = M2C_FIELD(arg0_l, u8 ***, 0x3C);
        if (temp_r0_18 != 0) {
            M2C_FIELD(*temp_r0_18, s32 (**)(...), 4)(temp_r0_18);
        }
        M2C_FIELD(arg0_l, u8 ***, 0x3C) = 0;
        M2C_FIELD(arg0_l, u8 ***, 0x4C) = 0;
    }
block_39:
    if (M2C_FIELD(arg0_l, s32 *, 0x23C) != 0) {
        var_r0_11 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_11 != 0) {
            var_r0_11 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x54) = var_r0_11;
        sub_DllBackGround_00000220(var_r0_11, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, s32 *, 0x23C), M2C_FIELD(arg0_l, u8 ***, 0xA8), (M2C_UNK32 *)1);
        var_r0_12 = sub_DllBackGround_00000210(0x160, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_12 != 0) {
            var_r0_12 = sub_DllBackGround_00000238();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x58) = var_r0_12;
        M2C_FIELD(*var_r0_12, s32 (**)(u8 **, u8 *, s32, u8 **, s32, M2C_UNK32 *), 0x10)(var_r0_12, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x54), 0, &sp18);
    }
    if (M2C_FIELD(arg0_l, s32 *, 0x240) != 0) {
        var_r0_13 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_13 != 0) {
            var_r0_13 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x5C) = var_r0_13;
        sub_DllBackGround_00000220(var_r0_13, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, s32 *, 0x240), M2C_FIELD(arg0_l, u8 ***, 0xA8), (M2C_UNK32 *)1);
        var_r0_14 = sub_DllBackGround_00000210(0x160, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_14 != 0) {
            var_r0_14 = sub_DllBackGround_00000238();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x60) = var_r0_14;
        M2C_FIELD(*var_r0_14, s32 (**)(u8 **, u8 *, s32, u8 **, s32, M2C_UNK32 *), 0x10)(var_r0_14, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x5C), 0, &sp18);
    }
    if (M2C_FIELD(arg0_l, s32 *, 0x244) != 0) {
        u8 **temp_r0_28;
        u8 **temp_r0_20;
        u8 **temp_r0_40;
        sub_DllBackGround_000002E0(arg0_l + 0x64);
        var_r0_15 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_15 != 0) {
            var_r0_15 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x68) = var_r0_15;
        temp_r3_2 = sub_DllBackGround_000002E8(arg0_l + 0x64, 0);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x68), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r3_2, M2C_FIELD(arg0_l, u8 ***, 0xA8), (M2C_UNK32 *)1);
        M2C_FIELD(&sp38, s32 *, 0x8) = 4;
        M2C_FIELD(&sp38, s32 *, 0xC) = 0;
        M2C_FIELD(&sp38, M2C_UNK32 *, 0) = 4;
        M2C_FIELD(&sp38, s32 *, 4) = 0;
        var_r0_16 = sub_DllBackGround_00000210(0x17C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_16 != 0) {
            var_r0_16 = sub_DllBackGround_00000318();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x6C) = var_r0_16;
        M2C_FIELD(*var_r0_16, s32 (**)(u8 **, u8 *, u8 *, u8 **, s32, M2C_UNK32 *), 0x104)(var_r0_16, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD(arg0_l, u8 **, 0xC), M2C_FIELD(arg0_l, u8 ***, 0x68), 0, &sp38);
        var_r0_17 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_17 != 0) {
            var_r0_17 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x70) = var_r0_17;
        temp_r0_19 = sub_DllBackGround_000002E8(arg0_l + 0x64, 1);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x70), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0_19, 0, 0);
        if (sub_DllBackGround_000002F0(M2C_FIELD(arg0_l, u8 ***, 0x70)) != 0) {
            var_r0_18 = sub_DllBackGround_00000210(0x10, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_18 != 0) {
                var_r0_18 = sub_DllBackGround_000002F8();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x80) = var_r0_18;
            M2C_FIELD(*var_r0_18, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_18, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x70), 0);
            sp8[0] = 0;
            M2C_FIELD(sp8, u8 ** *, 0x4) = 0;
            sp8[2] = 0;
            sp8[3] = 0;
            sp4 = (M2C_UNK32 *) (1);
            M2C_FIELD(sp8, u8 ** *, 0x4) = M2C_FIELD(arg0_l, u8 ***, 0x80);
            temp_r0_20 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, u8 *, s32, M2C_UNK32 **), 0xB8)(temp_r0_20, M2C_FIELD(arg0_l, u8 **, 8), 0, &sp4);
            temp_r0_21 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_21, 0, M2C_FIELD(arg0_l, u8 ***, 0x80));
            temp_r0_22 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, s32), 0x100)(temp_r0_22, 0);
            temp_r0_23 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_23, 0, 0.0f);
        } else {
            temp_r0_24 = M2C_FIELD(arg0_l, u8 ***, 0x70);
            if (temp_r0_24 != 0) {
                M2C_FIELD(*temp_r0_24, s32 (**)(...), 4)(temp_r0_24);
            }
            M2C_FIELD(arg0_l, u8 ***, 0x70) = 0;
            M2C_FIELD(arg0_l, u8 ***, 0x80) = 0;
        }
        var_r0_19 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_19 != 0) {
            var_r0_19 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x74) = var_r0_19;
        temp_r0_25 = sub_DllBackGround_000002E8(arg0_l + 0x64, 2);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x74), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0_25, 0, 0);
        if (sub_DllBackGround_00000300(M2C_FIELD(arg0_l, u8 ***, 0x74)) != 0) {
            var_r0_20 = sub_DllBackGround_00000210(0x1C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_20 != 0) {
                var_r0_20 = sub_DllBackGround_00000248();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x84) = var_r0_20;
            M2C_FIELD(*var_r0_20, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_20, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x74), 0);
            sp24 = 0;
            sp28 = 0;
            sp2C = 0;
            sp30[0] = 0;
            sp20 = 2;
            sp28 = M2C_FIELD(arg0_l, u8 ***, 0x84);
            temp_r0_26 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_26, s32 (**)(u8 **, u8 *, s32, s8 *), 0xB8)(temp_r0_26, M2C_FIELD(arg0_l, u8 **, 8), 1, &sp20);
            temp_r0_27 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_27, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_27, 1, M2C_FIELD(arg0_l, u8 ***, 0x84));
            temp_r0_28 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_28, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_28, 0, 1);
            temp_r0_29 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_29, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_29, 1, 0.0f);
        } else {
            temp_r0_30 = M2C_FIELD(arg0_l, u8 ***, 0x74);
            if (temp_r0_30 != 0) {
                M2C_FIELD(*temp_r0_30, s32 (**)(...), 4)(temp_r0_30);
            }
            M2C_FIELD(arg0_l, u8 ***, 0x74) = 0;
            M2C_FIELD(arg0_l, u8 ***, 0x84) = 0;
        }
        var_r0_21 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_21 != 0) {
            var_r0_21 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x78) = var_r0_21;
        temp_r0_31 = sub_DllBackGround_000002E8(arg0_l + 0x64, 3);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x78), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0_31, 0, 0);
        if (sub_DllBackGround_00000308(M2C_FIELD(arg0_l, u8 ***, 0x78)) != 0) {
            var_r0_22 = sub_DllBackGround_00000210(0x10, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_22 != 0) {
                var_r0_22 = sub_DllBackGround_00000310();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x88) = var_r0_22;
            M2C_FIELD(*var_r0_22, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_22, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x78), 0);
            sp24 = 0;
            sp28 = 0;
            sp2C = 0;
            sp30[0] = 0;
            sp20 = 3;
            sp28 = M2C_FIELD(arg0_l, u8 ***, 0x88);
            temp_r0_32 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_32, s32 (**)(u8 **, u8 *, s32, s8 *), 0xB8)(temp_r0_32, M2C_FIELD(arg0_l, u8 **, 8), 2, &sp20);
            temp_r0_33 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_33, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_33, 2, M2C_FIELD(arg0_l, u8 ***, 0x88));
            temp_r0_34 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_34, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_34, 0, 2);
            temp_r0_35 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_35, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_35, 2, 0.0f);
        } else {
            temp_r0_36 = M2C_FIELD(arg0_l, u8 ***, 0x78);
            if (temp_r0_36 != 0) {
                M2C_FIELD(*temp_r0_36, s32 (**)(...), 4)(temp_r0_36);
            }
            M2C_FIELD(arg0_l, u8 ***, 0x78) = 0;
            M2C_FIELD(arg0_l, u8 ***, 0x88) = 0;
        }
        var_r0_23 = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
        if (var_r0_23 != 0) {
            var_r0_23 = sub_DllBackGround_00000218();
        }
        M2C_FIELD(arg0_l, u8 ***, 0x7C) = var_r0_23;
        temp_r0_37 = sub_DllBackGround_000002E8(arg0_l + 0x64, 4);
        sub_DllBackGround_00000220(M2C_FIELD(arg0_l, u8 ***, 0x7C), M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), temp_r0_37, 0, 0);
        if (sub_DllBackGround_00000300(M2C_FIELD(arg0_l, u8 ***, 0x7C)) != 0) {
            var_r0_24 = sub_DllBackGround_00000210(0x1C, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC), void **, 4));
            if (var_r0_24 != 0) {
                var_r0_24 = sub_DllBackGround_00000248();
            }
            M2C_FIELD(arg0_l, u8 ***, 0x8C) = var_r0_24;
            M2C_FIELD(*var_r0_24, s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)(var_r0_24, M2C_FIELD(arg0_l, u8 **, 8), M2C_FIELD((arg0_l + 8), s32 *, 4), M2C_FIELD(arg0_l, u8 ***, 0x7C), 0);
            sp8[0] = 0;
            M2C_FIELD(sp8, u8 ** *, 0x4) = 0;
            sp8[2] = 0;
            sp8[3] = 0;
            sp4 = (M2C_UNK32 *) (2);
            M2C_FIELD(sp8, u8 ** *, 0x4) = M2C_FIELD(arg0_l, u8 ***, 0x8C);
            temp_r0_38 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_38, s32 (**)(u8 **, u8 *, s32, M2C_UNK32 **), 0xB8)(temp_r0_38, M2C_FIELD(arg0_l, u8 **, 8), 3, &sp4);
            temp_r0_39 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_39, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_39, 3, M2C_FIELD(arg0_l, u8 ***, 0x8C));
            temp_r0_40 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_40, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_40, 0, 3);
            temp_r0_41 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
            M2C_FIELD(*temp_r0_41, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_41, 3, 0.0f);
            goto block_92;
        }
        temp_r0_42 = M2C_FIELD(arg0_l, u8 ***, 0x7C);
        if (temp_r0_42 != 0) {
            M2C_FIELD(*temp_r0_42, s32 (**)(...), 4)(temp_r0_42);
        }
        M2C_FIELD(arg0_l, u8 ***, 0x7C) = 0;
        M2C_FIELD(arg0_l, u8 ***, 0x8C) = 0;
    }
block_92:
    sp20 = 0;
    sp21 = 0;
    sp24 = 0;
    sp28 = 0;
    sp2C = 0;
    sub_DllBackGround_00000320(&sp20, 1);
    var_r6 = 0;
loop_93:
    var_r0_25 = sub_DllBackGround_00000210(0x94, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), void **, 4));
    if (var_r0_25 != 0) {
        var_r0_25 = sub_DllBackGround_00000328();
    }
    temp_r5 = arg0_l + (var_r6 * 4);
    M2C_FIELD(temp_r5, u8 ***, 0x9C) = var_r0_25;
    M2C_FIELD(*var_r0_25, s32 (**)(u8 **, u8 *, s8 *), 0x30)(var_r0_25, M2C_FIELD(arg0_l, u8 **, 0xC), &sp20);
    sp30[0] = 0;
    M2C_FIELD(sp30, f32 *, 0x4) = 0.0f;
    sp38 = 0;
    sub_DllBackGround_00000330(M2C_FIELD(temp_r5, u8 ***, 0x9C), &sp30[0]);
    sp30[0] = 0;
    M2C_FIELD(sp30, f32 *, 0x4) = 0.0f;
    sp38 = 0;
    sub_DllBackGround_00000338(M2C_FIELD(temp_r5, u8 ***, 0x9C), &sp30[0], 0.0f);
    sp8[0] = 0;
    M2C_FIELD(sp8, u8 ** *, 0x4) = 0;
    sp8[2] = 0;
    sp8[3] = 0x3F800000;
    sub_DllBackGround_000021B0(&sp44, &sp8[0]);
    sub_DllBackGround_00000340(M2C_FIELD(temp_r5, u8 ***, 0x9C), &sp44);
    sp8[0] = 0x3F800000;
    M2C_FIELD(sp8, u8 ** *, 0x4) = (u8 **)0x3F800000;
    sp8[2] = 0x3F800000;
    sp8[3] = 0x3F800000;
    sub_DllBackGround_000021B0(&sp44, &sp8[0]);
    sub_DllBackGround_00000348(M2C_FIELD(temp_r5, u8 ***, 0x9C), &sp44);
    sub_DllBackGround_00000350(M2C_FIELD(temp_r5, u8 ***, 0x9C), 1);
    var_r6 += 1;
    if (var_r6 < 2) {
        goto loop_93;
    }
    sp20 = 0;
    sp21 = 0;
    sp24 = 0;
    sp28 = 0;
    sp2C = 0;
    sub_DllBackGround_00000358(&sp20, 1);
    var_r0_26 = sub_DllBackGround_00000210(0x94, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), void **, 4));
    if (var_r0_26 != 0) {
        var_r0_26 = sub_DllBackGround_00000328();
    }
    M2C_FIELD(arg0_l, u8 ***, 0xA4) = var_r0_26;
    M2C_FIELD(*var_r0_26, s32 (**)(u8 **, u8 *, s8 *), 0x30)(var_r0_26, M2C_FIELD(arg0_l, u8 **, 0xC), &sp20);
    sp30[0] = 0;
    M2C_FIELD(sp30, f32 *, 0x4) = 0.0f;
    sp38 = 0;
    sub_DllBackGround_00000330(M2C_FIELD(arg0_l, u8 ***, 0xA4), &sp30[0]);
    sp30[0] = 0;
    M2C_FIELD(sp30, f32 *, 0x4) = 0.0f;
    sp38 = 0;
    sub_DllBackGround_00000338(M2C_FIELD(arg0_l, u8 ***, 0xA4), &sp30[0]);
    sp8[0] = 0;
    M2C_FIELD(sp8, u8 ** *, 0x4) = 0;
    sp8[2] = 0;
    sp8[3] = 0x3F800000;
    sub_DllBackGround_000021B0(&sp4, &sp8[0]);
    sub_DllBackGround_00000340(M2C_FIELD(arg0_l, u8 ***, 0xA4), &sp4);
    sp8[0] = 0x3F800000;
    M2C_FIELD(sp8, u8 ** *, 0x4) = (u8 **)0x3F800000;
    sp8[2] = 0x3F800000;
    sp8[3] = 0x3F800000;
    sub_DllBackGround_000021B0(&sp4, &sp8[0]);
    sub_DllBackGround_00000348(M2C_FIELD(arg0_l, u8 ***, 0xA4), &sp4);
    sub_DllBackGround_00000350(M2C_FIELD(arg0_l, u8 ***, 0xA4), 1);
    var_r5 = 0;
loop_99:
    var_r0_27 = sub_DllBackGround_00000210(8, M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), void **, 4));
    if (var_r0_27 != 0) {
        var_r0_27 = sub_DllBackGround_00000360();
    }
    temp_r6 = arg0_l + (var_r5 * 4);
    M2C_FIELD(temp_r6, u8 ***, 0x94) = var_r0_27;
    M2C_FIELD(*var_r0_27, s32 (**)(u8 **, u8 *, s32), 8)(var_r0_27, M2C_FIELD(arg0_l, u8 **, 0xC), 0);
    sub_DllBackGround_00000368(M2C_FIELD(temp_r6, u8 ***, 0x94), M2C_FIELD((temp_r6 + 0x94), u8 ***, 8));
    var_r5 += 1;
    if (var_r5 < 2) {
        goto loop_99;
    }
    sub_DllBackGround_00000368(M2C_FIELD(arg0_l, u8 ***, 0x94), M2C_FIELD(arg0_l, u8 ***, 0xA4));
    temp_r7 = M2C_FIELD(arg0_l, u8 ***, 0x30);
    if (temp_r7 == 0) {
        goto block_107;
    }
    temp_r0_43 = sub_DllBackGround_00000370(temp_r7);
    var_r5_2 = 0;
    if (Ask1(temp_r0_43)) {
        goto block_107;
    }
loop_104:
    if (sub_DllBackGround_00000378(temp_r7, var_r5_2) != 1) {
        sub_DllBackGround_00000380(temp_r7, var_r5_2, M2C_FIELD(arg0_l, s32 *, 0x100));
block_106:
        var_r5_2 += 1;
        if (var_r5_2 < temp_r0_43) {
            goto loop_104;
        }
block_107:
        temp_r7_2 = M2C_FIELD(arg0_l, u8 ***, 0x58);
        if (temp_r7_2 != 0) {
            temp_r0_44 = sub_DllBackGround_00000370(temp_r7_2);
            var_r5_3 = 0;
            if ((s64) temp_r0_44 <= 0) {
                goto block_112;
            }
loop_109:
            if (sub_DllBackGround_00000378(temp_r7_2, var_r5_3) == 1) {
                goto block_128;
            }
            sub_DllBackGround_00000380(temp_r7_2, var_r5_3, M2C_FIELD(arg0_l, s32 *, 0x100));
block_111:
            var_r5_3 += 1;
            if (var_r5_3 < temp_r0_44) {
                goto loop_109;
            }
        }
block_112:
        temp_r7_3 = M2C_FIELD(arg0_l, u8 ***, 0x60);
        if (temp_r7_3 != 0) {
            temp_r0_45 = sub_DllBackGround_00000370(temp_r7_3);
            var_r5_4 = 0;
            if ((s64) temp_r0_45 <= 0) {
                goto block_117;
            }
loop_114:
            if (sub_DllBackGround_00000378(temp_r7_3, var_r5_4) == 1) {
                goto block_129;
            }
            sub_DllBackGround_00000380(temp_r7_3, var_r5_4, M2C_FIELD(arg0_l, s32 *, 0x100));
block_116:
            var_r5_4 += 1;
            if (var_r5_4 < temp_r0_45) {
                goto loop_114;
            }
        }
block_117:
        temp_r7_4 = M2C_FIELD(arg0_l, u8 ***, 0x6C);
        if (temp_r7_4 != 0) {
            var_r5_5 = 0;
            temp_r0_46 = sub_DllBackGround_00000370(temp_r7_4);
            if ((s64) temp_r0_46 <= 0) {
                goto block_122;
            }
loop_119:
            if (sub_DllBackGround_00000378(temp_r7_4, var_r5_5) == 1) {
                goto block_130;
            }
            sub_DllBackGround_00000380(temp_r7_4, var_r5_5, M2C_FIELD(arg0_l, s32 *, 0x100));
block_121:
            var_r5_5 += 1;
            if (var_r5_5 < temp_r0_46) {
                goto loop_119;
            }
        }
block_122:
        M2C_FIELD(arg0_l, s8 *, 0x251) = 1;
        M2C_FIELD(arg0_l, s8 *, 0xAC) = 1;
        M2C_FIELD(arg0_l, s8 *, 0xD6) = 0;
        M2C_FIELD(arg0_l, s8 *, 0xD7) = 1;
        var_r0_28 = 0;
        M2C_FIELD(arg0_l, s8 *, 0xD8) = 1;
        var_r1 = 0;
        M2C_FIELD(arg0_l, s8 *, 0x17D) = 0;
loop_123:
        temp_r0_47 = var_r0_28 + 1;
        var_r1 += 2;
        temp_r3_3 = arg0_l + (temp_r0_47 * 4);
        M2C_FIELD((arg0_l + (var_r0_28 * 4)), s32 *, 0x180) = -1;
        var_r0_28 = temp_r0_47 + 1;
        M2C_FIELD(temp_r3_3, s32 *, 0x180) = -1;
        if (var_r1 < 0x10) {
            goto loop_123;
        }
        var_r1_2 = 0;
        var_r0_29 = 0;
        M2C_FIELD(arg0_l, s8 *, 0x200) = 1;
loop_125:
        temp_r2 = var_r1_2 + 1;
        M2C_FIELD((arg0_l + (var_r1_2 * 4)), s32 *, 0x1C0) = -1;
        var_r0_29 += 2;
        M2C_FIELD((arg0_l + (temp_r2 * 4)), s32 *, 0x1C0) = -1;
        var_r1_2 = temp_r2 + 1;
        if (var_r0_29 < 0x10) {
            goto loop_125;
        }
        M2C_FIELD(arg0_l, s8 *, 0x201) = 1;
        M2C_FIELD(arg0_l, f32 *, 0x20C) = 0.0f;
        M2C_FIELD(arg0_l, f32 *, 0x210) = 0.0f;
        M2C_FIELD(arg0_l, f32 *, 0x214) = 0.0f;
        return;
    }
    sub_DllBackGround_00000380(temp_r7, var_r5_2, M2C_FIELD(arg0_l, s32 *, 0x104));
    goto block_106;
block_128:
    sub_DllBackGround_00000380(temp_r7_2, var_r5_3, M2C_FIELD(arg0_l, s32 *, 0x104));
    goto block_111;
block_129:
    sub_DllBackGround_00000380(temp_r7_3, var_r5_4, M2C_FIELD(arg0_l, s32 *, 0x104));
    goto block_116;
block_130:
    sub_DllBackGround_00000380(temp_r7_4, var_r5_5, M2C_FIELD(arg0_l, s32 *, 0x104));
    goto block_121;
}
