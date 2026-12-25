#include <math.h>
//! DllSparring:0x00009598 sub_DllSparring_00009598
#include "types.h"
#include "Vec3.h"
struct Mtx34;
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


extern "C" f32 sub_DllSparring_00000338(s32, f32);
extern "C" s32 sub_DllSparring_000006B8(...);
extern "C" s32 sub_DllSparring_000006C0(...);
extern "C" s32 sub_DllSparring_000006C8(Mtx34 *dst, const Mtx34 *src);
extern "C" s32 sub_DllSparring_0000A0D8(Mtx34 *, f32 *, f32);
extern "C" s32 sub_DllSparring_0000DF10(u8 *, u8 *);






extern s32 data_0062F878;
extern s32 data_006AD54C;

//! DllSparring:0x00009598 sub_DllSparring_00009598
extern "C" void sub_DllSparring_00009598(Mtx34 *arg0, u8 *arg1, u8 *arg2) {
    u8* arg2_c66;
    Vec3 sp0;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s5;
    f32 temp_s4;
    f32 temp_s6;
    f32 temp_s7;
    f32 temp_s8;
    f32 temp_s9;

    sub_DllSparring_0000DF10(arg1, arg1);
    arg2_c66 = arg2;
    u8* a_54 = arg2_c66;
    temp_s0 = sub_DllSparring_00000338(sub_DllSparring_0000DF10(a_54, arg2_c66), (M2C_FIELD(arg2_c66, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg2_c66, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg2_c66, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8)));
    {  temp_s4 = (*(&M2C_FIELD(arg2_c66, f32 *, 4)));
    {  temp_s7 = (M2C_FIELD(arg1, f32 *, 8)); }
    { f32 *g_8 = &M2C_FIELD(arg2_c66, f32 *, 8); temp_s8 = (*g_8);
    u8* a_88 ;
    a_88 = arg2_c66;
    temp_s9 = M2C_FIELD(a_88, f32 *, 0);
    temp_s5 = M2C_FIELD(arg1, f32 *, 0);
    temp_s6 = M2C_FIELD(arg1, f32 *, 4);
    temp_s3 = (temp_s4 * temp_s7) - (temp_s8 * temp_s6);
    temp_s2 = (temp_s8 * temp_s5) - (temp_s7 * temp_s9);
    temp_s1 = (temp_s9 * temp_s6) - (temp_s4 * temp_s5);
    sp0.x = temp_s3;
    sp0.y = temp_s2;
    sp0.z = temp_s1;
    if (sqrtf((temp_s3 * temp_s3) + (temp_s2 * temp_s2) + (temp_s1 * temp_s1)) != 0.0f) {
        sub_DllSparring_0000A0D8(arg0, &sp0.x, temp_s0 * 40.743664f);
        return;
    }
    if (!(data_0062F878 & 1) && (sub_DllSparring_000006B8(&data_0062F878) != 0)) {
        M2C_FIELD(&data_006AD54C, f32 *, 0) = 1.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 4) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 8) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0xC) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x10) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x14) = 1.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x18) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x20) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x24) = 0.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x28) = 1.0f;
        M2C_FIELD(&data_006AD54C, f32 *, 0x2C) = 0.0f;
        sub_DllSparring_000006C0(&data_0062F878);
    }
    sub_DllSparring_000006C8(arg0, (const Mtx34 *)(&data_006AD54C)); } }
}
