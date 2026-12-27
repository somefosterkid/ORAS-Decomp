//@flags: O2
//! DllUSAreaBridge:0x000023A0 sub_DllUSAreaBridge_000023A0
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



extern s32 data_DllUSAreaBridge_00000000;
extern s32 data_DllUSAreaBridge_00003060;
extern s32 data_DllUSAreaBridge_0000468C;

static inline void TwinHeld(u8 * temp_r0, int kHeld)
{
    M2C_FIELD(temp_r0, s16 *, 8) = kHeld;
}

static inline void Part_DllUSAreaBridge_000023A0(s32 temp_r1, u8 *temp_r4) {
    M2C_FIELD(((temp_r4 + 0x100) + 0x94), s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x19C) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x19E) = temp_r1;
}
extern "C" void sub_DllUSAreaBridge_000023A0(void) {
    u8 *temp_r0_2;
    s32 sp0;
    u8 *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp30;
    s32 sp38;
    s32 sp44;
    s32 sp54;
    s32 *sp60;
    s32 *sp64;
    s32 *sp68;
    s32 *sp6C;
    s32 *sp70;
    s32 *sp74;
    s32 *sp78;
    s32 *sp7C;
    s32 *sp80;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r5;
    u8 *temp_ip;
    u8 *temp_r0;
    u16 fld_1;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5_3;
    bool kHeld1 = true;
    M2C_FIELD(&data_DllUSAreaBridge_00000000, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllUSAreaBridge_00000000, f32 *, 4) = 0.7f;
    M2C_FIELD(&data_DllUSAreaBridge_00000000, f32 *, 8) = 1.0f;
    M2C_FIELD(&data_DllUSAreaBridge_00000000, f32 *, 0xC) = 1.0f;
    temp_r0 = (u8 *)((s32 *)((u8 *)(&data_DllUSAreaBridge_00000000) + 0x10));
    temp_r0_2 = temp_r0 + 0xE;
    M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10) = 0xD;
    M2C_FIELD(temp_r0, s16 *, 2) = 0;
    M2C_FIELD(temp_r0, s16 *, 4) = kHeld1;
    M2C_FIELD(temp_r0, s16 *, 6) = 2;
    TwinHeld(temp_r0, 3);
    M2C_FIELD(temp_r0, s16 *, 0xA) = -1;
    M2C_FIELD(temp_r0, s16 *, 0xC) = -1;
    M2C_FIELD(temp_r0_2, s16 *, 0) = 0x11;
    M2C_FIELD(temp_r0_2, s16 *, 2) = 4;
    M2C_FIELD(temp_r0_2, s16 *, 4) = 5;
    M2C_FIELD(temp_r0_2, s16 *, 6) = 6;
    M2C_FIELD(temp_r0_2, s16 *, 8) = 7;
    M2C_FIELD(temp_r0_2, s16 *, 0xA) = -1;
    M2C_FIELD(temp_r0_2, s16 *, 0xC) = -1;
    M2C_FIELD(&data_DllUSAreaBridge_0000468C, s16 *, 0) = 0xE;
    M2C_FIELD(&data_DllUSAreaBridge_0000468C, s16 *, 2) = 0x13;
    temp_r0_3 = (u8 *)((s32 *)((u8 *)(&data_DllUSAreaBridge_0000468C) + 4));
    temp_r0_4 = temp_r0_3 + 4;
    M2C_FIELD(&data_DllUSAreaBridge_0000468C, s16 *, 4) = 0xC;
    M2C_FIELD(temp_r0_3, s16 *, 2) = 0x15;
    M2C_FIELD(temp_r0_3, s16 *, 4) = 0xF;
    M2C_FIELD(temp_r0_4, s16 *, 2) = 0x14;
    temp_r0_5 = temp_r0_4 + 4;
    M2C_FIELD(temp_r0_4, s16 *, 4) = 0x10;
    M2C_FIELD(temp_r0_5, s16 *, 2) = 0x12;
    temp_r4 = temp_r0_5 - 0xC;
    temp_r4_2 = (temp_r4 + 0x100) + 0x18;
    sp18 = temp_r4;
    sp80 = &data_DllUSAreaBridge_00000000;
    sp7C = &data_DllUSAreaBridge_00000000;
    sp78 = &data_DllUSAreaBridge_00000000;
    sp74 = &data_DllUSAreaBridge_00000000;
    sp70 = &data_DllUSAreaBridge_00000000;
    sp6C = &data_DllUSAreaBridge_00000000;
    sp68 = &data_DllUSAreaBridge_00000000;
    sp64 = &data_DllUSAreaBridge_00000000;
    sp60 = &data_DllUSAreaBridge_00000000;
    M2C_FIELD(temp_r4, s32 *, 0x28) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    sp38 = M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    sp44 = M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x34) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0);
    M2C_FIELD(temp_r4, s32 *, 0x36) = temp_r1;
    temp_r2 = M2C_FIELD(temp_r4, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0x3A) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x46) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x4A) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x4E) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x52) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x54) = temp_r1;
    M2C_FIELD((temp_r4 + 0x54), s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x64) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x1E);
    M2C_FIELD(temp_r4, s32 *, 0x68) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x22);
    M2C_FIELD(temp_r4, s32 *, 0x6C) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x26);
    fld_1 = M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x2A);
    sp54 = (s32) fld_1;
    M2C_FIELD(temp_r4, u16 *, 0x70) = (u16) fld_1;
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 8);
    sp20 = temp_r5;
    M2C_FIELD(temp_r4, s32 *, 0x72) = temp_r5;
    sp0 = temp_r5;
    sp1C = (M2C_FIELD(temp_r4, s32 *, 0xC));
    M2C_FIELD(temp_r4, s32 *, 0x76) = (M2C_FIELD(temp_r4, s32 *, 0xC));
    sp30 = (M2C_FIELD(temp_r4, s32 *, 0xC));
    M2C_FIELD(temp_r4, s32 *, 0x82) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x86) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x8A) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x8E) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x90) = temp_r1;
    M2C_FIELD((temp_r4 + 0x90), s32 *, 4) = temp_r2;
    temp_r5_3 = temp_r4 + 0xA0;
    M2C_FIELD(temp_r4, s32 *, 0xA0) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x1E);
    M2C_FIELD(temp_r5_3, s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x22);
    M2C_FIELD(temp_r5_3, s32 *, 8) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x26);
    M2C_FIELD(temp_r4, u16 *, 0xAC) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x2A);
    M2C_FIELD(temp_r4, s32 *, 0xAE) = temp_r5;
    M2C_FIELD(temp_r4, s32 *, 0xB2) = (M2C_FIELD(temp_r4, s32 *, 0xC));
    M2C_FIELD(temp_r4, s32 *, 0xBE) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0xC2) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0xC6) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0xCA) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0xDC) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0xCC) = temp_r1;
    M2C_FIELD((temp_r4 + 0xCC), s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0xE0) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0xE4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0xE8) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0xEA) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0xEE) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0xFA) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0xFE) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x102) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD((temp_r4 + 0xFA), u16 *, 0xC) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(sp18, s32 *, 0x108) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x10C) = temp_r2;
    M2C_FIELD((temp_r4 + 0x100), s32 *, 0x18) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x1E);
    M2C_FIELD(temp_r4_2, s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x22);
    M2C_FIELD(temp_r4_2, s32 *, 8) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x26);
    M2C_FIELD(temp_r4, u16 *, 0x124) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x2A);
    M2C_FIELD(temp_r4, s32 *, 0x126) = temp_r5;
    M2C_FIELD(temp_r4, s32 *, 0x12A) = (M2C_FIELD(temp_r4, s32 *, 0xC));
    M2C_FIELD(temp_r4, s32 *, 0x136) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x13A) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x13E) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x142) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x154) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD((temp_r4 + 0x100), s32 *, 0x44) = temp_r1;
    M2C_FIELD(((temp_r4 + 0x100) + 0x44), s32 *, 4) = temp_r2;
    M2C_FIELD((temp_r4 + 0x100), s32 *, 0x58) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(((temp_r4 + 0x100) + 0x58), s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x160) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x162) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x166) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x172) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x1E);
    M2C_FIELD(temp_r4, s32 *, 0x176) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x22);
    M2C_FIELD(temp_r4, s32 *, 0x17A) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x26);
    M2C_FIELD(temp_r4, u16 *, 0x17E) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x2A);
    M2C_FIELD(temp_r4, s32 *, 0x180) = temp_r5;
    M2C_FIELD(temp_r4, s32 *, 0x190) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x184) = (M2C_FIELD(temp_r4, s32 *, 0xC));
    M2C_FIELD((temp_r4 + 0x100), s32 *, 0x94) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    Part_DllUSAreaBridge_000023A0(temp_r1, temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x1A2) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x1AE) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x1B2) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x1B6) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x1BA) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x1CC) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD((temp_r4 + 0x100), s32 *, 0xBC) = temp_r1;
    M2C_FIELD(((temp_r4 + 0x100) + 0xBC), s32 *, 4) = temp_r2;
    M2C_FIELD((temp_r4 + 0x100), s32 *, 0xD0) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x14);
    M2C_FIELD(((temp_r4 + 0x100) + 0xD0), s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x1D8) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x1DA) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x1DE) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x1EA) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x1E);
    M2C_FIELD(temp_r4, s32 *, 0x1EE) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x22);
    M2C_FIELD(temp_r4, s32 *, 0x1F2) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x26);
    M2C_FIELD(temp_r4, u16 *, 0x1F6) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x2A);
    M2C_FIELD(temp_r4, s32 *, 0x1F8) = sp20;
    s32 sp38_in = sp38;
    M2C_FIELD(temp_r4, s32 *, 0x1FC) = sp1C;
    temp_r0_7 = temp_r4 + 0x200;
    M2C_FIELD(temp_r4, s32 *, 0x208) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x20C) = sp38_in;
    M2C_FIELD((temp_r4 + 0x20C), s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x214) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x216) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x21A) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x226) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x22A) = sp38_in;
    M2C_FIELD(temp_r4, s32 *, 0x22E) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x232) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x244) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r0_7, s32 *, 0x34) = temp_r1;
    M2C_FIELD((temp_r0_7 + 0x34), s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x24C) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, s32 *, 0x248) = sp38_in;
    M2C_FIELD(temp_r4, u16 *, 0x250) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x252) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x256) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x262) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x266) = sp38_in;
    M2C_FIELD(temp_r4, s32 *, 0x26A) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x26E) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x280) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r0_7, s32 *, 0x70) = temp_r1;
    M2C_FIELD((temp_r0_7 + 0x70), s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x288) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, s32 *, 0x284) = sp38_in;
    M2C_FIELD(temp_r4, u16 *, 0x28C) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x28E) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x292) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x29E) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x1E);
    M2C_FIELD(temp_r4, s32 *, 0x2A2) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x22);
    M2C_FIELD(temp_r4, s32 *, 0x2A6) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x26);
    M2C_FIELD(temp_r4, s16 *, 0x2AA) = (s16) sp54;
    temp_ip = temp_r4 + 0x300;
    M2C_FIELD(temp_r4, s32 *, 0x2AC) = sp20;
    M2C_FIELD(temp_r4, s32 *, 0x2BC) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x2B0) = sp1C;
    M2C_FIELD(temp_r4, s32 *, 0x2C4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, s32 *, 0x2C0) = sp38_in;
    M2C_FIELD(temp_r4, u16 *, 0x2C8) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0x2CA) = temp_r1;
    M2C_FIELD(temp_r4, s32 *, 0x2CE) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x2DA) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x2DE) = sp38_in;
    M2C_FIELD(temp_r4, s32 *, 0x2E2) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_r4, u16 *, 0x2E6) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_r0_7, s32 *, 0xE8) = temp_r1;
    M2C_FIELD((temp_r0_7 + 0xE8), s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r4, s32 *, 0x2F8) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_r4, s32 *, 0x2FC) = sp38_in;
    M2C_FIELD((temp_r4 + 0x2FC), s32 *, 4) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD((temp_r4 + 0x2F8), u16 *, 0xC) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_ip, s32 *, 6) = temp_r1;
    M2C_FIELD(temp_ip, s32 *, 0xA) = temp_r2;
    M2C_FIELD(temp_ip, s32 *, 0x16) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s16 *, 0x10);
    M2C_FIELD(temp_ip, s32 *, 0x1A) = sp38_in;
    M2C_FIELD(temp_ip, s32 *, 0x1E) = (s32) M2C_FIELD(&data_DllUSAreaBridge_00000000, s32 *, 0x18);
    M2C_FIELD(temp_ip, u16 *, 0x22) = (u16) M2C_FIELD(&data_DllUSAreaBridge_00000000, u16 *, 0x1C);
    M2C_FIELD(temp_ip, s32 *, 0x24) = temp_r1;
    M2C_FIELD((temp_ip + 0x24), s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r4, s32 **, 0x10) = &data_DllUSAreaBridge_00003060;
    {
        s32 *at = &M2C_FIELD((temp_r4 + 0x10), s32 *, 4);
        *at = 4;
    }
    {
        u8 * *at_2 = &M2C_FIELD(temp_r4, u8 **, 0x18);
        *at_2 = (u8 *) (temp_r4 + 0x20);
    }
    M2C_FIELD((temp_r4 + 0x18), s32 *, 4) = 0x1A;
}
