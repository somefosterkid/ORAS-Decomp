//@flags: fpregO2
//! 0x003FB3A0 sub_main_003FB3A0
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


extern "C" s32 sub_00145334(...);
extern "C" s32 sub_main_0012C578(...);
extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_003F9980(...);




//! 0x003FB3A0 sub_main_003FB3A0
extern "C" void sub_main_003FB3A0(u8 *arg0, u32 arg1) {
    u8 *arg0_c = arg0;
    {
        s32 var_r1;
        s32 temp_r6;
        s32 temp_r6_c2;
        s32 temp_r6_c;
        s8 sp0[76];
        s32 temp_r5_2;
        u8 **temp_r0;
        u8 **temp_r0_2;
        u8 **temp_r0_2_c;
        u8 **temp_r0_3;
        u8 *temp_r0_4;
        u8 *temp_r0_5;
        if (nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x8B4) + 0x3000), s32 *, 0x6B0), 1U) && nw::ut::CheckFlag<u32>(M2C_FIELD(arg0_c, s32 *, 8), 2U)) {
            temp_r0 = M2C_FIELD(arg0_c, u8 ***, 0xA18);
            M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 0x14)(temp_r0, arg0_c + 0x800 + 0x16C);
            M2C_FIELD((arg0_c + 0x800), s32 *, 0x218) = 0;
            M2C_FIELD(arg0_c, s32 *, 8) = (s32) (M2C_FIELD(arg0_c, s32 *, 8) & ~2);
        }
        if (nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x8B4) + 0x3000), s32 *, 0x6B0), 0x10U) && nw::ut::CheckFlag<u32>(M2C_FIELD(arg0_c, s32 *, 4), 2U)) {
            temp_r0_2 = M2C_FIELD(arg0_c, u8 ***, 0xA14);
            temp_r0_2_c = temp_r0_2;
            M2C_FIELD(*temp_r0_2_c, s32 (**)(u8 **, u8 *), 0x18)(temp_r0_2_c, arg0_c + 0x800 + 0xDC);
            M2C_FIELD((arg0_c + 0x800), s32 *, 0x214) = 0;
            temp_r0_3 = M2C_FIELD(arg0_c, u8 ***, 0xA10);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *), 0x14)(temp_r0_3, arg0_c + 0x8C0);
            M2C_FIELD(arg0_c, u8 ***, 0xA10) = 0;
            {
                s32 *at_4 = &M2C_FIELD(arg0_c, s32 *, 4);
                *at_4 = (s32) (M2C_FIELD(arg0_c, s32 *, 4) & ~2);
            }
        }
        temp_r5_2 = M2C_FIELD(((u8 *) (arg0_c + 0x800)), s32 *, 0x9C);
        temp_r6 = M2C_FIELD((((u8 *) (arg0_c + 0x800)) + 0x9C), s32 *, 4);
        temp_r6_c2 = temp_r6;
        temp_r6_c = temp_r6_c2;
        sub_main_0012C578(arg0_c);
        temp_r0_4 = arg0_c + 0x800;
        M2C_FIELD(temp_r0_4, s32 *, 0x9C) = temp_r5_2;
        M2C_FIELD((temp_r0_4 + 0x9C), s32 *, 4) = temp_r6_c;
        M2C_FIELD(arg0_c, s32 *, 8) = (s32) (M2C_FIELD(arg0_c, s32 *, 8) | 0x1800);
        sub_main_003016E0(&sp0[0], 0x4C);
        sp0[0] = -1;
        sp0[1] = -1;
        sp0[2] = -1;
        M2C_FIELD(sp0, s16 *, 0x4) = -1;
        M2C_FIELD(sp0, s16 *, 0x6) = -1;
        sp0[3] = 0;
        M2C_FIELD(sp0, s32 *, 0x8) = 0;
        sub_00145334(arg0_c + 0x9A0, &sp0[0], 0x4C);
        M2C_FIELD(arg0_c, s8 *, 0xA1C) = 0;
        M2C_FIELD(arg0_c, s32 *, 0xA24) = 0;
        var_r1 = 0;
        M2C_FIELD(arg0_c, s32 *, 0xA28) = 0;
        do {
            temp_r0_5 = arg0_c + (var_r1 << 5) + 0xA30;
            var_r1 += 1;
            M2C_FIELD(temp_r0_5, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_5, s32 *, 0) = 0;
            M2C_FIELD(temp_r0_5, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0_5, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r0_5, f32 *, 0x14) = 0.0f;
            M2C_FIELD(temp_r0_5, f32 *, 0x18) = 0.0f;
            M2C_FIELD(temp_r0_5, f32 *, 0x1C) = 0.0f;
        } while (var_r1 < 4);
    }
    if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x8B4), s32 *, 0x36C0) != 0) {
        sub_main_003F9980(arg0_c, 0x1C);
        sub_main_003F9980(arg0_c, 0x23);
        sub_main_003F9980(arg0_c, 0x24);
    }
    M2C_FIELD(arg0_c, s8 *, 0xA1C) = 0;
}
