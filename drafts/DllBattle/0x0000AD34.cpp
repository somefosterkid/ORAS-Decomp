//@flags: fpreg
//! DllBattle:0x0000AD34 sub_DllBattle_0000AD34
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


extern "C" s32 sub_DllBattle_00000390(int);
extern "C" s32 sub_DllBattle_00000398(int);
extern "C" s32 sub_DllBattle_000003A0(int);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000460(void);
extern "C" s32 sub_DllBattle_00000468(...);
extern "C" s32 sub_DllBattle_0003A624(s32);
extern "C" s32 sub_DllBattle_00041608(...);
extern "C" s32 sub_DllBattle_00041934(s32);
extern "C" s32 sub_DllBattle_00047EE4(s32);
extern "C" u8 *sub_DllBattle_00076BF0(s32, int);
extern "C" s32 sub_DllBattle_00078E88(u8 *, int);
extern "C" s32 sub_DllBattle_0007A4E8(u8 *, u8);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007AEAC(s32);
extern "C" s32 sub_DllBattle_0007B274(s32);


















extern s32 data_DllBattle_000DB408;

extern "C" s32 sub_DllBattle_0000AD34(u8 *arg0, u32 *arg1, u8 *arg2) {
    s32 msg = 0x50004;
    u8 temp_r1;
    s32 temp_r4;
    s32 temp_r4_c2;
    s32 temp_r4_c;
    s32 temp_sl;
    s32 var_r7;
    s32 var_sb;
    u16 var_r2;
    u32 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    s32 ahead = M2C_FIELD(arg2, s32 *, 0x14);
    if (!(M2C_FIELD(arg2, s32 *, 8) == 0)) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (!(M2C_FIELD(arg2, s32 *, 0x10) == 0)) {
        var_sb = 1;
    } else {
        var_sb = 0;
    }
    temp_r1 = M2C_FIELD(arg2, s32 *, 0);
    temp_r4 = M2C_FIELD(arg2, s32 *, 4);
    temp_r4_c2 = temp_r4;
    temp_r4_c = temp_r4_c2;
    temp_sl = ahead;
    switch (((u32) (*arg1))) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 4:
        goto sw0_4;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        goto block_8;
    }
block_8:
    goto block_50;
sw0_0:
    sub_DllBattle_00041608(M2C_FIELD(arg0, s32 *, 0xC8), sub_DllBattle_00078E88(M2C_FIELD(arg0, u8 **, 0), temp_r1), (u16) temp_sl, (u8) temp_r4_c, var_r7, var_sb);
    var_r0 = 1;
    goto block_27;
sw0_1:
    if (sub_DllBattle_00047EE4(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
        if (!(var_r7 == 0)) {
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xD0);
            if (!((s32) M2C_FIELD(temp_r4_2, s32 *, 4) <= 0)) {
                do {
                    sub_DllBattle_00000460();
                    M2C_FIELD(temp_r4_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 4) - 1);
                    sub_DllBattle_000003A8(0, 0, 0);
                } while ((s32) M2C_FIELD(temp_r4_2, s32 *, 4) > 0);
            }
            temp_r4_3 = M2C_FIELD(arg0, u8 **, 0xD0);
            {
                u8 * temp_r4_3_in = temp_r4_3;
                sub_DllBattle_00000390(0x50004);
                M2C_FIELD(temp_r4_3_in, s32 *, 4) = (s32) (M2C_FIELD(temp_r4_3_in, s32 *, 4) + 1);
            }
            var_r0 = 2;
        } else {
            if (!((u32) temp_r1 < 4U)) {
                var_r2 = 0x3F;
            } else {
                var_r2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB408) + (temp_r4_c * 2))), u16 *, 0);
            }
            sub_DllBattle_0007A520(arg0 + 0x1F8, 1, var_r2);
            sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
            var_r0 = 4;
        }
block_27:
        *arg1 = var_r0;
        goto block_49;
sw0_4:
        if (!(sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0)) {
            var_r0 = 6;
        } else {
            goto block_49;
        }
        goto block_27;
sw0_2:
        if (sub_DllBattle_00000398(0x50004) == 1) {
            return 0;
        }
        temp_r0_2 = sub_DllBattle_00076BF0(M2C_FIELD(arg0, s32 *, 8), temp_r1);
        if (!(temp_r0_2 != 0)) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x43U);
        sub_DllBattle_0007A4E8(arg0 + 0x1F8, M2C_FIELD(temp_r0_2, u8 *, 0x19));
        sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
        var_r0 = 3;
        goto block_27;
sw0_3:
        if (sub_DllBattle_0007AEAC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_49;
        }
        { u8 ld0 = (u8) temp_r1; sub_DllBattle_00076BF0(M2C_FIELD(arg0, s32 *, 8), ld0);
         }temp_r4_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x820);
        if (!(temp_r4_4 == 0)) {
s32 c7 = 7;
            temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r4_4, u8 **, 0x10), u8 **, 0x10);
            if (!(M2C_FIELD(temp_r0_3, u8 *, 0x4B) == 1)) {
sub_DllBattle_00000468(*M2C_FIELD(temp_r0_3, s32 **, 0x7C) + 0x1C800 + 0xD4, c7);
            }
s32 c71 = 0x71;
            temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r4_4, u8 **, 0x10), u8 **, 0x10);
            if (M2C_FIELD(temp_r0_4, u8 *, 0x4B) == 1) {
                goto block_42;
            }
sub_DllBattle_00000468(*M2C_FIELD(temp_r0_4, s32 **, 0x7C) + 0x1C800 + 0xD4, c71);
        }
block_42:
        var_r0 = 5;
        goto block_27;
sw0_5:
        if (!(sub_DllBattle_00000398(0x50004) == 0)) {
            if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_49;
            }
            temp_r4_5 = M2C_FIELD(arg0, u8 **, 0xD0);
            sub_DllBattle_000003A0(0x1001B);
            M2C_FIELD(temp_r4_5, s32 *, 4) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 4) - 1);
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0);
            {
                u8 * temp_r0_5_in = temp_r0_5;
                M2C_FIELD(temp_r0_5_in, u8 *, 0x81C) = (u8) (M2C_FIELD(temp_r0_5_in, u8 *, 0x81C) | 0x20);
            }
            var_r0 = 6;
            goto block_27;
sw0_6:
            sub_DllBattle_0003A624(M2C_FIELD(arg0, s32 *, 0xC8));
            *arg1 = 7;
            goto block_49;
sw0_7:
            if (sub_DllBattle_00041934(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_49;
            }
            var_r0 = 8;
            goto block_27;
        }
    }
block_49:
    return 0;
block_50:
    return 1;
}
