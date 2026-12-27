//@flags: fpreg
//! DllKawaigari:0x0003C0F0 sub_DllKawaigari_0003C0F0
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


extern "C" s32 sub_DllKawaigari_000002D8(s32, int);
extern "C" s32 sub_DllKawaigari_00000360(...);
extern "C" s32 sub_DllKawaigari_00000490(int, s32);
extern "C" s32 sub_DllKawaigari_000006B0(s32, s32, int, int);
extern "C" s32 sub_DllKawaigari_000006B8(...);
extern "C" s32 sub_DllKawaigari_000006C0(s32, s32);
extern "C" s32 sub_DllKawaigari_000006C8(int);
extern "C" s32 sub_DllKawaigari_000006D0(s32, s32, int);
extern "C" s32 sub_DllKawaigari_000006D8(s32, s32, s32, s32, int, int, int);









extern s32 sub_DllKawaigari_00000DC0;

static inline void Part_ub_DllKawaigari_0003C0F0(u8 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 temp_r0_3;
    s32 temp_r4_2;
    s32 temp_r7;
    s32 temp_r0_2;
    M2C_FIELD((arg0 + 0x11C), s32 *, 4) = 0;
    var_r0 = sub_DllKawaigari_00000490(0x188, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
    if (var_r0 != 0) {
        temp_r0 = var_r0 + 8;
        M2C_FIELD(((u8 *) (temp_r0 - 8)), s32 *, 0) = 0x40;
        M2C_FIELD(((u8 *) (temp_r0 - 8)), s32 *, 4) = 6;
        var_r0 = sub_DllKawaigari_00000360(temp_r0, &sub_DllKawaigari_00000DC0, 0x40, 6);
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 4)), s32 *, 0x6C) = var_r0;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x120) + ((M2C_FIELD(arg0, s32 *, 0x11C) * 6) + 5);
        temp_r4_2 = rc;
    }
    temp_r7 = sub_DllKawaigari_000006C0(M2C_FIELD(arg0, s32 *, 0xE8), temp_r4_2);
    {
        s32 rc = sub_DllKawaigari_000006C8(0xC);
        temp_r0_2 = rc;
    }
    temp_r0_3 = sub_DllKawaigari_000006D0(temp_r0_2, temp_r7, 0x80);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x13C) * 0x18) + (M2C_FIELD(arg0, s32 *, 0x120) * 4)), s32 *, 0x74) = temp_r0_3;
    sub_DllKawaigari_000006D8(M2C_FIELD(arg0, s32 *, 0xE8), temp_r0_2, temp_r4_2, temp_r0_3, 0x11, 0, 0);
}
extern "C" void sub_DllKawaigari_0003C0F0(u8 *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;
    var_r4 = 0;
    do {
        if (M2C_FIELD(((u8 *) (arg0 + (var_r4 * 4))), s32 *, 0x2C) != 0) {
            sub_DllKawaigari_000006B0(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(((u8 *) (arg0 + (var_r4 * 4))), s32 *, 0x2C), 0, -1);
            sub_DllKawaigari_000006B8(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(((u8 *) (arg0 + (var_r4 * 4))), s32 *, 0x2C));
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4_2 * 4)), s32 *, 0x40) != 0) {
            sub_DllKawaigari_000006B8(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((arg0 + (var_r4_2 * 4)), s32 *, 0x40));
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xA);
    sub_DllKawaigari_000002D8(M2C_FIELD(arg0, s32 *, 0x14), 0xF1);
    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    Part_ub_DllKawaigari_0003C0F0(arg0);
}
