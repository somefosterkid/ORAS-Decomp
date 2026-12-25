//@flags: fpreg
//! DllField:0x000BA1B4 sub_DllField_000BA1B4
#include "types.h"
#include <string.h>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "Unk_Rec36_DllField_000051D8.h"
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


extern "C" s32 sub_DllField_00000878(s32, s32);
extern "C" u8 *sub_DllField_00003D08(void);
extern "C" s32 sub_DllField_000051D8(...);
extern "C" s32 sub_DllField_000051E0(...);




extern "C" s32 sub_DllField_000BA1B4(Unk_DllField_vtable_0010ACCC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_3;
    u32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r5;

    temp_r0 = sub_DllField_00000878(M2C_FIELD(self->m_18, s32 *, 0x38), arg2);
    if (temp_r0 != 0) {
        s32 sp28[3][4];
        temp_r5 = sub_DllField_00003D08();
        var_r4 = 0;
        do {
            s32 rec_0[4];
            temp_r0_2 = temp_r5 + (var_r4 * 8);
            sub_DllField_000051D8(rec_0, (u32) (M2C_FIELD(temp_r5, s32 *, 0x1C) & 4) >> 2, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4));
            memcpy(sp28[var_r4], rec_0, sizeof(rec_0));
            var_r4 += 1;
        } while (var_r4 < 3U);
        { s32 *g_1c = &M2C_FIELD(temp_r5, s32 *, 0x1C); temp_r0_3 = (*g_1c);
        sub_DllField_000051E0(M2C_FIELD(self, s32 *, 0x3C), arg2, M2C_FIELD(temp_r5, s32 *, 0x18), (u32) (temp_r0_3 & 4) >> 2, arg3, (u32) (temp_r0_3 & 0x800000) >> 0x17, (u32) ((u32) (temp_r0_3 << 0x11) >> 0x18), (u32) (temp_r0_3 << 9) >> 0x18, (u32) (temp_r0_3 & 0x40) >> 6, (s32) M2C_FIELD(temp_r5, u16 *, 0x20), temp_r0_3 & 3, &sp28[0][0], (u32) (temp_r0_3 << 0x1A) >> 0x1D); }
} else {
        sub_DllField_000051E0(M2C_FIELD(self, s32 *, 0x3C), arg2, 0, 0, arg3, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    return temp_r0;
}
