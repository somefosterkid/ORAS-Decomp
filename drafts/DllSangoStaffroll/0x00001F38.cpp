//! DllSangoStaffroll:0x00001F38 sub_DllSangoStaffroll_00001F38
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


extern "C" u8 *sub_DllSangoStaffroll_00000190(u32 size, void* heap);
extern "C" s32 sub_DllSangoStaffroll_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoStaffroll_000003B0(int, s32);
extern "C" u8 *sub_DllSangoStaffroll_00001398(u8 *, u8 *, u8 *);
extern "C" u8 *sub_DllSangoStaffroll_000051A8(u8 *, s32, s32, s32, s32, s32, s32, s32, s32 *);





extern s32 data_DllSangoStaffroll_00006228;

static inline void TwinHeld(u8 * temp_r0_2, int kHeld)
{
      M2C_FIELD(temp_r0_2, s8 *, 0x14) = kHeld;
      M2C_FIELD(temp_r0_2, s8 *, 0x20) = kHeld;
      M2C_FIELD(temp_r0_2, s8 *, 0x21) = kHeld;
      M2C_FIELD(temp_r0_2, s32 *, 0x24) = kHeld;
      M2C_FIELD(temp_r0_2, s8 *, 0x28) = kHeld;
}

extern "C" void sub_DllSangoStaffroll_00001F38(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    s8 var_r7;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_r0_2;
    u8 *var_r0_3;
    s32 * ahead = M2C_FIELD(arg0, s32 **, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x70) = 0x13;
    temp_r5 = *ahead + 0x1C000 + 0x1B0;
    M2C_FIELD(arg0, s32 *, 0x6C) = sub_DllSangoStaffroll_000003B0(0xE4, M2C_FIELD(arg0, s32 *, 4));
    var_r0 = 0;
loop_1:
    temp_r1 = M2C_FIELD((&data_DllSangoStaffroll_00006228 + (var_r0 * 4)), s32 *, 0);
    if (!(temp_r1 < 0)) {
        temp_ip = (u8 *) (temp_r5 + (temp_r1 * 8));
        temp_r6 = M2C_FIELD(temp_ip, s32 *, 4);
        if ((temp_r6 << 0x16) == 0) {
            goto block_9;
        }
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + (var_r0 * 0xC)), s16 *, 0) = temp_r6 & ~0xFC00;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 2)), s8 *, 0) = (s8) ((u32) (M2C_FIELD(temp_ip, s32 *, 4) << 0x11) >> 0x1B);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 3)), s8 *, 0) = (s8) ((u32) (M2C_FIELD(temp_ip, s32 *, 4) << 0xF) >> 0x1E);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 4)), s8 *, 0) = (s8) ((u32) (M2C_FIELD(temp_ip, s32 *, 4) & 0x20000) >> 0x11);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 5)), s8 *, 0) = 0;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 8)), s32 *, 0) = M2C_FIELD(temp_ip, s32 *, 0);
    }
block_4:
    var_r0 += 1;
    if (var_r0 < 0x13) {
        goto loop_1;
    }
    var_r5 = 0x18;
    var_r6 = 0;
    var_r7 = 0;
    temp_r0 = *M2C_FIELD(arg0, s32 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x7C) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x80) = temp_r0;
    if (temp_r0 == 3) {
        goto block_10;
    }
    if (!(temp_r0 != 4)) {
        var_r5 = 0x1C;
    }
    goto block_11;
block_9:
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + (var_r0 * 0xC)), s16 *, 0) = 0x105;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 2)), s8 *, 0) = 0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 3)), s8 *, 0) = 0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 4)), s8 *, 0) = 0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 5)), s8 *, 0) = 0;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x6C) + ((var_r0 * 0xC) + 8)), s32 *, 0) = 0x88888888;
    goto block_4;
block_10:
    var_r6 = 0x5A5;
    var_r5 = 0x1B;
    var_r7 = 1;
block_11:
    temp_r0_2 = sub_DllSangoStaffroll_00000190(0x2C, M2C_FIELD(arg0, void **, 4));
    if (!(temp_r0_2 == 0)) {
        TwinHeld(temp_r0_2, 0);
    }
    M2C_FIELD(arg0, u8 **, 0x4C) = temp_r0_2;
    M2C_FIELD(temp_r0_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x10) = var_r5;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s8 *, 0x21) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x24) = var_r6;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s8 *, 0x28) = var_r7;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    var_r0_2 = sub_DllSangoStaffroll_00000190(0xCC, M2C_FIELD(arg0, void **, 4));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllSangoStaffroll_00001398(var_r0_2, arg0 + 0x24, M2C_FIELD(arg0, u8 **, 0x4C));
    }
    M2C_FIELD(arg0, u8 **, 0x50) = var_r0_2;
    var_r0_3 = sub_DllSangoStaffroll_00000190(0xD8, M2C_FIELD(arg0, void **, 4));
    if (!(var_r0_3 == 0)) {
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x50);
        u8 * temp_r0_3_c = temp_r0_3;
        var_r0_3 = sub_DllSangoStaffroll_000051A8(var_r0_3, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x14), (s32) M2C_FIELD(temp_r0_3_c, s32 *, 4), (s32) M2C_FIELD((temp_r0_3_c + 4), s32 *, 4), M2C_FIELD(arg0, s32 **, 0x18));
    }
    M2C_FIELD(arg0, u8 **, 0x90) = var_r0_3;
    if (!(M2C_FIELD(var_r0_3, s32 *, 0x54) != 0)) {
        M2C_FIELD(var_r0_3, s32 *, 0x54) = 1;
        goto block_20;
    }
    sub_DllSangoStaffroll_000001F0(0, 0, 0);
block_20:
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    return;
}
