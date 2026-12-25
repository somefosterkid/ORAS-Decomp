//@flags: O2
//! DllField:0x00089508 sub_DllField_00089508
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_00000EE8(u8 *, f32);
extern "C" s32 sub_DllField_00000F98(u8 *, f32);
extern "C" s32 sub_DllField_00004138(u8 *, f32);
extern "C" s32 sub_DllField_00004588(s32, f32);
extern "C" s32 sub_DllField_000891D0(u8 *, u8 *);
extern "C" s32 sub_DllField_00089264(u8 *);






static __forceinline void SetE0(u8 *self, s32 v) {
    M2C_FIELD(self, s32 *, 0xE0) = v;
    sub_DllField_00089264(self);
}
static __forceinline void SetD4(u8 *self, const Vec3 &v) {
    *(Vec3 *)(self + 0xD4) = v;
    sub_DllField_00089264(self);
}
extern "C" void sub_DllField_00089508(u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 var_s0;
    u8 *temp_r0;
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    sub_DllField_00089264(arg0);
    Vec3Init dir(M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 0.0f);
    SetD4(arg0, dir);
    SetE0(arg0, M2C_FIELD(arg1, s32 *, 0x24));
    sub_DllField_00089264(arg0);
    sub_DllField_00000F98(arg0, M2C_FIELD(arg1, f32 *, 0x18));
    sub_DllField_00004138(arg0, M2C_FIELD(arg1, f32 *, 0x1C));
    sub_DllField_00000EE8(arg0, M2C_FIELD(arg1, f32 *, 0x20) * 0.017453292f);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    if (arg2 != 0) {
        var_s0 = M2C_FIELD(arg1, f32 *, 0x28);
        temp_r0 = M2C_FIELD(arg2, u8 **, 0xAA0);
        if (!(var_s0 >= 0.0f)) {
            M2C_FIELD(temp_r0, f32 *, 0xA8) = 0.0f;
        } else {
            if (M2C_BITWISE(s32, var_s0) > 0x3F800000) {
                var_s0 = 1.0f;
            }
            M2C_FIELD(temp_r0, f32 *, 0xA8) = var_s0;
        }
        sub_DllField_00004588(M2C_FIELD(arg2, s32 *, 0x14), M2C_FIELD(M2C_FIELD(arg2, u8 **, 0xAA0), f32 *, 0xA8));
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    sub_DllField_000891D0(arg0, arg1);
}
