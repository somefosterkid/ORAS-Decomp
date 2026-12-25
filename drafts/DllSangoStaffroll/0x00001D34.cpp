//@flags: fpreg
//! DllSangoStaffroll:0x00001D34 sub_DllSangoStaffroll_00001D34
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


extern "C" s32 sub_DllSangoStaffroll_00000288(s32);
extern "C" s32 sub_DllSangoStaffroll_00000370(void);
extern "C" s32 sub_DllSangoStaffroll_00000378(int, int);
extern "C" s32 sub_DllSangoStaffroll_00000380(s32);
extern "C" s32 sub_DllSangoStaffroll_00000388(void);





//! DllSangoStaffroll:0x00001D34 sub_DllSangoStaffroll_00001D34
extern "C" void sub_DllSangoStaffroll_00001D34(u8 *arg0) {
    u8* arg0_c62 = arg0;
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_c;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x60);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 4) != 0) {
        if (temp_r0 == 0) {
            if (sub_DllSangoStaffroll_00000370() != 0) {
                sub_DllSangoStaffroll_00000378(0, 1);
            }
            sub_DllSangoStaffroll_00000380(M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), s32 *, 0x14));
            M2C_FIELD(arg0_c62, s8 *, 0x54) = 1;
            M2C_FIELD(arg0_c62, s32 *, 0x88) = 3;
            M2C_FIELD(arg0_c62, s32 *, 0x60) = (s32) (M2C_FIELD(arg0_c62, s32 *, 0x60) + 1);
            M2C_FIELD(arg0_c62, s8 *, 0x9A) = 0;
        }
        if ((M2C_FIELD(arg0_c62, u8 *, 0x99) == 0) && (M2C_FIELD(arg0_c62, u8 *, 0x98) != 0) && (sub_DllSangoStaffroll_00000370() != 0) && (sub_DllSangoStaffroll_00000388() == 0)) {
            M2C_FIELD(arg0_c62, u8 *, 0x99) = 1U;
            temp_r5 = M2C_FIELD(arg0_c62, u8 **, 0x50);
            temp_r5_c = temp_r5;
            temp_r0_2 = M2C_FIELD(temp_r5_c, s32 *, 0x98);
            switch (temp_r0_2) {                    /* irregular */
            case 0:
                if ((M2C_FIELD(temp_r5_c, s32 *, 0x14) != 0) && (sub_DllSangoStaffroll_00000288(M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), s32 *, 0x14)) != 0)) {
block_14:
                    M2C_FIELD(temp_r5_c, s32 *, 0x98) = 1;
                }
                break;
            case 4:
                if ((M2C_FIELD(temp_r5_c, s32 *, 0x14) != 0) && (sub_DllSangoStaffroll_00000288(M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), s32 *, 0x14)) != 0)) {
                    goto block_14;
                }
                break;
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), u8 *, 0x28) != 0) {
            M2C_FIELD(arg0_c62, s8 *, 0x54) = 0;
            M2C_FIELD(arg0_c62, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0_c62, s32 *, 0x5C) + 1);
            M2C_FIELD((arg0_c62 + 0x5C), s32 *, 4) = 0;
            u8* a_26 = arg0_c62;
            M2C_FIELD(a_26, s8 *, 0x64) = 0;
        }
        return;
    }
    int kHeld6 = 6;
    if (temp_r0 == 0) {
        sub_DllSangoStaffroll_00000378(0, 1);
        sub_DllSangoStaffroll_00000380(M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), s32 *, 0x14));
        M2C_FIELD(arg0_c62, s8 *, 0x54) = 1;
        M2C_FIELD(arg0_c62, s32 *, 0x84) = 4;
        M2C_FIELD((arg0_c62 + 0x84), s32 *, 4) = 0;
        M2C_FIELD(arg0_c62, s32 *, 0x60) = (s32) (M2C_FIELD(arg0_c62, s32 *, 0x60) + 1);
        M2C_FIELD(arg0_c62, s32 *, 0x68) = 0;
    } else {
          int kHeld6 = 6;
        temp_r0_3 = M2C_FIELD(arg0_c62, s32 *, 0x68);
        if (temp_r0_3 == 0x12C) {
block_25:
            M2C_FIELD(arg0_c62, s32 *, 0x88) = kHeld6;
        } else {
            if (((temp_r0_3 - 0x100) - 0xC2) == 0) {
                var_r0 = 4;
                goto block_30;
            }
            if (((temp_r0_3 - 0x400) - 0x308) == 0) {
                goto block_25;
            }
            if (((temp_r0_3 - 0xC00) - 0xB2) == 0) {
                var_r0 = 5;
block_30:
                M2C_FIELD(arg0_c62, s32 *, 0x88) = var_r0;
            }
        }
        if (M2C_FIELD(arg0_c62, s32 *, 0x84) == 7) {
            M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), s8 *, 0xC2) = 1;
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0_c62, u8 **, 0x50), u8 *, 0x28) != 0) {
        M2C_FIELD(arg0_c62, s8 *, 0x54) = 0;
        M2C_FIELD(arg0_c62, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0_c62, s32 *, 0x5C) + 1);
        M2C_FIELD((arg0_c62 + 0x5C), s32 *, 4) = 0;
        u8* a_92 = arg0_c62;
        M2C_FIELD(a_92, s8 *, 0x64) = 0;
    }
    M2C_FIELD(arg0_c62, s32 *, 0x68) = (s32) (M2C_FIELD(arg0_c62, s32 *, 0x68) + 1);
}
