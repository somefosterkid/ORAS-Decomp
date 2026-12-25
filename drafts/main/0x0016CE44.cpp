//@flags: fpreg
//! 0x0016CE44 sub_main_0016CE44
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_001776D0(...);


extern u8 *data_00616DA4;
extern u8 *data_0061E3DC;

extern "C" void sub_main_0016CE44(void) {
    u8 *sp0;
    u8 *sp4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    s8 var_r3;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sl;

    u8 *temp_r1_s1D8 = temp_r1 + 0x1D8;
    temp_r1 = data_0061E3DC + 0x400;
    temp_sb = data_0061E3DC + 0x400 + 0x58;
    temp_sl = data_0061E3DC + 0x298;
    temp_r5 = data_0061E3DC + 0x6A0;
    if (M2C_FIELD(data_0061E3DC, s32 *, 8) & 0x200) {
        if (M2C_FIELD(temp_r1_s1D8, s32 *, 0x4) != 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        M2C_FIELD(data_0061E3DC, s8 *, 0x81C) = var_r3;
    }
    M2C_FIELD(temp_r5, s8 *, 0xCC) = 0;
    if (M2C_FIELD(temp_r1_s1D8, s32 *, 0x0) != 0) {
        temp_r1_2 = M2C_FIELD(data_00616DA4, u8 **, 0x80C);
        if (temp_r1_2 != 0) {
            temp_r4 = M2C_FIELD(temp_r1_2, u8 **, 8);
            M2C_FIELD(data_0061E3DC, s32 *, 0x6A0) = sub_main_001776D0(M2C_FIELD(temp_r4, s32 *, 0));
            M2C_FIELD(temp_r5, s32 *, 0x48) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
        } else {
            M2C_FIELD(temp_r5, s8 *, 0xCC) = 1;
            sub_main_001776D0(0x10);
        }
    } else {
        sub_main_001776D0(0x10);
    }
    var_r4 = 0;
loop_13:
    temp_r1_3 = temp_sb + (var_r4 * 0x18);
    if (M2C_FIELD(temp_r1_3, u8 *, 0x15) != 0) {
        if (M2C_FIELD(temp_r1_3, s32 *, 0x10) != 0) {
            temp_r1_4 = M2C_FIELD((data_00616DA4 + (var_r4 * 4)), u8 **, 0x810);
            if (temp_r1_4 != 0) {
                temp_r7 = M2C_FIELD(temp_r1_4, u8 **, 8);
                temp_r8 = data_0061E3DC + 0x6A0;
                if (var_r4 != 0x10) {
                    temp_r0 = data_0061E3DC + 0x400 + 0x58 + (var_r4 * 0x18);
                    sp0 = temp_r0;
                    sp4 = temp_r0;
                    temp_r1_5 = temp_r8 + (var_r4 * 4);
                    M2C_FIELD(temp_r1_5, s32 *, 4) = sub_main_001776D0(M2C_FIELD(temp_r7, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0));
                    M2C_FIELD(temp_r1_5, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r7, s32 *, 8));
                    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 8);
                    if ((temp_r0_2 != 0x1400) && (temp_r0_3 = (temp_r0_2 - 0x1400) - 1, (temp_r0_3 != 0))) {
                        if (temp_r0_3 == 1) {
                            var_r0 = 2;
                        } else if (temp_r0_3 != 5) {
                            var_r0 = 0;
                        } else {
                            var_r0 = 4;
                        }
                    } else {
                        var_r0 = 1;
                    }
                    var_r2 = M2C_FIELD(sp0, s32 *, 0xC);
                    if (var_r2 == 0) {
                        var_r2 = M2C_FIELD(sp0, s32 *, 4) * var_r0;
                    }
                    M2C_FIELD(temp_r1_5, s32 *, 0x8C) = var_r2;
                    goto block_34;
                }
                M2C_FIELD(temp_r8, s32 *, 0) = sub_main_001776D0(M2C_FIELD(temp_r7, s32 *, 0));
                M2C_FIELD(temp_r8, s32 *, 0x48) = (s32) M2C_FIELD(temp_r7, s32 *, 8);
                return;
            }
            M2C_FIELD(temp_r5, s8 *, 0xCC) = 1;
            sub_main_001776D0(var_r4);
            goto block_34;
        }
        sub_main_001776D0(var_r4);
        goto block_34;
    }
    temp_r0_4 = temp_r5 + (var_r4 * 4);
    M2C_FIELD(temp_r0_4, u8 **, 0x4C) = (u8 *) (temp_sl + (var_r4 * 0x10));
    M2C_FIELD((temp_r0_4 + 0x4C), s32 *, 0x40) = 0;
block_34:
    var_r4 += 1;
    if (var_r4 >= 0x10) {
        return;
    }
    goto loop_13;
}
