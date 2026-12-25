//! DllSequence:0x00001068 sub_DllSequence_00001068
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllSequence_000001B0(s32, f32 *);
extern "C" s32 sub_DllSequence_000001B8(s32, f32);
extern "C" s32 sub_DllSequence_000001C0(s32, f32);
extern "C" s32 sub_DllSequence_000001C8(s32, f32);
extern "C" f32 sub_DllSequence_0000A904(u8 *);





static __forceinline void Piece1(f32 temp_s0, f32 temp_s16, s32 v1_1, f32 v2_1) { sub_DllSequence_000001C0( v1_1 , temp_s0 + (( v2_1 - temp_s0) * temp_s16)); }
static __forceinline f32 Step1(u8 *arg0, f32 *sp0, f32 temp_s16, f32 temp_s1, f32 &temp_s1_2) {
    f32 ahead = M2C_FIELD(arg0, f32 *, 0x44);
        sp0[0] = temp_s1 + ((M2C_FIELD(arg0, f32 *, 0x44) - temp_s1) * temp_s16);
        {
            f32 rc = M2C_FIELD(arg0, f32 *, 0x30);
            temp_s1_2 = rc;
        }
    return ahead;
}
extern "C" void sub_DllSequence_00001068(u8 *arg0) {
    u8 * arg0_self = arg0;
    f32 sp0[4];
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s16;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_2_c;
    f32 temp_s1_3;
    f32 temp_s1_4;
    if (M2C_FIELD(arg0_self, s32 *, 0x1C) != M2C_FIELD(arg0_self, s32 *, 0x20)) {
        temp_s16 = sub_DllSequence_0000A904(arg0_self);
        sp0[1] = 0.0f;
        sp0[2] = 0.0f;
        sp0[3] = 1.0f;
        temp_s1 = M2C_FIELD(arg0_self, f32 *, 0x2C);
        f32 ahead = Step1(arg0, sp0, temp_s16, temp_s1, temp_s1_2);
        sp0[1] = temp_s1_2 + (temp_s16 * (M2C_FIELD(arg0_self, f32 *, 0x48) - temp_s1_2));
        temp_s1_3 = ahead;
        u8 * arg0_in = arg0_self;
        sp0[2] = temp_s1_3 + ((M2C_FIELD(arg0_in, f32 *, 0x4C) - temp_s1_3) * temp_s16);
        sub_DllSequence_000001B0(M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0xC), s32 *, 0xC), &sp0[0]);
        temp_s1_4 = M2C_FIELD(arg0_in, f32 *, 0x38);
        f32 temp_s16_in = temp_s16;
        sub_DllSequence_000001B8(M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0xC), s32 *, 0xC), temp_s1_4 + (temp_s16_in * (M2C_FIELD(arg0_in, f32 *, 0x50) - temp_s1_4)));
        temp_s0 = M2C_FIELD(arg0_in, f32 *, 0x3C);
        Piece1(temp_s0, temp_s16, M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0xC), s32 *, 0xC), M2C_FIELD(arg0_in, f32 *, 0x54));
        temp_s0_2 = M2C_FIELD(arg0_in, f32 *, 0x40);
        sub_DllSequence_000001C8(M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 0xC), s32 *, 0xC), temp_s0_2 + ((M2C_FIELD(arg0_in, f32 *, 0x58) - temp_s0_2) * temp_s16));
    }
}
