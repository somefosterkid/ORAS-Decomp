//! 0x0045ADBC sub_main_0045ADBC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_Vec4f.h"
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_003CBD90(u32);
extern "C" s32 sub_main_003CC790(Unk_Vec4f *, Unk_Vec4f *);
extern "C" s32 sub_main_004D846C(Unk_Vec4f *, Unk_Vec4f *, s32, s32);
extern "C" s32 sub_main_004D84A8(Unk_Vec4f *);
extern "C" s32 sub_main_004D84EC(Unk_Vec4f *, Unk_Vec4f *);





extern "C" s32 sub_main_0045ADBC(s8 arg0, u32 arg1, Unk_Vec4f *arg2) {
    Unk_Vec4f sp0;
    Unk_Vec4f sp10;
    Unk_Vec4f *temp_sl;
    Unk_Vec4f *var_r5;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r3;
    u16 *var_r0_2;
    s32 temp_ip;
    u32 var_r4;
    u32 var_r5_2;
    u8 *temp_r5;
    u8 *var_r4_2;
    if (arg1 >= 5U) {
        goto block_14;
    }
    { s32 rc = sub_main_004D84A8(arg2); var_r0 = rc; }
    if (var_r0 == 0) {
        goto block_15;
    }
    if (sub_main_004D84A8(arg2) == 0) {
        goto block_4;
    }
    Unk_Vec4f * h6 = (Unk_Vec4f *) (arg0 + 0x4000 + 0x3A80);
    var_r5 = h6;
    var_r4 = 0;
    goto loop_5;
block_4:
    goto block_8;
loop_5:
    sub_main_003CC790(&sp10, var_r5);
    if (sub_main_004D84EC(arg2, &sp10) == 0) {
        goto block_7;
    }
    sub_00126174();
    goto block_14;
block_7:
    u8 * h4 = (u8 *)(var_r5);
    sub_00126174();
    var_r4 += 1;
    var_r5 = (Unk_Vec4f *)(h4 + 0x10);
    if (var_r4 < 5U) {
        goto loop_5;
    }
block_8:
    s8 h9 = (s8)arg0;
    if (sub_main_004D84A8(arg2) == 0) {
        goto block_14;
    }
    s32 h1 = h9 + 0x640;
    s32 h3 = 0xFFFF;
    var_r4_2 = (u8 *) (h1);
    var_r5_2 = 0;
loop_10:
    if (M2C_FIELD(var_r4_2, u16 *, 2) == h3) {
        goto block_17;
    }
    Unk_Vec4f * h10 = (Unk_Vec4f *)(var_r4_2 + 0x310);
    sub_main_003CC790(&sp10, h10);
    if (sub_main_004D84EC(arg2, &sp10) == 0) {
        goto block_16;
    }
    sub_00126174();
    if (var_r4_2 == 0) {
        goto block_14;
    }
    if (!(M2C_FIELD(var_r4_2, u8 *, 0x3D9) & 2)) {
        goto block_19;
    }
block_14:
    var_r0 = 0;
block_15:
    return var_r0;
block_16:
    sub_00126174();
block_17:
    var_r5_2 += 1;
    var_r4_2 += 0x3E0;
    if (var_r5_2 < 0x1EU) {
        goto loop_10;
    }
    goto block_14;
block_19:
    temp_sl = (Unk_Vec4f *) (arg0 + (arg1 * 0x10) + 0x4000 + 0x3A80);
    sub_main_003CC790(&sp0, temp_sl);
    if (sub_main_004D84A8(&sp0) != 0) {
        goto block_27;
    }
    temp_r5 = (u8 *) (arg0 + 0x32C);
    temp_r2 = sub_main_003CBD90(arg1);
    if (M2C_FIELD(temp_r5, u16 *, 2) == 0xFFFF) {
        goto block_27;
    }
    var_r1 = 0;
    u8 * h2 = temp_r5;
    var_r0_2 = (u16 *)(h2 + 12);
    var_r3 = 0x1C;
loop_22:
    s16 h8 = *var_r0_2;
    temp_ip = (s16)h8;
    var_r0_2 = (u16 *)((u8 *)(var_r0_2) + 0xC);
    if (temp_r2 != temp_ip) {
        goto block_24;
    }
    var_r1 += 1;
block_24:
    var_r3 -= 1;
    if (var_r3 != 0) {
        goto loop_22;
    }
    bool h0 = var_r1;
    if (h0 == 0) {
        goto block_27;
    }
    Unk_Vec4f * h5 = temp_sl;
    sub_main_004D846C(arg2, h5, temp_r2, var_r3);
    M2C_FIELD(var_r4_2, u8 *, 0x3D9) = (u8) (M2C_FIELD(var_r4_2, u8 *, 0x3D9) | 2);
    sub_00126174(&sp0);
    return 1;
block_27:
    sub_00126174(&sp0);
    return 0;
}
