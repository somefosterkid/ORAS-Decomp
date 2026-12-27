//! DllHeading:0x00007344 sub_DllHeading_00007344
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


extern "C" s32 sub_DllHeading_00000220(...);
extern "C" s32 sub_DllHeading_000005C0(...);
extern "C" s32 sub_DllHeading_00000650(...);
extern "C" s32 sub_DllHeading_00000658(int, int, float);
extern "C" s32 sub_DllHeading_000046D8(...);
extern "C" s32 sub_DllHeading_0000484C(...);
extern "C" s32 sub_DllHeading_00004AE8(...);
extern "C" s32 sub_DllHeading_00004B74(...);
extern "C" s32 sub_DllHeading_00004CB8(...);
extern "C" s32 sub_DllHeading_00004E1C(...);
extern "C" s32 sub_DllHeading_00004EEC(...);
extern "C" s32 sub_DllHeading_000051AC(...);
extern "C" s32 sub_DllHeading_00005208(...);
extern "C" s32 sub_DllHeading_000055DC(...);














//! DllHeading:0x00007344 sub_DllHeading_00007344
extern "C" s32 sub_DllHeading_00007344(u8 *arg0) {
  u8 * arg0_l = arg0;
    sub_DllHeading_000005C0(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0xC8), s32 *, 0xC));
    u8 *temp_r5;
    temp_r5 = M2C_FIELD(arg0_l, u8 **, 0xB0);
    sub_DllHeading_00004CB8(temp_r5);
    sub_DllHeading_000005C0(M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllHeading_00005208(M2C_FIELD(arg0_l, u8 **, 0xA4), 2);
    u8 *temp_r0_2;
    temp_r0_2 = M2C_FIELD(arg0_l, u8 **, 0xA4);
    u8 *temp_r0_2_c;
    temp_r0_2_c = temp_r0_2;
    s32 zero = 0;
    int temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 * h4 = temp_r0_2_c;
    temp_r1 = M2C_FIELD(h4, s32 *, 0x4E0);
    if ((temp_r1 != -1) && (M2C_FIELD((h4 + (temp_r1 * 0x3C)), s32 *, 0x24) & 0x200)) {
        temp_r0 = M2C_FIELD(arg0_l, u8 **, 0xB8);
        var_r1 = M2C_FIELD(temp_r0, s32 *, 0x64);
        if (var_r1 != 0xA) {
            sub_DllHeading_000051AC(temp_r0, 1);
        }
    }
    sub_DllHeading_000046D8(arg0_l);
    temp_r0_3 = M2C_FIELD(arg0_l, u8 **, 0xA4);
    u8 * h3 = arg0_l;
    if (M2C_FIELD(temp_r0_3, u8 *, 0x4EA) == 1) {
        if (!(M2C_FIELD(arg0_l, s32 *, 0x5C) != 0)) {
            temp_r1_2 = M2C_FIELD(arg0_l, s32 *, 0x60) + 1;
            M2C_FIELD(h3, s32 *, 0x60) = temp_r1_2;
            s32 h1 = temp_r1_2;
            if (h1 >= 0x1E) {
                temp_r0_6 = M2C_FIELD(arg0_l, u8 **, 0xB8);
                if (M2C_FIELD(temp_r0_6, s32 *, 0x64) == 0xA) {
                    if (M2C_FIELD(temp_r0_6, s32 *, 0x60) == -1) {
                        {
                            s32 *g_60 = &M2C_FIELD(temp_r0_6, s32 *, 0x60);
                            g_60 = g_60;
                            (*g_60) = 0;
                        }
                    }
                    temp_r0_7 = M2C_FIELD(arg0_l, u8 **, 0xB8);
                    if (M2C_FIELD(temp_r0_7, s32 *, 0x2C) == -1) {
                        M2C_FIELD(temp_r0_7, s32 *, 0x2C) = 0;
                    }
                    temp_r0_8 = M2C_FIELD(arg0_l, u8 **, 0xB8);
                    if (M2C_FIELD(temp_r0_8, s32 *, 0x94) == -1) {
                        M2C_FIELD(temp_r0_8, s32 *, 0x94) = 0;
                    }
                    sub_DllHeading_000055DC(M2C_FIELD(arg0_l, s32 *, 0xC4), 1, temp_r0_6, temp_r0_8);
                    sub_DllHeading_000055DC(M2C_FIELD(arg0_l, s32 *, 0xC4), 0);
                    sub_DllHeading_000055DC(M2C_FIELD(arg0_l, s32 *, 0xC4), 2);
                }
                sub_DllHeading_00000220(0x10001A, 0, -1, 0);
                return 5;
            }
            goto block_24;
        } else {
            temp_r0_4 = M2C_FIELD(arg0_l, u8 **, 0xB8);
            if (M2C_FIELD(temp_r0_4, s32 *, 0x30) != 0xA) {
            } else {
                if (M2C_FIELD(temp_r0_4, s32 *, 0x2C) == -1) {
                    M2C_FIELD(temp_r0_4, s32 *, 0x2C) = 0;
                }
                temp_r0_5 = M2C_FIELD(arg0_l, u8 **, 0xB8);
                if (M2C_FIELD(temp_r0_5, s32 *, 0x94) == -1) {
                    M2C_FIELD(temp_r0_5, s32 *, 0x94) = 0;
                }
                sub_DllHeading_000055DC(M2C_FIELD(arg0_l, s32 *, 0xC4), 1, temp_r0_4);
                sub_DllHeading_000055DC(M2C_FIELD(arg0_l, s32 *, 0xC4), 2);
            }
            /* Duplicate return node #23. Try simplifying control flow for better match */
            sub_DllHeading_00000220(0x10001A, 0, -1, 0);
            return 5;
        }
    }
block_24:
    temp_r1_3 = M2C_FIELD(temp_r0_3, s32 *, 0x4D4);
    s32 h2 = (temp_r1_3 * 0x3C) + 0x20;
    u8 * h0 = arg0_l;
    if (*(temp_r0_3 + (h2)) == 3) {
        temp_r0_9 = M2C_FIELD((temp_r0_3 + (temp_r1_3 * 0x3C)), s32 *, 0x24);
        u8 * h5 = h0;
        if (temp_r0_9 & 0x20) {
            M2C_FIELD(arg0_l, s32 *, 0x5C) = 0xA;
            sub_DllHeading_0000484C(M2C_FIELD(arg0_l, u8 **, 0xB8), 1);
        } else if (temp_r0_9 & 0x40) {
            M2C_FIELD(h5, s32 *, 0x5C) = 0x32;
            sub_DllHeading_0000484C(M2C_FIELD(arg0_l, u8 **, 0xB8), 1, temp_r1_3);
        } else if (temp_r0_9 & 0x200) {
            sub_DllHeading_00000650(-0x201, 0);
            {
                int k0 = 0xA;
                sub_DllHeading_00000658(0x400, k0, 0.0f);
            }
            M2C_FIELD(arg0_l, s32 *, 0x5C) = zero;
            sub_DllHeading_000051AC(M2C_FIELD(arg0_l, u8 **, 0xB8), 1);
        }
    }
    sub_DllHeading_00004EEC(arg0_l);
    sub_DllHeading_00004E1C(M2C_FIELD(arg0_l, s32 *, 0xA8));
    sub_DllHeading_00004B74(M2C_FIELD(arg0_l, s32 *, 0xB4), 2);
    sub_DllHeading_00004AE8(M2C_FIELD(arg0_l, s32 *, 0xC4));
    return 4;
}
