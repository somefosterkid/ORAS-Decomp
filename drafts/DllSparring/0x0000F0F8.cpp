//@flags: fpreg
//! DllSparring:0x0000F0F8 sub_DllSparring_0000F0F8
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


extern "C" s32 sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSparring_00000290(int, int, int, int);
extern "C" s32 sub_DllSparring_000004B8(f32 *);
extern "C" s32 sub_DllSparring_000007B8(s32, f32);
extern "C" f32 sub_DllSparring_000007C0(s32);
extern "C" s32 sub_DllSparring_000007C8(s32, f32);
extern "C" u8 *sub_DllSparring_0000A828(s32, int, s32);
extern "C" s32 sub_DllSparring_0000AEC4(s32, int, s32, s32);








static __forceinline u8 *At_0000F0F8(u8 *p, s32 i) { if (M2C_FIELD(p, s32 *, 4) == 0) { sub_DllSparring_000001D0(0, 0, 0); } return M2C_FIELD(p, u8 **, 4) + i * 0x4C48; }
extern "C" void sub_DllSparring_0000F0F8(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    f32 sp0;
    f32 var_r0;
    f32 var_s0;
    f32 var_s0_2;
    s32 temp_r7;
    s8 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r6_2;

    M2C_FIELD((M2C_FIELD(arg2, s32 *, 0) + (arg0 + 0xC00 + 0x14)), u8 *, 0) = M2C_FIELD(arg2, u8 *, 4);
    if (sub_DllSparring_0000AEC4(M2C_FIELD(arg0, s32 *, 0xC), 1, M2C_FIELD(arg2, s32 *, 0), arg3) != 0) {
        s32 arg0_121 = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r4 = sub_DllSparring_0000A828(arg0_121, 1, M2C_FIELD(arg2, s32 *, 0));
        temp_r6 = M2C_FIELD(arg1, u8 **, 0x14);
        temp_r7 = M2C_FIELD(arg2, s32 *, 0);
        temp_r6_2 = At_0000F0F8(temp_r6, temp_r7);
        temp_r0 = (s8) M2C_FIELD(arg2, u8 *, 4);
        if (temp_r0 != 0) {
            var_s0 = 0.0f;
        } else {
            var_s0 = 1.0f;
        }
        M2C_FIELD(temp_r4, s8 *, 0xA4) = temp_r0;
        M2C_FIELD(temp_r4, f32 *, 0xA8) = var_s0;
        if (temp_r0 != 0) {
            var_s0_2 = 0.05f;
        } else {
            var_s0_2 = -0.05f;
        }
        M2C_FIELD(temp_r4, f32 *, 0xAC) = var_s0_2;
        sub_DllSparring_00000290(0x1000FF, 0, -1, 0);
        if ((u8) M2C_FIELD(temp_r4, s8 *, 0xA4) != 0) {
            var_r0 = M2C_FIELD(temp_r6_2, f32 *, 0x20);
        } else {
            var_r0 = M2C_FIELD(temp_r6_2, f32 *, 8);
        }
        sp0 = var_r0;
        temp_r0_2 = M2C_FIELD(temp_r4, u8 ***, 0xC);
        sub_DllSparring_000007B8(M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x40)(temp_r0_2), sp0);
        temp_r0_3 = M2C_FIELD(temp_r4, u8 ***, 0xC);
        sp0 = sub_DllSparring_000007C0(M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x40)(temp_r0_3));
        sub_DllSparring_000004B8(&sp0);
        temp_r0_4 = M2C_FIELD(temp_r4, u8 ***, 0xC);
        sub_DllSparring_000007C8(M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x40)(temp_r0_4), sp0);
    }
}
