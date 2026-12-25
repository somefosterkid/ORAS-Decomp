//! DllField:0x00038FC8 sub_DllField_00038FC8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_this_00038CF8.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllField_00001EB0(Unk_DllField_this_00038CF8 *, s32);
extern "C" s32 sub_DllField_00001EB8(Unk_DllField_this_00038CF8 *, int, float);
extern "C" f32 sub_DllField_00001EC0(void);
extern "C" s32 sub_DllField_00001EC8(Unk_DllField_this_00038CF8 *, f32);
extern "C" s32 sub_DllField_00084114(Unk_DllField_this_00038CF8 *self);




extern "C" void sub_DllField_00038FC8(Unk_DllField_this_00038CF8 *self) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 temp_r1_2;
    if (M2C_FIELD(self, u8 *, 0x23C) == 7) {
        goto block_9;
    }
    sub_DllField_00084114(self);
    temp_r0 = self->m_23C;
    if (((s32) (temp_r0 >> 8)) <= 0) {
        goto block_9;
    }
    temp_r0_2 = (temp_r0 & ~0xFF00) | (((((s32) (temp_r0 >> 8)) << 8) - 0x100) & 0xFF00);
    self->m_23C = temp_r0_2;
    temp_r1_2 = temp_r0_2 >> 8;
    if (temp_r1_2 > 0) {
        goto block_9;
    }
    if (!((u8) self->m_1D8 == 0)) {
        if (!(!(self->m_23E & 0xFF))) {
            sub_DllField_00001EB0(self, temp_r1_2);
            self->m_23E = 0;
            goto block_8;
        }
        f32 scale = 0.125f;
        if (M2C_FIELD(self, u8 *, 0x23C) == 1) {
            goto block_10;
        }
        sub_DllField_00001EB8(self, 0, scale);
    }
block_8:
    M2C_FIELD(self, u8 *, 0x23C) = 7U;
    self->m_224 = 0;
    self->m_228 = 0;
    self->m_23C = (u16) self->m_23C & ~0xFF00;
block_9:
    return;
block_10:
    sub_DllField_00001EC8(self, (0.3f + (sub_DllField_00001EC0() * 0.1f)) * 0.125f);
    goto block_8;
}
