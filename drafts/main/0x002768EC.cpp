//! 0x002768EC sub_main_002768EC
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
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *);
extern "C" s32 sub_main_0020BB18(void);
extern "C" s32 sub_main_0020BB24(void);
extern "C" s32 sub_main_002880CC(u32, s32);






extern s32 data_00276A80;
extern s32 data_00598B14;
extern s32 data_00598B1C;
extern s32 data_005D66D0;
extern s32 data_0060EF28;
extern s32 data_0066AB78;

extern "C" void sub_main_002768EC(u8 *arg0, s32 arg1, s32 arg2) {
    s32 uninit_r5;
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    s32 *spC;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 var_r0_2;
    s32 var_r7;
    u16 *var_r0;
    u16 temp_r1;
    u32 temp_r0_2;
    u8 *temp_r4;

    sub_main_0020BB18();
    sub_main_0020BB24();
    var_r7 = 0;
    sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48());
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x70);
    var_r0 = M2C_FIELD(&data_0060EF28, u16 **, 0x14);
    if ((var_r0 != 0) && (*var_r0 != 0)) {
        do {
            temp_r1 = *var_r0;
            var_r0 += 2;
            var_r7 += temp_r1;
        } while (*var_r0 != 0);
    }
    if ((s8) ((uninit_r5 & ~0xFF) | 1) != 0) {
        if (!(((arg2 & ~0xFF) | 2) & 0xFF)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if ((var_r0_2 != M2C_FIELD(temp_r4, u8 *, 0x10)) && ((u8) ((((arg1 & ~0xFF) | 2) & ~0xFF00) | (0x1200 & 0xFF00)) == M2C_FIELD(temp_r4, u8 *, 4))) {
            goto block_9;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        spC = &data_00276A80;
        sp0 = &data_005D66D0;
        sp4 = M2C_FIELD(&data_00598B14, s32 *, 0);
        sp8 = M2C_FIELD(&data_00598B14, s32 *, 4);
        sub_main_00178FC0(arg0, &sp0);
        return;
    }
block_9:
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x14);
    temp_r1_2 = temp_r0 & ~M2C_FIELD(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), u8 **, 0x24), s32 *, 0x5C);
    if ((temp_r1_2 == 0) && ((temp_r0 & 2) || (var_r7 == M2C_FIELD(temp_r4, s32 *, 0x18))) && ((temp_r0_2 = (u32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x70), s32 *, 0x14) & 4) >> 2, (temp_r0_2 == 0)) || (sub_main_002880CC(temp_r0_2, temp_r1_2) != 0))) {
        spC = &data_00276A80;
        sp0 = &data_005D66D0;
        sp4 = M2C_FIELD(&data_00598B1C, s32 *, 0);
        sp8 = M2C_FIELD(&data_00598B1C, s32 *, 4);
        sub_main_00178FC0(arg0, &sp0);
        return;
    }
    spC = &data_00276A80;
    sp0 = &data_005D66D0;
    sp4 = M2C_FIELD(&data_00598B14, s32 *, 0);
    sp8 = M2C_FIELD(&data_00598B14, s32 *, 4);
    sub_main_00178FC0(arg0, &sp0);
}
