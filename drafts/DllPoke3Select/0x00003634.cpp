//@flags: fpreg
//! DllPoke3Select:0x00003634 sub_DllPoke3Select_00003634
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


extern "C" s32 sub_DllPoke3Select_0000033C(s32, s32, int, int);
extern "C" s32 sub_DllPoke3Select_000003A4(...);
extern "C" s32 sub_DllPoke3Select_00000424(u8 *, s32);
extern "C" s32 sub_DllPoke3Select_0000042C(s32, u8 *);




static __forceinline void Part1(u8 *obj1) { sub_DllPoke3Select_0000033C ( M2C_FIELD ( obj1 , s32 * , 4 ) , M2C_FIELD ( M2C_FIELD ( obj1 , u8 * * , 0x6C ) , s32 * , 0x1D0 ) , 0 , - 1 ) ; sub_DllPoke3Select_00000424 ( M2C_FIELD ( obj1 , u8 * * , 0x6C ) , M2C_FIELD ( obj1 , s32 * , 4 ) ) ; }
static __forceinline void Part2(u8 **temp_r0_4_1, u8 *obj2) { if ( ! ( temp_r0_4_1 == 0 ) ) { M2C_FIELD ( * temp_r0_4_1 , s32 ( * * ) ( ... ) , 4 ) ( temp_r0_4_1 ) ; M2C_FIELD ( obj2 , u8 * * * , 0x98 ) = 0 ; } }
extern "C" s32 sub_DllPoke3Select_00003634(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    var_r7 = 1;
    var_r4 = 0;
    do {
        temp_r5 = M2C_FIELD((arg0 + (var_r4 * 4)), u8 **, 0x84);
        if (temp_r5 == 0) {
            goto block_11;
        }
        s32 temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x74);
        if (temp_r0 == 0) {
            Part1(temp_r5);
            M2C_FIELD(temp_r5, s32 *, 0x74) = 1;
            goto block_9;
        } else if (temp_r0 == 1) {
            sub_DllPoke3Select_0000042C(M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r5, u8 **, 0x6C));
            s32 const &c0 = 2;
            M2C_FIELD(temp_r5, s32 *, 0x74) = c0;
        } else if (!(temp_r0 != 2)) {
            var_r0 = 1;
            goto block_10;
        }
block_9:
        ;
        var_r0 = 0;
block_10:
        ;
        var_r7 &= var_r0;
block_11:
        ;
        var_r4 += 1;
    } while (var_r4 < 3);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (!(temp_r0_2 == 0)) {
        if (temp_r0_2 == 1) {
            goto block_18;
        } else if (!(temp_r0_2 != 2)) {
            var_r0_2 = 1;
        } else {
            goto block_25;
        }
    } else {
        sub_DllPoke3Select_000003A4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x78), u8 **, 0x14), s32 *, 0x38), M2C_FIELD(arg0, u8 ***, 0x94));
        M2C_FIELD(arg0, s32 *, 0xE4) = 1;
        goto block_25;
block_18:
        ;
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x94);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(...), 0x14)(temp_r0_3);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x98);
        Part2(temp_r0_4, arg0);
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x94);
        if (temp_r0_5 == 0) {
        } else {
            M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
            M2C_FIELD(arg0, u8 ***, 0x94) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xE4) = 2;
block_25:
        ;
        var_r0_2 = 0;
    }
    temp_r7 = var_r7 & var_r0_2;
    if (temp_r7 == 0) {
        return temp_r7;
    } else {
        var_r4_2 = 0;
    }
loop_29:
    ;
    temp_r5_2 = arg0 + (var_r4_2 * 4);
    temp_r0_6 = M2C_FIELD(temp_r5_2, u8 ***, 0x84);
    if (!(temp_r0_6 == 0)) {
        M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
        M2C_FIELD(temp_r5_2, u8 ***, 0x84) = 0;
    }
    var_r4_2 += 1;
    if (var_r4_2 < 3) {
        goto loop_29;
    }
    return temp_r7;
}
