//! DllSparring:0x0000F694 sub_DllSparring_0000F694
#include "types.h"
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


#include "Vec3.h"
extern "C" s32 sub_DllSparring_00000230(s32, int, s32, int, int);
extern "C" s32 sub_DllSparring_000002C0(s32, s32, s32, f32);
extern "C" s32 sub_DllSparring_00000468(...);
extern "C" s32 sub_DllSparring_00000470(...);
extern "C" s32 sub_DllSparring_00008E78(u8 *, s32, s32, s8, s32);
extern "C" s32 sub_DllSparring_0000AEC4(s32, int, s32, s32);






extern s32 data_DllSparring_0001855C;
extern s32 data_DllSparring_0001857C;

#include "InlineCopy.h"
//! DllSparring:0x0000F694 sub_DllSparring_0000F694
extern "C" void sub_DllSparring_0000F694(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    Vec3 sp4;
    Vec3 sp10;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_sb;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r6;
    temp_r1 = M2C_FIELD(arg2, s32 *, 0);
    temp_r5 = M2C_FIELD(arg2, s32 *, 4);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x20);
    u8 * arg2_in = arg2;
    u8 * arg2_in_t49 = arg2_in;
    temp_sb = M2C_FIELD((arg2_in_t49 + 8), s32 *, 4);
    if (!(M2C_FIELD(arg2_in, u8 *, 0x14) == 0)) {
        sub_DllSparring_00008E78(temp_r0, temp_r1, temp_r5, M2C_FIELD(arg2_in, s8 *, 0x15), temp_sb);
    } else {
        u8 * temp_r0_in = temp_r0;
        if (!(sub_DllSparring_0000AEC4(M2C_FIELD(temp_r0_in, s32 *, 0x6D8), 1, temp_r1, arg3) == 0)) {
            temp_r6 = M2C_FIELD(temp_r0_in, u8 **, 0x6D0);
            sub_DllSparring_00000230(M2C_FIELD(temp_r6, s32 *, 4), 0, temp_r5 + 0xB8, 1, 1);
            sub_DllSparring_00000468(&sp4, M2C_FIELD(temp_r6, s32 *, 4), 0, M2C_FIELD(((u8 *)&data_DllSparring_0001855C + (temp_r5 * 4)), s32 *, 0));
            sp10 = sp4;
            sub_DllSparring_00000470(M2C_FIELD(temp_r6, s32 *, 4), 0, M2C_FIELD(((u8 *)&data_DllSparring_0001857C + (temp_r5 * 4)), s32 *, 0), &sp10);
            sub_DllSparring_00000230(M2C_FIELD(temp_r6, s32 *, 4), 0, temp_r5 + 0xC0, 0, 1);
            sub_DllSparring_000002C0(M2C_FIELD(temp_r6, s32 *, 4), 0, temp_r5 + 0xC0, (f32) (temp_sb - 0xC));
            sub_DllSparring_00000230(M2C_FIELD(temp_r6, s32 *, 4), 0, temp_r5 + 0xC8, 1, 1);
        }
    }
    temp_r1_2 = arg0 + (M2C_FIELD(arg2_in, s32 *, 0) * 0x14) + (M2C_FIELD(arg2_in, s32 *, 8) * 4);
    var_r0 = M2C_FIELD(arg2_in, s32 *, 0x10) + M2C_FIELD(temp_r1_2, s32 *, 0xBC4);
    M2C_FIELD(temp_r1_2, s32 *, 0xBC4) = var_r0;
    var_r0 = (var_r0 <= 0) ? 0 : var_r0;
    M2C_FIELD((arg0 + (M2C_FIELD(arg2_in, s32 *, 0) * 0x14) + (M2C_FIELD(arg2_in, s32 *, 8) * 4)), s32 *, 0xBC4) = var_r0;
    M2C_FIELD(arg1, s32 *, 0xE0) = (s32) (M2C_FIELD(arg2_in, s32 *, 0x10) + M2C_FIELD(arg1, s32 *, 0xE0));
    return;
}
