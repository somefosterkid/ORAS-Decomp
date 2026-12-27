//! 0x004664A4 sub_main_004664A4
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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



extern "C" void sub_main_004664A4(u8 *arg0, u32 arg1, u32 arg2) {
    s32 var_ip;
    s32 var_r1;
    s32 var_r1_2;
    u32 var_r2;
    u32 var_r3;
    u32 var_r3_2;
    s32 h2 = 0x20;
    s32 h1 = 2;
    s32 h0 = 1;
    var_r2 = arg2;
    var_r3 = 0;
    if (arg1 != 0) {
        goto block_2;
    }
    var_r3 = M2C_FIELD(arg0, s32 *, 4) & h0;
    goto block_14;
block_2:
    if (arg1 != h0) {
        goto block_4;
    }
    var_r3_2 = M2C_FIELD(arg0, s32 *, 4) << 0x1E;
    goto block_12;
block_4:
    if (arg1 != 2) {
        goto block_6;
    }
    var_r3_2 = M2C_FIELD(arg0, s32 *, 4) << 0x1D;
    goto block_12;
block_6:
    if (arg1 != 3) {
        goto block_8;
    }
    var_r3_2 = M2C_FIELD(arg0, s32 *, 4) << 0x1C;
    goto block_12;
block_8:
    if (arg1 != 4) {
        goto block_10;
    }
    var_r3_2 = M2C_FIELD(arg0, s32 *, 4) << 0x1B;
    goto block_12;
block_10:
    if (arg1 == 5) {
        goto block_13;
    }
    goto block_14;
block_12:
    var_r3 = var_r3_2 >> 0x1F;
    goto block_14;
block_13:
    var_r3 = (u32) (M2C_FIELD(arg0, s32 *, 4) << 0x1A) >> 0x1F;
block_14:
    if (var_r3 != 0) {
        goto block_55;
    }
    var_ip = M2C_FIELD(arg0, f32 *, 4);
    if (var_r2 != -1U) {
        goto block_17;
    }
    var_r2 = arg1;
block_17:
    if (arg1 == 0) {
        goto block_23;
    }
    if (!(var_ip & h0)) {
        goto block_21;
    }
    if (var_r2 > (u32) ((u32) (var_ip << 0x17) >> 0x1D)) {
        goto block_21;
    }
    var_ip = ROTATE_RIGHT(ROTATE_RIGHT(var_ip, 9) + 0x20000000, 0x17);
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_21:
    if (arg1 == h0) {
        goto block_29;
    }
    goto block_24;
block_23:
    var_ip = (var_ip & ~0x1C0) | h0 | (0x1C0 & (var_r2 << 6));
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_24:
    if (!(var_ip & 2)) {
        goto block_27;
    }
    if (var_r2 > (u32) ((u32) (var_ip << 0x14) >> 0x1D)) {
        goto block_27;
    }
    var_ip = ROTATE_RIGHT(ROTATE_RIGHT(var_ip, 0xC) + 0x20000000, 0x14);
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_27:
    if (arg1 == 2) {
        goto block_35;
    }
    goto block_30;
block_29:
    var_ip = (var_ip & ~0xE00) | h1 | (0xE00 & (var_r2 << 9));
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_30:
    if (!(var_ip & 4)) {
        goto block_33;
    }
    if (var_r2 > (u32) ((u32) (var_ip << 0x11) >> 0x1D)) {
        goto block_33;
    }
    var_ip = ROTATE_RIGHT(ROTATE_RIGHT(var_ip, 0xF) + 0x20000000, 0x11);
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_33:
    if (arg1 == 3) {
        goto block_41;
    }
    goto block_36;
block_35:
    var_ip = (var_ip & ~0x7000) | 4 | (0x7000 & (var_r2 << 0xC));
    M2C_FIELD(arg0, s32 *, 4) = (s16)var_ip;
block_36:
    if (!(var_ip & 8)) {
        goto block_39;
    }
    if (var_r2 > (u32) ((u32) (var_ip << 0xE) >> 0x1D)) {
        goto block_39;
    }
    var_ip = ROTATE_RIGHT(ROTATE_RIGHT(var_ip, 0x12) + 0x20000000, 0xE);
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_39:
    if (arg1 == 4) {
        goto block_49;
    }
    goto block_42;
block_41:
    var_ip = (var_ip & ~0x38000) | 8 | (0x38000 & (var_r2 << 0xF));
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_42:
    if (!(var_ip & 0x10)) {
        goto block_45;
    }
    if (var_r2 > (u32) ((u32) (var_ip << 0xB) >> 0x1D)) {
        goto block_45;
    }
    var_ip = ROTATE_RIGHT(ROTATE_RIGHT(var_ip, 0x15) + 0x20000000, 0xB);
    M2C_FIELD(arg0, s32 *, 4) = var_ip;
block_45:
    if (arg1 == 5) {
        goto block_47;
    }
    var_r1 = (u8)var_ip;
    goto block_48;
block_47:
    goto block_56;
block_48:
    goto block_50;
block_49:
    var_r1 = (var_ip & ~0x1C0000) | 0x10 | (0x1C0000 & (var_r2 << 0x12));
    M2C_FIELD(arg0, s32 *, 4) = (s16)var_r1;
block_50:
    if (!(var_r1 & 0x20)) {
        goto block_55;
    }
    if (var_r2 > (u32) ((u32) (var_r1 << 8) >> 0x1D)) {
        goto block_53;
    }
    var_r1_2 = ROTATE_RIGHT(ROTATE_RIGHT(var_r1, 0x18) + 0x20000000, 8);
    goto block_54;
block_53:
    goto block_55;
block_54:
    M2C_FIELD(arg0, s32 *, 4) = var_r1_2;
block_55:
    return;
block_56:
    u32 h3 = var_r2;
    var_r1_2 = (u16)((var_ip & ~0xE00000) | h2) | (0xE00000 & (h3 << 0x15));
    goto block_54;
}
