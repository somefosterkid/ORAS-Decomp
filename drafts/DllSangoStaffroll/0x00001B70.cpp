//@flags: fpreg
//! DllSangoStaffroll:0x00001B70 sub_DllSangoStaffroll_00001B70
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


extern "C" s32 sub_DllSangoStaffroll_00000378(int, int);
extern "C" s32 sub_DllSangoStaffroll_00000380(s32);
extern "C" s32 sub_DllSangoStaffroll_00000398(s32, int);
extern "C" s32 sub_DllSangoStaffroll_000003A0(s32, int, int);




extern "C" void sub_DllSangoStaffroll_00001B70(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_5_c;
    u8 *temp_r1;
    u8 *temp_r1_2;
    {
        s32 rc = sub_DllSangoStaffroll_00000398(M2C_FIELD(arg0, s32 *, 0x40), 0);
        temp_r5 = rc;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        sub_DllSangoStaffroll_00000378(0, 1);
        {
            u8 * c15_0 = M2C_FIELD(arg0, u8 **, 0x50);
            sub_DllSangoStaffroll_00000380(M2C_FIELD(c15_0, s32 *, 0x14));
        }
        M2C_FIELD(arg0, u8 *, 0x54) = 1;
        M2C_FIELD(arg0, s32 *, 0x88) = 3;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    }
    switch (M2C_FIELD(arg0, s32 *, 0x8C)) {
    case 9:
        {
            u8 * c23_0 = M2C_FIELD(arg0, u8 **, 0x94);
            temp_r0_2 = M2C_FIELD(c23_0, s32 *, 0x3C);
        }
        switch (temp_r0_2) {
        case 0:
            {
            M2C_FIELD(arg0, s32 *, 0x8C) = 0xA;
            return;
            }
            break;
        case 2:
            {
            M2C_FIELD(arg0, s32 *, 0x8C) = 0xA;
            return;
            }
            break;
        }
        break;
    case 12:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s8 *, 0x28) != 0) {
            M2C_FIELD(arg0, u8 *, 0x54) = 0;
            s32 *p5C = (s32 *) (arg0 + 0x5C);
            p5C[0] = p5C[0] + 1;
            p5C[1] = 0;
            M2C_FIELD(arg0, u8 *, 0x64) = 0;
        }
        break;
    case 0:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s8 *, 0xC1) == 0) {
            break;
        }
        {
            u8 * c42_0 = M2C_FIELD(arg0, u8 **, 0x90);
            M2C_FIELD(c42_0, u8 *, 0x58) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x8C) = 8;
        return;
    case 8:
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x90);
        if (!((u32) M2C_FIELD(temp_r0_3, u32 *, 0x6C) >= (u32) M2C_FIELD(temp_r0_3, u32 *, 0x68))) {
            break;
        }
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x94);
        temp_r0_4 = M2C_FIELD(temp_r1, u8 **, 0x2C);
        M2C_FIELD(temp_r0_4, s8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_4, s8 *, 0xB7) & 0xFE) | 1);
        {
            u8 * c53_0 = M2C_FIELD(temp_r1, u8 **, 0x34);
            M2C_FIELD(c53_0, u8 *, 0xB4) = 0;
        }
        M2C_FIELD(temp_r1, s32 *, 0x3C) = 1;
        M2C_FIELD((temp_r1 + 0x3C), s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x8C) = 9;
        return;
    case 10:
        if (sub_DllSangoStaffroll_000003A0(temp_r5, 0x10, 0) != 0) {
            temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x94);
            u8 * temp_r1_2_in = temp_r1_2;
            temp_r0_5 = M2C_FIELD(temp_r1_2_in, u8 **, 0x2C);
            temp_r0_5_c = temp_r0_5;
            s8 *at1 = &M2C_FIELD(temp_r0_5_c, s8 *, 0xB7);
            {
                s8 *at_13 = &*at1;
                *at_13 = (u8) ((*at1 & 0xFE) | 1);
            }
            {
                M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x34), u8 *, 0xB4) = 0xFF;
            }
            M2C_FIELD(temp_r1_2, s32 *, 0x3C) = 4;
            {
                s32 *at_16 = &M2C_FIELD((temp_r1_2 + 0x3C), s32 *, 4);
                *at_16 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x8C) = 0xB;
            return;
        }
        break;
    case 11:
        {
            u8 * c77_0 = M2C_FIELD(arg0, u8 **, 0x94);
            temp_r0_6 = M2C_FIELD(c77_0, s32 *, 0x3C);
        }
        switch (temp_r0_6) {
        case 0:
        case 2:
            {
            {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 *, 0xC2) = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x8C) = 0xC;
            return;
            }
            break;
        }
        break;
    }
}
