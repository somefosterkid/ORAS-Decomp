//@flags: fpreg
//! DllBattle:0x000AC00C sub_DllBattle_000AC00C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj1B.h"
#include "DllBattle/Unk_DllBattle_Obj24.h"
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0002E47C(...);
extern "C" s32 sub_DllBattle_0004CA54(u8 *);



extern s32 data_DllBattle_000E0BBB;

static __forceinline u8 Step1(u32 var_r6, u8 &temp_r8_c, u8 *temp_r5) {
    u8 temp_r8;
    if (var_r6 >= 6U) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r8 = M2C_FIELD(((var_r6 * 5) + temp_r5), u8 *, 9);
            temp_r8_c = temp_r8;
    return temp_r8;
}
static __forceinline void Step2(u8 *arg0, u8 *temp_r0_2, u8 *temp_r0_3, u8 *temp_r0_4, u8 *temp_r4) {
    u8 **temp_r0;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x194);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0xC)(temp_r0);
        if (M2C_FIELD(temp_r4, Unk_DllBattle_Obj24 **, 0x50)->Get24() != 0) {
            temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x50);
            if (temp_r0_2 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r0_2, 0);
            }
            sub_DllBattle_0004CA54(temp_r4);
            temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x50);
            if (temp_r0_3 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r0_3, 1);
                temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0x50);
                M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_4);
            }
        }
    }
}
extern "C" s32 sub_DllBattle_000AC00C(u8 *arg0, Unk_DllBattle_Obj1B *arg1) {
    s32 var_r0;
    u32 var_r4;
    u32 var_r6;
    u8 temp_r0_5;
    u8 temp_r8;
    u8 temp_r8_c;
    u8 **temp_r0;
    u8 **temp_r0_6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r4 = arg0 + 0x144;
    Step2(arg0, temp_r0_2, temp_r0_3, temp_r0_4, temp_r4);
    if (M2C_FIELD(arg0, u8 *, 0x1B7) != 0) {
        var_r0 = 0;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_r0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C6) != 0) {
        if (arg1 != 0) {
            arg1->Set1B(1);
        }
        var_r0 = 2;
        return var_r0;
    }
    arg1->Set1B(0);
    var_r4 = 0;
    do {
        temp_r5 = arg0 + 0x144;
        u8 *p_data_DllBattle_000E0BBB = (u8 *)&data_DllBattle_000E0BBB;
        temp_r0_5 = M2C_FIELD((p_data_DllBattle_000E0BBB + var_r4), u8 *, 0);
        switch (temp_r0_5) {
            /* irregular */
        case 0:
            var_r6 = 0;
block_21:
            temp_r8 = Step1(var_r6, temp_r8_c, temp_r5);
            if (M2C_FIELD((temp_r5 + var_r6), u8 *, 0x7C) != 0) {
                temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0);
                sub_DllBattle_0002E47C(arg1, M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u8), 0x94)(temp_r0_6, M2C_FIELD((p_data_DllBattle_000E0BBB + var_r4), u8 *, 0)), temp_r8_c);
                temp_r0_7 = arg0 + 0x5C;
                if (var_r4 >= 3U) {
                    sub_DllBattle_000003A8(0, 0, 0);
                } else {
                    temp_r1 = temp_r0_7 + var_r4;
                    M2C_FIELD(temp_r0_7, s8 *, 0x30) = 0;
                    M2C_FIELD(temp_r1, s8 *, 0x31) = 0;
                    M2C_FIELD(temp_r1, s8 *, 0x34) = 0;
                }
            }
            break;
        case 2:
            var_r6 = 1;
            goto block_21;
        case 4:
            var_r6 = 2;
            goto block_21;
        }
        var_r4 = (u32) (u8) (var_r4 + 1);
    } while (var_r4 < 3U);
    return 1;
}
