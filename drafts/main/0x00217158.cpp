//! 0x00217158 sub_main_00217158
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_StructorLayouts.h"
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


extern "C" u64 sub_main_00216BD4(Unk_main_vtable_005DAD0C *, u32 *, s32, u8 *);
extern "C" s32 sub_main_002172A8(u32 *, Unk_main_vtable_005DAD0C *, u32, u32);


extern s32 data_005D5968;

extern "C" u64 sub_main_00217158(Unk_main_vtable_005DAD0C *self, u32 *arg1, s32 arg2, u8 *arg3) {
    s32 spC;
    s32 *sp0;
    s8 sp4;
    s16 sp6;
    u32 sp8;
    s32 *temp_r1;
    s32 temp_r0_3;
    u16 temp_r0_2;
    u32 *var_r4;
    u32 temp_r0;
    u32 var_r3;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r7;

    var_r4 = arg1;
    var_r5 = M2C_FIELD(self, u32 *, 4);
    var_r7 = self->field_8;
loop_6:
    if (var_r5 != self->field_C) {
block_1:
        sp0 = (s32 *)3;
        sub_main_002172A8(&sp8, self, var_r5, var_r7);
        if ((sp8 != 0) || ((spC & 1) && (spC != 0))) {
            var_r5 = sp8;
            var_r7 = spC;
        } else {
            sp0 = 0;
            sub_main_002172A8(&sp8, self, var_r5, var_r7);
            var_r5 = M2C_FIELD(&sp8, u32 *, 0);
            var_r7 = M2C_FIELD(&sp8, u32 *, 4);
        }
        goto loop_6;
    }
    if (((var_r5 != 0) || ((self->m_10 | var_r7) & 1)) && (var_r7 != self->m_10)) {
        goto block_1;
    }
    temp_r0_2 = M2C_FIELD(var_r4, u16 *, 0x40);
    if (temp_r0_2 != 0) {
        var_r5_2 = temp_r0_2 >> 1;
        if (var_r5_2 != 0) {
            do {
                sp4 = 0;
                sp0 = &data_005D5968;
                sp6 = var_r5_2 & 3;
                temp_r0_3 = M2C_FIELD(var_r4, s32 *, 4);
                temp_r1 = (s32 *)(self + (temp_r0_3 >> 1));
                if (!(temp_r0_3 & 1)) {
                    var_r3 = M2C_FIELD(var_r4, u32 *, 0);
                } else {
                    var_r3 = *(s32 *)(*temp_r1 + M2C_FIELD(var_r4, u32 *, 0));
                }
                ((s32 (*)(u32 *, s32 *, s32 **)) var_r3)(&sp8, temp_r1, &sp0);
                var_r5_2 = var_r5_2 >> 2;
                var_r4 += 8;
            } while (var_r5_2 != 0);
        }
        temp_r0 = M2C_FIELD(var_r4, u32 *, 0);
        M2C_FIELD(self, u32 *, 4) = temp_r0;
        self->field_8 = M2C_FIELD(var_r4, u32 *, 4);
        return (u64) temp_r0;
    }
    return sub_main_00216BD4(self, var_r4, arg2, arg3);
}
