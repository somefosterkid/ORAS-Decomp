//@flags: fpreg
//! 0x00227674 sub_main_00227674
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


extern "C" s32 sub_main_0017E9BC(void);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00552874(s32 *, u8 *, u8 * *);




extern s32 data_006124E0;

extern "C" void sub_main_00227674(u8 *arg0) {
    s32 uninit_r4;
    u8 *sp0;
    s32 sp4;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r4;

    if (M2C_FIELD(&data_006124E0, u8 *, 0x11) != 0) {
        temp_r0 = sub_main_0017F058();
        if (temp_r0 != 0) {
            var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
        } else {
            var_r0 = 0;
        }
        var_r0_2 = var_r0 + 0x88;
    } else {
        temp_r0_2 = sub_main_0017F058();
        if (temp_r0_2 != 0) {
            var_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        } else {
            var_r0_3 = 0;
        }
        var_r0_2 = var_r0_3 + 0x58;
    }
    sub_main_0017E9BC();
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 **, 8);
loop_10:
    if (var_r4 != M2C_FIELD(arg0, u8 **, 0x14)) {
        temp_r3 = M2C_FIELD(var_r4, u8 **, 0x18);
        do {
            temp_r0_3 = M2C_FIELD(temp_r3, s32 *, 4) - 1;
            M2C_FIELD(temp_r3, s32 *, 4) = temp_r0_3;
        } while (0 != 0);
        if ((temp_r0_3 == 0) && (M2C_FIELD(temp_r3, u8 *, 8) == 0)) {
            M2C_FIELD(temp_r3, u8 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r3);
        }
        var_r0_4 = M2C_FIELD(var_r4, u8 **, 0xC);
        temp_r1 = var_r4;
        if (var_r0_4 != 0) {
            do {
                var_r4 = var_r0_4;
                var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 8);
            } while (var_r0_4 != 0);
        } else {
            var_r0_5 = M2C_FIELD(var_r4, u8 **, 4);
            if (temp_r1 == M2C_FIELD(var_r0_5, u8 **, 0xC)) {
                do {
                    var_r4 = var_r0_5;
                    var_r0_5 = M2C_FIELD(var_r0_5, u8 **, 4);
                } while (var_r4 == M2C_FIELD(var_r0_5, u8 **, 0xC));
            }
            if (M2C_FIELD(var_r4, u8 **, 0xC) != var_r0_5) {
                var_r4 = var_r0_5;
            }
        }
        sp0 = temp_r1;
        sub_main_00552874(&sp4, arg0 + 4, &sp0);
        goto loop_10;
    }
    temp_r0_4 = M2C_FIELD(arg0, u16 *, 0x28);
    M2C_FIELD(arg0, u16 *, 0x30) = temp_r0_4;
    M2C_FIELD(arg0, u16 *, 0x38) = temp_r0_4;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    if ((s8) ((uninit_r4 & ~0xFF) | 1) != 0) {
        sub_main_0017EA10(var_r0_2);
    }
}
