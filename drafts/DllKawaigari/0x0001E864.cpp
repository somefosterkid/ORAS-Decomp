//@flags: O2
//! DllKawaigari:0x0001E864 sub_DllKawaigari_0001E864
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_DllKawaigari_0001FA9C(void);

//! DllKawaigari:0x0001E864 sub_DllKawaigari_0001E864
extern "C" u8 *sub_DllKawaigari_0001E864(u8 *arg0) {
    float k55 = 1.0f;
    u8 *arg0_c = arg0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    M2C_FIELD(arg0_c, s16 *, 4) = 0;
    temp_r0 = arg0_c + 4;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 0x14) = 0.0f;
    { f32 *at_4 = &M2C_FIELD(temp_r0, f32 *, 0x18); *at_4 = 0.0f; }
    M2C_FIELD(temp_r0, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(temp_r0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x28) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x30) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x40) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x44) = 0;
    M2C_FIELD(arg0_c, s16 *, 0x4A) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x50) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x54) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x60) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x77) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x78) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x80) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x84) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x104) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x108) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0_c, f32 *, 0x134) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x138) = 0.0f;
    M2C_FIELD(arg0_c, s8 *, 0x14B) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x14C) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x14D) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x88) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0_c, s32 *, 0) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x100) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x174) = 0;
    M2C_FIELD(arg0_c, f32 *, 0x178) = 0.0f;
    temp_r0_2 = sub_DllKawaigari_0001FA9C();
    M2C_FIELD(arg0_c, s32 *, 0x150) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
    M2C_FIELD(arg0_c, s32 *, 0x154) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
    M2C_FIELD(arg0_c, s32 *, 0x158) = (s32) M2C_FIELD(temp_r0_2, s32 *, 8);
    temp_r0_3 = sub_DllKawaigari_0001FA9C();
    M2C_FIELD(arg0_c, s32 *, 0x15C) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0);
    M2C_FIELD(arg0_c, s32 *, 0x160) = (s32) M2C_FIELD(temp_r0_3, s32 *, 4);
    M2C_FIELD(arg0_c, s32 *, 0x164) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
    M2C_FIELD(arg0_c, f32 *, 0x168) = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0x16C) = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0x170) = 1.0f;
    M2C_FIELD(arg0_c, s8 *, 0x180) = 0;
    temp_r0_4 = sub_DllKawaigari_0001FA9C();
    M2C_FIELD(arg0_c, s32 *, 0x184) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0);
    M2C_FIELD(arg0_c, s32 *, 0x188) = (s32) M2C_FIELD(temp_r0_4, s32 *, 4);
    M2C_FIELD(arg0_c, s32 *, 0x18C) = (s32) M2C_FIELD(temp_r0_4, s32 *, 8);
    temp_r0_5 = sub_DllKawaigari_0001FA9C();
    M2C_FIELD(arg0_c, s32 *, 0x190) = (s32) M2C_FIELD(temp_r0_5, s32 *, 0);
    M2C_FIELD(arg0_c, s32 *, 0x194) = (s32) M2C_FIELD(temp_r0_5, s32 *, 4);
    M2C_FIELD(arg0_c, s32 *, 0x198) = (s32) M2C_FIELD(temp_r0_5, s32 *, 8);
    M2C_FIELD(arg0_c, f32 *, 0x19C) = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0x1A0) = 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0x1A4) = 1.0f;
    extern u8 *data_DllKawaigari_000E2014;
    M2C_FIELD(arg0_c, u8 ***, 0) = &data_DllKawaigari_000E2014;
    M2C_FIELD(arg0_c, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0_c, f32 *, 0x1C8) = 0.0f;
    M2C_FIELD(arg0_c, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x1EB) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x1EC) = 0;
    return arg0_c;
}
