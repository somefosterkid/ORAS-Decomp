//! DllTitle:0x0001C1D8 sub_DllTitle_0001C1D8
#include "types.h"
#include "Vec3.h"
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


extern "C" void sub_DllTitle_00000838(void *obj, void *handler, void *owner);

extern s32 data_DllTitle_00000040;
extern s32 data_DllTitle_00000058;
extern s32 data_DllTitle_00000074;
extern s32 data_DllTitle_00000080;
extern s32 data_DllTitle_000000EC[3];
extern s32 data_DllTitle_00022DDC;
extern s32 data_DllTitle_00022E10[2];
extern s32 data_DllTitle_00022E18[2];
extern s32 data_DllTitle_00022E20;
extern s32 sub_DllTitle_00000180;
extern s32 sub_DllTitle_00015D48;
extern s32 sub_DllTitle_00015D4C;
extern s32 sub_DllTitle_00015D50;
extern s32 sub_DllTitle_00015D64;
extern s32 sub_DllTitle_00015D8C;

extern "C" void sub_DllTitle_0001C1D8(void) {

    M2C_FIELD(&data_DllTitle_00000058, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllTitle_00000058, f32 *, 4) = 0.7f;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllTitle_00000058) + 4)), f32 *, 4) = 1.0f;
    M2C_FIELD(&data_DllTitle_00000058, f32 *, 0xC) = 1.0f;
    M2C_FIELD(&data_DllTitle_00000058, Vec3 *, 0x10).Set(0.0f, 0.75f, 1.45f);
    M2C_FIELD(&data_DllTitle_00000074, Vec3 *, 0).Set(0.0f, -0.8f, 0.95f);
    M2C_FIELD(&data_DllTitle_00000080, Vec3 *, 0).Set(-45.0f, 30.0f, 90.0f);
    M2C_FIELD(&data_DllTitle_00000080, Vec3 *, 0xC).Set(0.0f, 30.0f, 120.0f);
    M2C_FIELD(&data_DllTitle_00000080, Vec3 *, 0x18).Set(45.0f, 30.0f, 90.0f);
    M2C_FIELD(&data_DllTitle_00022E20, s32 *, 0) = 0;
    M2C_FIELD(&data_DllTitle_00022E20, s8 *, 4) = 1;
    sub_DllTitle_00000838(&data_DllTitle_00022E20, &sub_DllTitle_00015D8C, &sub_DllTitle_00000180);

    s32 *a = data_DllTitle_000000EC;
    a[0] = 0;
    a[2] = -1;
    a[1] = 0;
    sub_DllTitle_00000838(a, &sub_DllTitle_00015D4C, &sub_DllTitle_00000180);

    s32 *b = data_DllTitle_00022E10;
    b[0] = 0;
    b[1] = 0;
    sub_DllTitle_00000838(b, &sub_DllTitle_00015D48, &sub_DllTitle_00000180);

    s32 *c = data_DllTitle_00022E18;
    c[0] = 0;
    c[1] = 0;
    sub_DllTitle_00000838(c, &sub_DllTitle_00015D48, &sub_DllTitle_00000180);

    M2C_FIELD(&data_DllTitle_00000040, s32 *, 0) = 0;
    M2C_FIELD(&data_DllTitle_00000040, s32 *, 4) = 0;
    M2C_FIELD(&data_DllTitle_00000040, s32 *, 8) = 0;
    M2C_FIELD(&data_DllTitle_00000040, s32 *, 0xC) = 0;
    M2C_FIELD(&data_DllTitle_00000040, s8 *, 0x10) = 0;
    sub_DllTitle_00000838(&data_DllTitle_00000040, &sub_DllTitle_00015D50, &sub_DllTitle_00000180);
    data_DllTitle_00022DDC = 0;
    sub_DllTitle_00000838(&data_DllTitle_00022DDC, &sub_DllTitle_00015D64, &sub_DllTitle_00000180);
}
