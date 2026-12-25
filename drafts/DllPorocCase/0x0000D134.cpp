//@flags: fpregO2
//! DllPorocCase:0x0000D134 sub_DllPorocCase_0000D134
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


extern "C" void *sub_DllPorocCase_000004DC(...);
extern "C" s32 sub_DllPorocCase_00000504(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000574(...);
extern "C" s32 sub_DllPorocCase_00000584(void);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPorocCase_0000059C(...);
extern "C" s32 sub_DllPorocCase_0000066C(...);
extern "C" s32 sub_DllPorocCase_00000684(s32, int);
extern "C" s32 sub_DllPorocCase_00000784(s32, int, int, int, s32);
extern "C" s32 sub_DllPorocCase_0000078C(s32, int, int, int);
extern "C" s32 sub_DllPorocCase_00000C2C(s32, int, s32);
extern "C" s32 sub_DllPorocCase_00000C34(s32, s32, int);
extern "C" s32 sub_DllPorocCase_00000C3C(s32, s32);
extern "C" s32 sub_DllPorocCase_000090F8(...);














extern "C" void sub_DllPorocCase_0000D134(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
  u8 * arg0_l = arg0;

    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(), 0, 0x24D, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0_l), 0, 0x1F2, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0_l), 0, 0x209, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0_l), 0, 0x206, 0);
    temp_r5 = M2C_FIELD(arg0_l, s32 *, 0x394);
    temp_r6 = M2C_FIELD(arg0_l, s32 *, 0x390);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0_l), 0, 0x209, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(arg0_l), 0, 0x206, 1);
    sub_DllPorocCase_000004DC(arg0_l);
    s32 kept = 0;
sub_DllPorocCase_0000066C(sub_DllPorocCase_00000584(), kept, temp_r6, temp_r5);
    sub_DllPorocCase_000004DC(arg0_l);
    sub_DllPorocCase_0000059C(sub_DllPorocCase_00000584(), 1, temp_r5, 1, 1, 1);
    temp_r5_2 = sub_DllPorocCase_00000684(M2C_FIELD(arg0_l, s32 *, 0x5C), 1);
    sub_DllPorocCase_00000C2C(M2C_FIELD(arg0_l, s32 *, 0x5C), 0, 0);
    sub_DllPorocCase_00000C34(M2C_FIELD(arg0_l, s32 *, 0x5C), temp_r5_2, 0x12);
    sub_DllPorocCase_00000C3C(M2C_FIELD(arg0_l, s32 *, 0x5C), temp_r5_2);
    sub_DllPorocCase_000090F8(M2C_FIELD(arg0_l, s32 *, 0x7C), temp_r6, sub_DllPorocCase_00000574(sub_DllPorocCase_00000504(arg0_l, 0), 0x20C), 0, 0);
    sub_DllPorocCase_0000078C(M2C_FIELD(arg0_l, s32 *, 0x5C), 0, 0, 0);
    sub_DllPorocCase_0000078C(M2C_FIELD(arg0_l, s32 *, 0x5C), 0, 1, 0);
    sub_DllPorocCase_00000784(M2C_FIELD(arg0_l, s32 *, 0x5C), 0, 1, 1, 1);
    { s8 *at = &M2C_FIELD(arg0_l, s8 *, 0x398); *at  = 0;
     }M2C_FIELD(arg0_l, f32 *, 0x39C) = 0.0f;
}
