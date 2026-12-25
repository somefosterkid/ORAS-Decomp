//! DllField:0x0000B408 sub_DllField_0000B408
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


extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_00000508(s32, s32, s32, int);
extern "C" s32 sub_DllField_00000510(s32, s32, s32, int);
extern "C" s32 sub_DllField_000005A0(M2C_UNK32 *, s32);
extern "C" s32 sub_DllField_000005A8(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllField_000005E8(...);
extern "C" s32 sub_DllField_00000660(void);
extern "C" s32 sub_DllField_000006E0(...);
extern "C" s32 sub_DllField_0000CBF8(u8 *, u16);
extern "C" s32 sub_DllField_00092BE0(...);










extern s32 data_DllField_000FD0D0;

static __forceinline void Piece1(u8 * arg0_s, s32 v1_1, s32 v2_1) { sub_DllField_00092BE0(arg0_s, v1_1 , (u32) ( v2_1 & 0x40000000) >> 0x1E); }
extern "C" void sub_DllField_0000B408(u8 *arg0, u8 *arg1) {
    u8 *arg0_s = arg0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    M2C_UNK32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_sl;
    u16 temp_r7;
    u32 var_r4;
    u8 *temp_r2;
    s32 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sb_2;
    u8 *arg0_s3800 = arg0 + 0x3800;
    if (M2C_FIELD(arg0_s3800, u8 *, 0xEB) != 0) {
        goto block_10;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x38) & 0x80000)) {
        goto block_10;
    }
    temp_r0 = sub_DllField_000005E8(sub_DllField_00000660(), arg1 + 8);
    if (temp_r0 == 0) {
        goto block_10;
    }
    temp_r7 = M2C_FIELD(arg1, u16 *, 0x24);
    if ((u32) temp_r7 >= 0xAU) {
        goto block_10;
    }
    temp_r8 = ((s32 *)((u8 *)&data_DllField_000FD0D0 + (M2C_FIELD(arg0, u8 *, 0x391C) * 0xA0) + (temp_r7 * 0x10)));
    sub_DllField_00000498(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r8, s32 *, 0), 0);
    sub_DllField_00000498(M2C_FIELD(arg0_s, void **, 8), M2C_FIELD(arg0_s, s32 *, 0x28), M2C_FIELD(temp_r8, s32 *, 4), 1);
    sub_DllField_00000498(M2C_FIELD(arg0_s, void **, 8), M2C_FIELD(arg0_s, s32 *, 0x28), M2C_FIELD(temp_r8, s32 *, 8), 1);
    temp_sl = M2C_FIELD(arg1, s32 *, 0x18);
    sub_DllField_000005A0(&sp0, temp_r0);
    sub_DllField_0000CBF8(arg0_s, temp_r7);
    temp_sb = arg0_s + 0x3800;
    temp_sb_2 = temp_sb + 0x138;
    u8 *temp_sb_s138 = temp_sb + 0x138;
    if (!((u32) M2C_FIELD(temp_sb_s138, u32 *, 0x0) >= 0x64U)) {
        var_r4 = 0;
        goto loop_7;
    }
    goto block_9;
loop_7:
    if (!(M2C_FIELD((arg0_s + (var_r4 << 5)), s32 *, 0x58) & 0xFF00)) {
        goto block_11;
    }
    var_r4 += 1;
    if (var_r4 < 0x64U) {
        goto loop_7;
    }
block_9:
    temp_r4 = temp_r7 + (M2C_FIELD(arg0_s, s32 *, 0x10) * 0xA) + 0x17C;
    sub_DllField_00000508(M2C_FIELD(arg0_s, s32 *, 8), M2C_FIELD(arg0_s, s32 *, 0x28), temp_r4, 0);
    sp0 = 1;
    sub_DllField_00000510(M2C_FIELD(arg0_s, s32 *, 8), M2C_FIELD(arg0_s, s32 *, 0x28), temp_r4, 1);
    Piece1(arg0_s, M2C_FIELD(temp_r8, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x38));
    M2C_FIELD(arg1, s32 *, 0x38) = (s32) (M2C_FIELD(arg1, s32 *, 0x38) | 0x80000000);
block_10:
    return;
block_11:
    sub_DllField_000006E0(M2C_FIELD((arg0_s + (temp_r7 * 4) + 0x3000), s32 *, 0x8F0));
    temp_r2 = arg0_s + (var_r4 << 5);
    M2C_FIELD(temp_r2, s8 *, 0x58) = (s8) temp_sl;
    M2C_FIELD(temp_r2, u16 *, 0x5A) = temp_r7;
    M2C_FIELD(temp_r2, s8 *, 0x59) = 1;
    {
        f32 *at_4 = &M2C_FIELD(temp_r2, f32 *, 0x50);
        *at_4 = sp8;
    }
    M2C_FIELD(temp_r2, f32 *, 0x54) = spC;
    {
        M2C_UNK32 *at_5 = &M2C_FIELD(temp_r2, M2C_UNK32 *, 0x48);
        *at_5 = sp0;
    }
    M2C_FIELD((temp_r2 + 0x48), f32 *, 4) = sp4;
    sub_DllField_000005A8(temp_sb_2, temp_sb_2 + 0x48, temp_r2 + 0x5C);
    goto block_9;
}
