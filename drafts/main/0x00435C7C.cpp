//@flags: fpreg
//! 0x00435C7C sub_main_00435C7C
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


extern "C" s32 sub_main_0015F2BC(...);
extern "C" s32 sub_main_00163AFC(...);
extern "C" u32 sub_main_00171F48(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_00426274(...);
extern "C" s32 sub_main_00426994(...);
extern "C" s32 sub_main_00426FC0(...);







extern s32 data_00588A2C;
extern s32 data_0066AB78;

extern "C" void sub_main_00435C7C(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    s32 *var_r0;
    u8 *var_r0_2;
    s32 *var_r0_3;
    u8 *var_r0_4;

    M2C_FIELD(arg0, s32 *, 0xB0) = 0x64;
    if (sub_main_0015F2BC() == 0) {
        temp_r0 = sub_main_00171F48();
        var_r5 = 0;
        if (temp_r0 == 0) {
            var_r0 = &data_0066AB78 + 4;
            goto block_16;
        }
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_0066AB78, u8 **, 0x44), s32 *, 0);
        if (!(temp_r0 < (u32) ((s32) (M2C_FIELD(M2C_FIELD(&data_0066AB78, u8 **, 0x44), s32 *, 4) - temp_r1) >> 2))) {
            sub_main_001788F4(&data_00588A2C, 0x49, 0xE0000003, 0);
            var_r0_2 = (u8 *)-1;
block_6:
            if (M2C_FIELD(var_r0_2, s32 *, 0xC) != 0) {
                temp_r0_2 = sub_main_00171F48();
                if (temp_r0_2 == 0) {
                    var_r0_3 = &data_0066AB78 + 4;
                    goto block_18;
                }
                temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_0066AB78, u8 **, 0x44), s32 *, 0);
                if (!(temp_r0_2 < (u32) ((s32) (M2C_FIELD(M2C_FIELD(&data_0066AB78, u8 **, 0x44), s32 *, 4) - temp_r1_2) >> 2))) {
                    sub_main_001788F4(&data_00588A2C, 0x49, 0xE0000003, 0);
                    var_r0_4 = (u8 *)-1;
block_12:
                    var_r5 = M2C_FIELD(var_r0_4, s32 *, 0xC);
                } else {
                    var_r0_3 = *(s32 * *)(temp_r1_2 + (temp_r0_2 * 4));
block_18:
                    var_r0_4 = M2C_FIELD(var_r0_3, u8 **, 0x10);
                    if (var_r0_4 != 0) {
                        goto block_12;
                    }
                }
                sub_main_00163AFC(var_r5, 1);
            }
        } else {
            var_r0 = (s32 *) (*(s32 *)(temp_r1 + (temp_r0 * 4)));
block_16:
            var_r0_2 = M2C_FIELD(var_r0, u8 **, 0x10);
            if (var_r0_2 != 0) {
                goto block_6;
            }
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x148), s32 *, 0x2C) != 0) {
        sub_main_00426274(M2C_FIELD(arg0, u8 **, 0x148));
        sub_main_00426FC0(M2C_FIELD(arg0, u8 **, 0x148));
        sub_main_00426994(M2C_FIELD(arg0, u8 **, 0x148));
    }
}
