//@flags: fpreg
//! 0x0035441C sub_main_0035441C
#include "types.h"
#include "main/Unk_sub_main_0035441C_Block.h"
#include "main/Unk_sub_main_0035441C_Self.h"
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" u8 *sub_main_0033E184(s32, s32, int, s32);
extern "C" s32 sub_main_003471BC(s32, int);
extern "C" s32 sub_main_0034CE9C(s32, s32, int, s32, int);
extern "C" s32 sub_main_00352670(u8 *);
extern "C" s32 sub_main_00353820(u8 *);









extern s32 data_0057B454;
extern s32 data_005DD2F8;
extern s32 data_005DE6B4;
extern "C" s8 _ZN24Unk_main_vtable_005DD2F812sub_004C5F58Ev(...);
static __forceinline s32 Span(s32 count, s32 size) {
    return (count - 1) * size;
}
extern "C" u8 *sub_main_0035441C(s32 arg0, s32 *arg1) {
    s16 temp_r0_2;
    s16 temp_r0_4;
    s16 var_r6;
    s8 temp_r0_3;
    s32 temp_r0_5;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r1;
    temp_r0 = sub_main_0033E184(arg0, *arg1, 0, 0);
    temp_r0_c = temp_r0;
    s32 *vtable = &data_005DD2F8;
    s32 * vtable_in = vtable;
    M2C_FIELD(temp_r0_c, s32 **, 0) = vtable_in;
    M2C_FIELD(temp_r0_c, u8 **, 0x74) = (u8 *) vtable_in + 0x48;
    sub_00145334(temp_r0_c + 0x78, arg1, 0x44);
    M2C_FIELD(temp_r0_c, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_r0_c, s16 *, 0xC8) = 0;
    M2C_FIELD(temp_r0_c, u16 *, 0xCE) = 0U;
    M2C_FIELD(temp_r0_c, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r0_c, s8 *, 0xE8) = 1;
    M2C_FIELD(temp_r0_c, s32 **, 0xD0) = &data_005DE6B4;
    M2C_FIELD(temp_r0_c, s16 *, 0xEE) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x100) = 0;
    M2C_FIELD(temp_r0_c, s32 *, 0x104) = 0;
    M2C_FIELD(temp_r0_c, u8 *, 0x108) = 0U;
    M2C_FIELD(temp_r0_c, s8 *, 0x109) = 0;
    M2C_FIELD(temp_r0_c, s8 *, 0x10A) = 0;
    temp_r1 = temp_r0_c + 0x110;
    M2C_FIELD(temp_r0_c, s8 *, 0x10B) = 1;
    M2C_FIELD(temp_r0_c, u8 **, 0x110) = temp_r1;
    M2C_FIELD(temp_r0_c, s32 *, 0x10C) = 0;
    M2C_FIELD(temp_r0_c, u8 **, 0x114) = temp_r1;
    M2C_FIELD(temp_r0_c, s32 *, 0x120) = 0;
    M2C_FIELD(temp_r0_c, s16 *, 0x124) = 0;
    var_r0 = _Z12sub_001235A8jPv(0x30, M2C_FIELD(M2C_FIELD(temp_r0_c, u8 **, 0x78), s32 *, 4));
    if (var_r0 != 0) {
        u8 *ptr0 = M2C_FIELD(temp_r0_c, u8 **, 0x78);
        var_r0 = sub_main_0034CE9C(var_r0, M2C_FIELD(ptr0, s32 *, 4), 0, M2C_FIELD(temp_r0_c, s32 *, 0x88), -1);
    }
    M2C_FIELD(temp_r0_c, s32 *, 0x10) = var_r0;
    sub_main_00352670(temp_r0_c);
    sub_main_00353820(temp_r0_c);
    temp_r0_2 = M2C_FIELD(temp_r0_c, s16 *, 0xB8);
    var_r6 = (s16) (temp_r0_2 / (s32) M2C_FIELD(temp_r0_c, s32 *, 0x90)) * (s16) M2C_FIELD(temp_r0_c, u16 *, 0x9E);
    M2C_FIELD(temp_r0_c, s16 *, 0xC8) = var_r6;
    temp_r0_3 = _ZN24Unk_main_vtable_005DD2F812sub_004C5F58Ev(temp_r0_c);
    if ((s32) var_r6 >= temp_r0_3) {
        var_r6 = (s16) temp_r0_3;
    } else if ((s32) var_r6 <= 0) {
        var_r6 = 0;
    }
    {
        M2C_FIELD(temp_r0_c, s16 *, 0xC8) = var_r6;
        if (((var_r6 % (s16) M2C_FIELD(temp_r0_c, u16 *, 0x9E)) == 0) && (M2C_FIELD(temp_r0_c, u16 *, 0xCE) == 0) && (M2C_FIELD(temp_r0_c, u8 *, 0x8) == 0)) {
        } else {
            sub_00126174(0, 0, 0);
        }
        temp_r0_4 = temp_r0_2 - (((s16) M2C_FIELD(temp_r0_c, s16 *, 0xC8) / (s16) M2C_FIELD(temp_r0_c, u16 *, 0x9E)) * M2C_FIELD(temp_r0_c, s32 *, 0x90));
        M2C_FIELD(temp_r0_c, s16 *, 0xEE) = (s16) (((s16) (temp_r0_4 / M2C_FIELD(temp_r0_c, s32 *, 0x90)) * M2C_FIELD(temp_r0_c, s32 *, 0x90)) + (temp_r0_4 % M2C_FIELD(temp_r0_c, s32 *, 0x90)));
        M2C_FIELD(temp_r0_c, s8 *, 0x109) = 1;
        u64 pair = M2C_FIELD(&data_0057B454, u64 *, 0x1C);
        ((s32 *) (temp_r0_c + 0xBC))[0] = (s32) pair;
        ((s32 *) (temp_r0_c + 0xBC))[1] = (s32) (pair >> 32);
        ((s32 *) (temp_r0_c + 0xBC))[2] = 0;
    }
    M2C_FIELD(temp_r0_c, u8 **, 0x14) = (u8 *) (temp_r0_c + 0x74);
    M2C_FIELD(temp_r0_c, u16 *, 0xF0) = (u16) M2C_FIELD(temp_r0_c, u16 *, 0xA0);
    M2C_FIELD(temp_r0_c, u16 *, 0xF2) = (u16) M2C_FIELD(temp_r0_c, u16 *, 0xA2);
    M2C_FIELD(temp_r0_c, s16 *, 0xF4) = (s16) (M2C_FIELD(temp_r0_c, u16 *, 0xA6) - M2C_FIELD(temp_r0_c, u16 *, 0xA0));
    M2C_FIELD(temp_r0_c, s16 *, 0xF6) = (s16) (M2C_FIELD(temp_r0_c, u16 *, 0xA4) - M2C_FIELD(temp_r0_c, u16 *, 0xA2));
    M2C_FIELD(temp_r0_c, s16 *, 0xF8) = (s16) M2C_FIELD(temp_r0_c, s32 *, 0x94);
    M2C_FIELD(temp_r0_c, s16 *, 0xFA) = (s16) M2C_FIELD(temp_r0_c, s32 *, 0x98);
    M2C_FIELD(temp_r0_c, s16 *, 0xFC) = (s16) ((M2C_FIELD(temp_r0_c, u16 *, 0xA8) - 1) * M2C_FIELD(temp_r0_c, u16 *, 0x9C));
    M2C_FIELD(temp_r0_c, s16 *, 0xFE) = (s16) -Span(M2C_FIELD(temp_r0_c, u16 *, 0xAA), M2C_FIELD(temp_r0_c, u16 *, 0x9E));
    if (M2C_FIELD(temp_r0_c, s32 *, 0x8C) == 0) {
        temp_r0_5 = M2C_FIELD(temp_r0_c, s32 *, 0xB0);
        if (temp_r0_5 != 0) {
            sub_main_003471BC(temp_r0_5, 0);
        }
    }
    return temp_r0_c;
}
