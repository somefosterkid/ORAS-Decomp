//! DllField:0x0004B0D0 sub_DllField_0004B0D0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/FieldEventState.h"
#include "MathTypes.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" s32 sub_DllField_00001F88(...);
extern "C" s32 sub_DllField_00001FE8(...);
extern "C" s32 sub_DllField_000835C4(Mtx33f *, FieldEventState *, f32);



extern s32 data_005A573C;

static __forceinline f32 Value1(f32 temp_s1_1, f32 val_1) { f32 r = temp_s1_1 / val_1; return r; }
extern "C" s32 sub_DllField_0004B0D0(FieldEventState *self, s32 arg1) {
    Mtx33f sp0;
    Vec3 sp24;
    FieldEventStep *temp_r4;
    f32 temp_s1;
    s32 temp_r0;
    void *temp_r1;
    temp_r4 = &self->m_step;
    f32 held1 = M2C_FIELD(self, f32 *, 0x3C);
    temp_s1 = held1 + 1.0f;
    M2C_FIELD(self, f32 *, 0x3C) = temp_s1;
    f32 h0 = Value1(temp_s1, M2C_FIELD(self, f32 *, 0x38));
    sub_DllField_000835C4(&sp0, ((FieldEventState *) &M2C_FIELD(self, u8 *, 0x28)), M2C_FIELD(self, f32 *, 0x34) * (h0));
    sub_DllField_00000B80(&sp24, &sp0, (Vec3 *) temp_r4);
    sub_DllField_00001F88(self->m_0, &sp24);
    if (M2C_FIELD(temp_r4, f32 *, 0x2C) >= (M2C_FIELD(temp_r4, f32 *, 0x28) - 0.0001f)) {
        sub_DllField_00001FE8(self->m_0, ((FieldEventStep *) &M2C_FIELD(temp_r4, u8 *, 0xC)));
        s32 h1 = (s32) data_005A573C;
        temp_r1 = self->m_0;
        M2C_FIELD(temp_r1, s32 *, 0x8B0) = h1;
        M2C_FIELD(temp_r1, s32 *, 0x8AC) = h1;
        M2C_FIELD(temp_r1, s32 *, 0x8A8) = h1;
        temp_r0 = self->m_c;
        if (!((s32) (temp_r0 + 1) < 0)) {
            self->m_c = temp_r0 + 1;
            return 1;
        }
        return 1;
    }
    return 2;
}
