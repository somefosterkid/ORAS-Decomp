//! 0x0052C714 sub_main_0052C714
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" s32 sub_main_00568310(u8 * *, u8 *, u16 *);





extern s32 data_005DAC48;

extern "C" void sub_main_0052C714(s32 arg0, u8 *arg1) {
    u8 *sp4;
    u8 *sp8;
    s32 *sp10;
    u16 sp20;
    s32 sp24;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_sb;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r1_2;
    u8 *var_r2;
    u8 *var_r3;

    temp_r0 = sub_main_001712AC( 0xE1A0100C, 3, sub_main_00171F48());
    if ((temp_r0 != 0) && (temp_r0_2 = M2C_FIELD(temp_r0, u8 **, 0xC), (temp_r0_2 != 0))) {
        var_r0 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
    } else {
        var_r0 = 0;
    }
    sub_main_001736A0(&sp10, var_r0 + 0x58);
    do {
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
    } while (0 != 0);
    temp_ip = (u8 *) (arg0 + 4);
    sp20 = M2C_FIELD(arg1, u16 *, 0x60);
    sp24 = 0;
    var_r3 = M2C_FIELD(temp_ip, u8 **, 0x10);
    temp_sb = var_r3;
    var_r2 = M2C_FIELD(var_r3, u8 **, 4);
    var_r1 = 1;
    if (var_r2 != 0) {
        do {
            var_r3 = var_r2;
            if ((u32) sp20 < (u32) M2C_FIELD(var_r2, u16 *, 0x10)) {
                var_r2 = M2C_FIELD(var_r3, u8 **, 8);
                var_r1 = 1;
            } else {
                var_r2 = M2C_FIELD(var_r3, u8 **, 0xC);
                var_r1 = 0;
            }
        } while (var_r2 != 0);
    }
    if (M2C_FIELD(temp_ip, u8 *, 0x18) == 0) {
        var_r0_2 = var_r3;
        if (var_r1 != 0) {
            if (var_r0_2 != M2C_FIELD(temp_sb, u8 **, 8)) {
                if ((M2C_FIELD(var_r0_2, u8 *, 0) == 0) && (M2C_FIELD(M2C_FIELD(var_r0_2, u8 **, 4), u8 **, 4) == var_r0_2)) {
                    var_r0_2 = M2C_FIELD(var_r3, u8 **, 0xC);
                } else {
                    var_r1_2 = M2C_FIELD(var_r0_2, u8 **, 8);
                    if (var_r1_2 != 0) {
                        var_r0_3 = M2C_FIELD(var_r1_2, u8 **, 0xC);
                        if (var_r0_3 != 0) {
                            do {
                                var_r1_2 = var_r0_3;
                                var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 0xC);
                            } while (var_r0_3 != 0);
                        }
                        var_r0_2 = var_r1_2;
                    } else {
                        var_r0_2 = M2C_FIELD(var_r3, u8 **, 4);
                        if (var_r3 == M2C_FIELD(var_r0_2, u8 **, 8)) {
                            do {
                                temp_r1 = var_r0_2;
                                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 4);
                            } while (temp_r1 == M2C_FIELD(var_r0_2, u8 **, 8));
                        }
                    }
                }
                goto block_25;
            }
            goto block_27;
        }
block_25:
        if ((u32) M2C_FIELD(var_r0_2, u16 *, 0x10) >= (u32) sp20) {
            sp8 = var_r0_2;
            M2C_FIELD(&sp8, s8 *, 4) = 0;
        } else {
            goto block_27;
        }
    } else {
block_27:
        sub_main_00568310(&sp4, temp_ip, &sp20);
        sp8 = sp4;
        M2C_FIELD(&sp8, s8 *, 4) = 1;
    }
    M2C_FIELD(sp8, u8 **, 0x14) = arg1;
    sp10 = &data_005DAC48;
    sub_main_0017363C(&sp10);
}
