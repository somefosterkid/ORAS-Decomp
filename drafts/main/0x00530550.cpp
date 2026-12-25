//@flags: fpregO2
//! 0x00530550 sub_main_00530550
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *sub_main_00235964(...);
extern "C" s32 sub_main_0028D1F8(...);
extern "C" s32 sub_main_005302BC(u8 *);
extern u8 data_006124E0[];
extern u8 data_006126A8[];



extern s32 data_005D7B60;

extern "C" u8 *sub_main_00530550(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;

    M2C_FIELD(arg0, s32 **, 0) = &data_005D7B60;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0 = sub_main_00235964(sub_main_00235964(arg0 + 0x10) + 0xD8);
    temp_r6 = temp_r0 - 0xE8;
    temp_r5 = temp_r0 - 0xD8;
    M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(temp_r5, u8 *, 8) = (u8) M2C_FIELD(temp_r0, u8 *, 8);
    CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(temp_r5, s32 *, 0xC), (const u32 *) &M2C_FIELD(temp_r0, s32 *, 0xC));
    M2C_FIELD(temp_r5, u8 *, 0x1C) = (u8) M2C_FIELD(temp_r0, u8 *, 0x1C);
    M2C_FIELD(temp_r5, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
    M2C_FIELD(temp_r5, s32 *, 0x28) = (s32) M2C_FIELD(temp_r0, s32 *, 0x28);
    M2C_FIELD((temp_r5 + 0x28), s32 *, 4) = (s32) M2C_FIELD((temp_r0 + 0x28), s32 *, 4);
    M2C_FIELD(temp_r5, u16 *, 0x30) = (u16) M2C_FIELD(temp_r0, u16 *, 0x30);
    M2C_FIELD(temp_r5, u16 *, 0x32) = (u16) M2C_FIELD(temp_r0, u16 *, 0x32);
    temp_r7 = temp_r5 + 0x34;
    M2C_FIELD(temp_r5, s32 *, 0x5C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x5C);
    M2C_FIELD(temp_r7, s8 *, 0x2C) = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x34), s8 (**)(u8 *), 8)(temp_r7);
    M2C_FIELD(temp_r5, s32 *, 0x68) = (s32) M2C_FIELD(temp_r0, s32 *, 0x68);
    M2C_FIELD(temp_r5, s32 *, 0x6C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x6C);
    M2C_FIELD(temp_r5, u8 *, 0x70) = (u8) M2C_FIELD(temp_r0, u8 *, 0x70);
    M2C_FIELD(temp_r5, s32 *, 0x74) = (s32) M2C_FIELD(temp_r0, s32 *, 0x74);
    M2C_FIELD(temp_r5, s32 *, 0x78) = (s32) M2C_FIELD(temp_r0, s32 *, 0x78);
    M2C_FIELD(temp_r5, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x7C);
    M2C_FIELD(temp_r5, s32 *, 0x80) = (s32) M2C_FIELD(temp_r0, s32 *, 0x80);
    M2C_FIELD(temp_r5, s32 *, 0x84) = (s32) M2C_FIELD(temp_r0, s32 *, 0x84);
    M2C_FIELD(temp_r5, s32 *, 0x88) = (s32) M2C_FIELD(temp_r0, s32 *, 0x88);
    M2C_FIELD(temp_r5, s32 *, 0x8C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x8C);
    M2C_FIELD(temp_r5, s32 *, 0x90) = (s32) M2C_FIELD(temp_r0, s32 *, 0x90);
    M2C_FIELD(temp_r5, s32 *, 0x94) = (s32) M2C_FIELD(temp_r0, s32 *, 0x94);
    M2C_FIELD(temp_r5, s32 *, 0x98) = (s32) M2C_FIELD(temp_r0, s32 *, 0x98);
    M2C_FIELD(temp_r5, u8 *, 0x9C) = (u8) M2C_FIELD(temp_r0, u8 *, 0x9C);
    M2C_FIELD(temp_r5, u8 *, 0x9D) = (u8) M2C_FIELD(temp_r0, u8 *, 0x9D);
    M2C_FIELD(temp_r5, u8 *, 0x9E) = (u8) M2C_FIELD(temp_r0, u8 *, 0x9E);
    M2C_FIELD(temp_r5, u8 *, 0x9F) = (u8) M2C_FIELD(temp_r0, u8 *, 0x9F);
    M2C_FIELD(temp_r5, u8 *, 0xA0) = (u8) M2C_FIELD(temp_r0, u8 *, 0xA0);
    M2C_FIELD(temp_r5, s32 *, 0xA4) = (s32) M2C_FIELD(temp_r0, s32 *, 0xA4);
    M2C_FIELD(temp_r5, u8 *, 0xA8) = (u8) M2C_FIELD(temp_r0, u8 *, 0xA8);
    temp_r4 = temp_r0 + 0xB4;
    temp_r0_2 = temp_r5 + 0xB4;
    f32 vs0 = M2C_FIELD(temp_r0, f32 *, 0xB0);
    f32 vs1 = (f32) M2C_FIELD(temp_r0, f32 *, 0xB4);
    M2C_FIELD(temp_r5, f32 *, 0xB0) = vs0;
    M2C_FIELD(temp_r5, f32 *, 0xB4) = vs1;
    CopyBlockTo<f32, 7>((f32 *) &M2C_FIELD(temp_r0_2, f32 *, 4), (const f32 *) &M2C_FIELD(temp_r4, f32 *, 4));
    M2C_FIELD(temp_r6, s32 *, 8) = 0;
    sub_main_0028D1F8(&data_006126A8, temp_r6);
    if ((u32) M2C_FIELD(&data_006124E0, u32 *, 0xA4) > 1U) {
        sub_main_005302BC(temp_r6);
    }
    return temp_r6;
}
