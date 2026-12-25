//! 0x0015D5B8 sub_main_0015D5B8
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


extern "C" s32 sub_main_0015D930(void);
extern "C" s32 sub_main_00164EC0(void);
extern "C" s32 sub_main_00164ED0(void);



extern s32 data_0066E008;

extern "C" void sub_main_0015D5B8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argB) {
    s32 sp8;
    s32 spC;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_ip;
    s32 var_lr;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r1;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;
    u16 temp_r2;
    u16 temp_r3;
    u32 temp_r0_3;
    u32 temp_r8_3;
    u32 temp_sb;
    u32 temp_sb_c2;
    u32 temp_sb_c;
    u8 *temp_r1_2;

    sp8 = arg2;
    spC = arg3;
    temp_r0 = M2C_FIELD(&arg9, s32 *, 0);
    if (temp_r0 == 0x500) {
        var_lr = 0;
        var_r0 = 1;
        goto block_14;
    }
    temp_r0_2 = (temp_r0 - 0x500) - 1;
    switch (temp_r0_2) {                            /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        var_lr = 1;
        var_r0 = 2;
block_14:
        var_r7 = 1;
block_6:
        temp_r8 = arg4 - 0x8057;
        if (arg4 == 0x8057) {
            var_r1 = 3;
            goto block_20;
        }
        if (arg4 < 0x8057) {
            temp_r1 = (arg4 - 0x8000) - 0x51;
            switch (temp_r1) {                      /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                var_r1 = 1;
                goto block_20;
            case 5:                                 /* switch 2 */
                var_r1 = 4;
                goto block_20;
            }
        } else {
            if (temp_r8 == 1) {
                var_r1 = 0;
                goto block_20;
            }
            if (((temp_r8 - 0xD00) - 0xB) == 0) {
                var_r1 = 2;
block_20:
                temp_r8_2 = (arg8 - 0x8000) - 0x57;
                if (arg8 == 0x8057) {
                    var_ip = 2;
                    var_r8 = 3;
                    goto block_33;
                }
                if (arg8 < 0x8057) {
                    temp_ip = (arg8 - 0x8000) - 0x51;
                    switch (temp_ip) {              /* switch 3; irregular */
                    case 0:                         /* switch 3 */
                        var_ip = 3;
                        var_r8 = 1;
                        goto block_33;
                    case 5:                         /* switch 3 */
                        var_ip = 2;
                        var_r8 = 4;
                        goto block_33;
                    }
                } else {
                    if (temp_r8_2 == 1) {
                        var_ip = 4;
                        var_r8 = 0;
                        goto block_33;
                    }
                    if (((temp_r8_2 - 0xD00) - 0xB) == 0) {
                        var_ip = 2;
                        var_r8 = 2;
block_33:
                        if ((arg2 != 0) && (arg3 != 0)) {
                            if ((arg6 != 0) && (arg7 != 0)) {
                                temp_r1_2 = (u8 *) (M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x20) * 0x1C));
                                M2C_FIELD(temp_r1_2, s8 *, 0) = 3;
                                M2C_FIELD(temp_r1_2, s32 *, 4) = arg1;
                                M2C_FIELD(temp_r1_2, s32 *, 8) = arg5;
                                temp_r7 = (((M2C_FIELD(temp_r1_2, s32 *, 0x14) & ~7) | (var_r1 & 7)) & ~0x38) | (0x38 & (var_r8 * 8));
                                M2C_FIELD(temp_r1_2, s32 *, 0x14) = temp_r7;
                                M2C_FIELD(temp_r1_2, s16 *, 0xC) = (s16) arg2;
                                M2C_FIELD(temp_r1_2, s16 *, 0xE) = (s16) arg3;
                                M2C_FIELD(temp_r1_2, s16 *, 0x10) = (s16) (arg6 * var_r0);
                                M2C_FIELD(temp_r1_2, s16 *, 0x12) = (s16) (arg7 * var_r7);
                                if (M2C_FIELD(&arg9, s32 *, 4) == 0) {
                                    var_r0_2 = temp_r7 & ~0x40;
                                } else {
                                    temp_r8_3 = (u32) M2C_FIELD(temp_r1_2, s16 *, 0x10);
                                    temp_sb = (u32) M2C_FIELD(temp_r1_2, s16 *, 0xC);
                                    temp_sb_c2 = temp_sb;
                                    temp_sb_c = temp_sb_c2;
                                    temp_r2 = (u16) temp_r8_3;
                                    temp_r3 = (u16) temp_sb_c;
                                    if (((u32) temp_r2 >= (u32) temp_r3) && ((u32) (temp_r8_3 >> 0x10) >= (u32) (temp_sb_c >> 0x10))) {

                                    } else {
                                        if (var_r0 != 2) {
                                            var_r0_3 = arg5 - ((temp_r3 - temp_r2) * ((temp_r8_3 >> 0x10) - 1) * var_ip);
                                        } else {
                                            var_r0_4 = temp_r3 - temp_r2;
                                            if (var_ip == 3) {
                                                var_r8_2 = 0x10;
                                            } else {
                                                var_r8_2 = 8;
                                            }
                                            if (var_r0_4 & var_r8_2) {
                                                var_r0_4 -= var_r8_2;
                                            }
                                            temp_r0_3 = var_r0_4 * (arg7 - 1) * var_ip;
                                            var_r0_3 = arg5 - ((s32) (temp_r0_3 + (temp_r0_3 >> 0x1F)) >> 1);
                                        }
                                        M2C_FIELD(temp_r1_2, s32 *, 8) = var_r0_3;
                                    }
                                    var_r0_2 = temp_r7 | 0x40;
                                }
                                temp_r0_4 = (var_r0_2 & ~0x180) | (0x180 & (var_lr << 7));
                                M2C_FIELD(temp_r1_2, s32 *, 0x14) = temp_r0_4;
                                if (argB == 0x20) {
                                    var_r0_5 = temp_r0_4 | 0x200;
                                } else {
                                    var_r0_5 = temp_r0_4 & ~0x200;
                                }
                                M2C_FIELD(temp_r1_2, s32 *, 0x14) = (s32) (var_r0_5 & ~0xC00);
                                sub_main_00164EC0();
                                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
                                if ((M2C_FIELD(&data_0066E008, u8 **, 0xA0) == arg0) && (M2C_FIELD(&data_0066E008, u8 *, 0x12) != 0) && (M2C_FIELD(&data_0066E008, u8 *, 0x11) == 0)) {
                                    M2C_FIELD(&data_0066E008, u8 *, 0x11) = 1U;
                                    sub_main_0015D930();
                                }
                                sub_main_00164ED0();
                                return;
                            }
                        }
                    }
                }
            } else {
                return;
            }
        }
        break;
    case 1:                                         /* switch 1 */
        var_lr = 2;
        var_r0 = 2;
        var_r7 = 2;
        goto block_6;
    }
}
