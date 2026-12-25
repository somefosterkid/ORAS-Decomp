//@flags: fpregO2
//! DllSequence:0x000013C4 sub_DllSequence_000013C4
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


extern "C" s32 sub_DllSequence_000001E8(...);
extern "C" s32 sub_DllSequence_000001F0(...);
extern "C" s32 sub_DllSequence_000001F8(u8, f32);
extern "C" s32 sub_DllSequence_00000200(u8, f32);
extern "C" s32 sub_DllSequence_00000208(u8, f32);





extern s32 sub_DllSequence_00000D00;

extern "C" void sub_DllSequence_000013C4(u8 *arg0) {
    s32 sp0[15];
    s32 sp88;
    u8 *temp_r0;
    u8 *temp_r0_2;

    sp0[0] = 0;
    sp0[6] = 0;
    sp0[7] = 0;
    sp0[8] = -1;
    { s16 *at = &M2C_FIELD(sp0, s16 *, 0x34); *at  = 0;
     }sp0[9] = -1;
    sp0[10] = -1;
    int const &c0 = 0; sp0[12] = c0;
    sp0[11] = -1;
    M2C_FIELD(sp0, s16 *, 0x36) = 0;
    temp_r0 = (u8 *) (sub_DllSequence_000001E8(&sp0[14], &sub_DllSequence_00000D00, 0xD, 4) - 4);
    M2C_FIELD(temp_r0, f32 *, 0x38) = 1.0f;
    M2C_FIELD(temp_r0, s8 *, 0x3C) = 0x7F;
    M2C_FIELD(temp_r0, s8 *, 0x3F) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x3D) = 0;
    temp_r0_2 = temp_r0 + 0x40;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 8) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 9) = -1;
    M2C_FIELD((temp_r0 - 0x34), s32 *, 0x84) = 0;
    sp0[0] = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) != -1) {
        sp0[0] = 2;
        sp0[3] = M2C_FIELD(arg0, s32 *, 0x30);
    }
    { float k0 = 0.0f; float k1 = 0.0f; float k2 = 0.0f; M2C_FIELD(&sp88, Vec3 *, 0) = Vec3Init(k0, k1, k2);
     }sub_DllSequence_000001F0((u8) M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x2C), &sp0[0]);
    sub_DllSequence_000001F8((u8) M2C_FIELD(arg0, s32 *, 0x18), (f32) M2C_FIELD(arg0, s32 *, 0x3C) * 0.007874016f);
    sub_DllSequence_00000200((u8) M2C_FIELD(arg0, s32 *, 0x18), 1.0f);
    sub_DllSequence_00000208((u8) M2C_FIELD(arg0, s32 *, 0x18), 0.0f);
}
