//! 0x0032F444 sub_main_0032F444
#include "types.h"
struct StreamHost;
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


extern "C" s32 sub_main_001242E0(s32);
extern "C" s32 sub_main_00128200(StreamHost* h, u32 v);
extern "C" StreamHost *sub_main_001366E8(void);
extern "C" s32 sub_main_0016008C(s32);
extern "C" s32 sub_main_0032E8D4(u8 *);
extern "C" s32 sub_main_00331A24(...);






extern "C" void sub_main_0032F444(u8 *arg0) {
    u8 *arg0_s2 = arg0;
    u8 *arg0_s = arg0;
    s32 temp_r5;
    StreamHost *temp_r6;
    s8 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x20)(arg0);
    temp_r6 = sub_main_001366E8();
    if (sub_main_001242E0(temp_r5 + 4) != 0) {
        goto block_2;
    }
    sub_main_00128200(temp_r6, 1);
    sub_main_0016008C(temp_r5 + 4);
block_2:
    sub_main_0032E8D4(arg0);
    sub_main_00331A24(arg0 + 0x1C00 + 0x1AC);
    var_r1 = 0;
    s32 const &c0 = 0;
    M2C_FIELD(arg0_s2, s32 *, 0x29E0) = c0;
loop_3:
    temp_r0 = arg0_s + (var_r1 * 0x10) + 0x2800;
    temp_r0_2 = temp_r0 + 0x1E8;
    u8 *temp_r0_2_s = temp_r0_2;
    s32 const &c1 = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC) = c1;
    f32 const &c2 = 0.0f;
    M2C_FIELD(temp_r0_2, f32 *, 0x0) = c2;
    f32 *count = &M2C_FIELD(temp_r0_2_s, f32 *, 4);
    float const &c3 = 0.0f;
    (*count) = c3;
    var_r1 += 1;
    s32 const &c4 = 1;
    u8 *temp_r0_2_s_s = temp_r0_2_s;
    M2C_FIELD(temp_r0_2_s_s, s32 *, 8) = c4;
    float const &c5 = 1.0f;
    (*count) = c5;
    if (var_r1 < 4) {
        goto loop_3;
    }
    s8 const &c6 = 1;
    M2C_FIELD((arg0_s + 0x2C00), s8 *, 0x2E) = c6;
    return;
}
