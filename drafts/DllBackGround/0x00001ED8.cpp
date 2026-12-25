//@flags: fpreg
//! DllBackGround:0x00001ED8 sub_DllBackGround_00001ED8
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


extern "C" s32 sub_DllBackGround_000002C0(s32, s32, int, s8);
extern "C" s32 sub_DllBackGround_000002C8(s32, int, s32);


//! DllBackGround:0x00001ED8 sub_DllBackGround_00001ED8
extern "C" void sub_DllBackGround_00001ED8(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, u8 **, 0);
    M2C_FIELD(arg0, u8 **, 8) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, u8 *, 0xD4) = (u8) M2C_FIELD(arg1, u8 *, 0x34);
    M2C_FIELD(arg0, s8 *, 0xD5) = 0;
    sub_DllBackGround_000002C0(temp_r0, M2C_FIELD(temp_r1, s32 *, 4), 0x88, M2C_FIELD(arg1, s8 *, 0x5F));
    sub_DllBackGround_000002C8(M2C_FIELD(arg0, s32 *, 0x20), 0x88, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    temp_r0_2 = M2C_FIELD(arg1, u8 **, 0x48);
    M2C_FIELD(arg0, u8 **, 0xE8) = temp_r0_2;
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
    } else {
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) M2C_FIELD(arg1, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0xFC) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, u8 *, 0x118) = (u8) M2C_FIELD(arg1, u8 *, 0x5C);
    M2C_FIELD(arg0, u8 *, 0x119) = (u8) M2C_FIELD(arg1, u8 *, 0x5D);
    M2C_FIELD(arg0, u8 *, 0x218) = (u8) M2C_FIELD(arg1, u8 *, 0x5E);
    M2C_FIELD(arg0, s32 *, 0x268) = (s32) M2C_FIELD(arg1, s32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0xB0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB8) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
        temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x38);
        if (temp_r0_3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x90) = temp_r0_3;
            M2C_FIELD(arg0, s8 *, 0xD5) = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
    M2C_FIELD(arg0, s32 *, 0x248) = 0;
    M2C_FIELD(arg0, s32 *, 0x24C) = 0;
    M2C_FIELD(arg0, s8 *, 0x250) = 0;
    M2C_FIELD(arg0, s8 *, 0x251) = 0;
    M2C_FIELD(arg0, s8 *, 0x258) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD) = 0;
    M2C_FIELD(arg0, s8 *, 0xD6) = 0;
    M2C_FIELD(arg0, s8 *, 0xD7) = 0;
    M2C_FIELD(arg0, s8 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xD9) = 0;
    u8* a_49 = arg0;
    M2C_FIELD(a_49, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0x260) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    u8 t141 = M2C_FIELD(arg0, u8 *, 0x141);
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s8 *, 0x264) = 8;
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
    M2C_FIELD(arg0, u8 *, 0x140) = t141;
}
