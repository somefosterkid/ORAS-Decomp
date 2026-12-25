//@flags: fpreg
//! DllBoxSearch:0x0000073C sub_DllBoxSearch_0000073C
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


extern "C" s32 sub_DllBoxSearch_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_000001B0(s32, s32);
extern "C" s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);



extern s32 data_DllBoxSearch_000062B4;

extern "C" void sub_DllBoxSearch_0000073C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    u32 var_r0;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 *temp_r6;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x28);
    var_r4 = 0;
    temp_r0 = M2C_FIELD(temp_r6, u8 *, 0xD1);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 11:
        goto sw0_11;
    case 10:
        goto sw0_10;
    default:
        goto block_2;
    }
block_2:
    goto block_57;
sw0_0:
    if (sub_DllBoxSearch_000001B0(M2C_FIELD(temp_r6, s32 *, 0x48), arg2) != **M2C_FIELD(arg0, u16 ***, 4)) {
        goto block_57;
    }
    goto block_46;
sw0_1:
    temp_r0_2 = M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 4);
    if (temp_r0_2 == 0x12) {
        goto block_20;
    }
    if (temp_r0_2 == (arg2 - 1)) {
        goto block_46;
    }
    goto block_57;
block_20:
    if (arg2 != 0) {
        goto block_57;
    }
    goto block_46;
sw0_2:
    temp_r0_3 = M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 5);
    if (temp_r0_3 == 0x12) {
        goto block_25;
    }
    if (temp_r0_3 == (arg2 - 1)) {
        goto block_46;
    }
    goto block_57;
block_25:
    if (arg2 != 0) {
        goto block_57;
    }
    goto block_46;
sw0_3:
    if (M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0x5C) + (arg2 * 2)), u16 *, 0) != M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u16 *, 2)) {
        goto block_57;
    }
    goto block_46;
sw0_4:
    if (M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 7) != arg2) {
        goto block_57;
    }
    goto block_46;
sw0_5:
    if (M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 0xB) != M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0x50) + arg2), u8 *, 0)) {
        goto block_57;
    }
    goto block_46;
sw0_6:
    temp_r0_4 = M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 0xA);
    if (temp_r0_4 == 0x19) {
        goto block_36;
    }
    if (temp_r0_4 == (u8) (arg2 - 1)) {
        goto block_46;
    }
    goto block_57;
block_36:
    if (arg2 != 0) {
        goto block_57;
    }
    goto block_46;
sw0_7:
    temp_r0_5 = M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 8);
    if (temp_r0_5 == 3) {
        goto block_41;
    }
    if (temp_r0_5 == (u8) (arg2 - 1)) {
        goto block_46;
    }
    goto block_57;
block_41:
    if (arg2 != 0) {
        goto block_57;
    }
    goto block_46;
sw0_8:
    if (M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 6) != arg2) {
        goto block_57;
    }
    goto block_46;
sw0_9:
    if (!(M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 9) & (1 << arg2))) {
        goto block_57;
    }
block_46:
    var_r4 = 1;
    goto block_57;
sw0_11:
    if (arg2 != 0) {
        goto block_57;
    }
    temp_r0_6 = M2C_FIELD(temp_r6, u8 *, 0xD0);
    if (temp_r0_6 == 0) {
        goto block_52;
    }
    if (temp_r0_6 == 3) {
        goto block_54;
    }
    if (temp_r0_6 == 5) {
        goto block_56;
    }
    sub_DllBoxSearch_000001B8(0, 0, 0);
    return;
block_52:
    if (**M2C_FIELD(arg0, u16 ***, 4) != 0) {
        goto block_57;
    }
    goto block_46;
block_54:
    if (M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u16 *, 2) != 0) {
        goto block_57;
    }
    goto block_46;
block_56:
    if (M2C_FIELD(*M2C_FIELD(arg0, u16 ***, 4), u8 *, 0xB) == 0) {
        goto block_46;
    }
sw0_10:
block_57:
    s32 var_r4_c = var_r4;
    var_r0 = 0;
loop_58:
    if (M2C_FIELD(((u8 *)&data_DllBoxSearch_000062B4 + (var_r0 * 0xC)), s32 *, 0) != arg1) {
        goto block_60;
    }
    sub_DllBoxSearch_00000198(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), void **, 4), 1, M2C_FIELD(((u8 *)&data_DllBoxSearch_000062B4 + (var_r0 * 0xC)), s32 *, 4), var_r4_c);
    return;
block_60:
    var_r0 += 1;
    if (var_r0 < 9U) {
        goto loop_58;
    }
    return;
}
