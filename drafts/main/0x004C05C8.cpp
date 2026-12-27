//@flags: fpreg
//! 0x004C05C8 sub_main_004C05C8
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


extern "C" s32 sub_main_00176688(s32, u8 *);
extern "C" s32 sub_main_001768D4(s32);
extern "C" s32 *sub_main_004BFAEC(u8 *);
extern "C" u32 *sub_main_004BFAF8(u8 *);
extern "C" s32 *sub_main_004BFB14(u8 *);
extern "C" u8 sub_main_004BFC90(u8 *);
extern "C" u32 *sub_main_004BFCB8(u8 *);
extern "C" u8 *sub_main_004BFD54(s32);
extern "C" u8 *sub_main_004BFD60(s32);









static __forceinline void Piece1(u8 *arg2, u16 temp_r0_3, s32 h2) { M2C_FIELD ( arg2 , s8 * , 0x3D ) = ( s8 ) ( ( u32 ) ( temp_r0_3 << 0x10 ) >> h2 ) ; M2C_FIELD ( arg2 , s8 * , 0x3E ) = ( s8 ) ( ( u32 ) ( temp_r0_3 << 8 ) >> h2 ) ; }
static __forceinline void Piece2(u8 *temp_r1, u8 *var_r0_4_in) { M2C_FIELD ( temp_r1 , u8 * , 4 ) = ( u8 ) * ( var_r0_4_in + M2C_FIELD ( var_r0_4_in , s32 * , 0x10 ) ) ; }
extern "C" s32 sub_main_004C05C8(u8 *arg0, u8 *arg2) {
    s32 *temp_r0_2;
    u16 temp_r0_3;
    s32 var_r0;
    u32 *var_r0_3;
    u32 var_r2;
    u32 var_r2_2;
    u32 var_r3;
    int var_ip;
    u8 var_r0_2;
    u8 *temp_ip;
    u8 *temp_lr;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u32 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *var_r0_4;
    var_r0 = sub_main_00176688(M2C_FIELD(arg0, s32 *, 0x3C), arg2);
    if (var_r0 == 0) {
        return var_r0;
    }
    if (!(sub_main_001768D4(var_r0) == 2)) {
        return 0;
    }
    if (!((u32) M2C_FIELD(arg0, u32 *, 8) < 0x02030100U)) {
        s32 h2 = 0x18;
        temp_r0 = sub_main_004BFD54(var_r0);
        M2C_FIELD(arg2, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0);
        M2C_FIELD(arg2, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 2);
        temp_r0_2 = sub_main_004BFB14(temp_r0);
        if (temp_r0_2 == 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = (u8) *temp_r0_2;
        }
        M2C_FIELD(arg2, u8 *, 0x3F) = var_r0_2;
        M2C_FIELD(arg2, M2C_UNK32 *, 0x38) = (M2C_UNK32) M2C_FIELD(temp_r0, M2C_UNK32 *, 0xC);
        temp_r0_3 = *sub_main_004BFAEC(temp_r0);
        M2C_FIELD(arg2, s8 *, 0x3C) = (s8) temp_r0_3;
        Piece1(arg2, temp_r0_3, h2);
        var_r0_3 = sub_main_004BFAF8(temp_r0);
block_8:
        if (var_r0_3 == 0) {
            var_r0 = 1;
            return var_r0;
        }
        var_r3 = 0;
loop_10:
        if (var_r3 >= (u32) *var_r0_3) {
            var_r0 = 1;
            return var_r0;
        }
        s32 h0 = 0;
        temp_r0_4 = (var_r3 * 0xD) + arg2;
        u32 h3 = *var_r0_3;
        temp_r1 = temp_r0_4 + 4;
        if (!(var_r3 >= (u32) h3)) {
            temp_r0_5 = (u32 *)((u8 *)(var_r0_3) + (var_r3 * 8));
            if (M2C_FIELD(temp_r0_5, u16 *, 4) == 0x220E) {
                var_r0_4 = (u8 *)(M2C_FIELD(temp_r0_5, s32 *, 8) + var_r0_3);
                goto block_15;
            }
        }
        var_r0_4 = 0;
block_15:
        M2C_FIELD(temp_r1, u8 *, 0x0) = (u8) M2C_FIELD(var_r0_4, u8 *, h0);
        M2C_FIELD(temp_r1, u8 *, 1) = (u8) M2C_FIELD(var_r0_4, u8 *, 1);
        M2C_FIELD(temp_r1, u8 *, 2) = (u8) M2C_FIELD(var_r0_4, u8 *, 2);
        M2C_FIELD(temp_r1, u8 *, 3) = (u8) M2C_FIELD(var_r0_4, u8 *, 3);
        M2C_FIELD(temp_r1, u8 *, 0xA) = (u8) M2C_FIELD(M2C_FIELD(var_r0_4, s32 *, 8) + var_r0_4, s32 *, h0);
        if ((u32) M2C_FIELD(arg0, u32 *, 8) < 0x02030100U) {
            goto block_21;
        }
        u8 * var_r0_4_in = var_r0_4;
        Piece2(temp_r1, var_r0_4_in);
        var_r2 = (u16)h0;
loop_17:
        temp_sb = temp_r1 + var_r2;
        temp_ip = M2C_FIELD(var_r0_4, s32 *, 0x10) + var_r0_4 + var_r2;
        var_r2 += 1;
        M2C_FIELD(temp_sb, u8 *, 5) = (u8) M2C_FIELD(temp_ip, u8 *, 1);
        u32 h1 = var_r2;
        if (h1 < 2U) {
            goto loop_17;
        }
block_18:
        if ((u32) M2C_FIELD(arg0, u32 *, 8) < 0x02030100U) {
            goto block_22;
        }
        M2C_FIELD(temp_r1, u8 *, 7) = (u8) M2C_FIELD(var_r0_4, u8 *, 0x14);
        M2C_FIELD(temp_r1, u8 *, 8) = (u8) M2C_FIELD(var_r0_4, u8 *, 0x15);
        M2C_FIELD(temp_r1, u8 *, 9) = (u8) M2C_FIELD(var_r0_4, u8 *, 0x16);
    } else {
        temp_r0_6 = sub_main_004BFD60(var_r0);
        M2C_FIELD(arg2, u16 *, 0) = (u16) M2C_FIELD(temp_r0_6, u16 *, 0);
        M2C_FIELD(arg2, u16 *, 2) = (u16) M2C_FIELD(temp_r0_6, u16 *, 2);
        M2C_FIELD(arg2, u8 *, 0x3F) = sub_main_004BFC90(temp_r0_6);
        M2C_FIELD(arg2, f32 *, 0x38) = 1.0f;
        M2C_FIELD(arg2, s8 *, 0x3C) = 0x7F;
        M2C_FIELD(arg2, s8 *, 0x3D) = 0;
        M2C_FIELD(arg2, s8 *, 0x3E) = 0;
        var_r0_3 = sub_main_004BFCB8(temp_r0_6);
        goto block_8;
block_21:
        M2C_FIELD(temp_r1, u8 *, 4) = 0x7FU;
        M2C_FIELD(temp_r1, s8 *, 5) = 0;
        M2C_FIELD(temp_r1, s8 *, 6) = 127;
        goto block_18;
block_22:
        M2C_FIELD(temp_r1, u8 *, 7) = 0x40U;
        M2C_FIELD(temp_r1, u8 *, 8) = 0U;
        M2C_FIELD(temp_r1, u8 *, 9) = 0U;
    }
    var_ip = M2C_FIELD(temp_r1, u8 *, 0xA);
    if (!((s32) var_ip <= 2)) {
        var_ip = 2;
        var_r2_2 = 0;
    } else {
        var_r2_2 = 0;
        if (!IsIndexValid(0, var_ip)) {
            goto block_27;
        }
    }
loop_26:
    temp_lr = temp_r1 + var_r2_2;
    temp_sb_2 = M2C_FIELD(var_r0_4, s32 *, 8) + var_r0_4 + var_r2_2;
    var_r2_2 += 1;
    M2C_FIELD(temp_lr, u8 *, 0xB) = (u8) M2C_FIELD(temp_sb_2, u8 *, 4);
    if (var_ip > var_r2_2) {
        goto loop_26;
    }
block_27:
    var_r3 += 1;
    if (var_r3 < 4U) {
        goto loop_10;
    }
    var_r0 = 1;
    return var_r0;
}
