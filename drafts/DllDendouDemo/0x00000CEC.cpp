//@flags: fpreg
//! DllDendouDemo:0x00000CEC sub_DllDendouDemo_00000CEC
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_flow_000007CC_A0.h"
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


extern "C" s32 sub_DllDendouDemo_00000198(s32, f32);
extern "C" f32 sub_DllDendouDemo_000001B8(s32);
extern "C" s32 sub_DllDendouDemo_000001C0(...);
extern "C" s32 sub_DllDendouDemo_000001E0(...);
extern "C" u32 sub_DllDendouDemo_00000210(...);
extern "C" s32 sub_DllDendouDemo_00000218(...);
extern "C" s32 sub_DllDendouDemo_00000220(...);
extern "C" s32 sub_DllDendouDemo_00000228(...);
extern "C" s32 sub_DllDendouDemo_00000230(...);
extern "C" s32 sub_DllDendouDemo_00000238(...);
extern "C" s32 sub_DllDendouDemo_00000240(...);
extern "C" s32 sub_DllDendouDemo_00000248(...);
extern "C" s32 sub_DllDendouDemo_00000250(...);
extern "C" s32 sub_DllDendouDemo_00000258(...);
extern "C" s32 sub_DllDendouDemo_00000260(...);
extern "C" s32 sub_DllDendouDemo_00000268(...);
extern "C" s32 sub_DllDendouDemo_00000270(...);
extern "C" s32 sub_DllDendouDemo_00000278(...);
extern "C" s32 sub_DllDendouDemo_00001AB4(...);
extern "C" s32 sub_DllDendouDemo_00001D04(...);
extern "C" s32 sub_DllDendouDemo_00002248(...);
extern "C" s32 sub_DllDendouDemo_000022C0(...);






















extern f32 data_005A4314;
extern s32 data_DllDendouDemo_00004030;
extern s32 data_DllDendouDemo_00006534;

extern "C" s32 sub_DllDendouDemo_00000CEC(Unk_DllDendouDemo_flow_000007CC_A0 *arg0) {
    f32 sp0;
    s32 sp4;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s1;
    f32 temp_s1_2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s8 temp_r2;
    s32 temp_r5;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_r0;
    s8 temp_r0_5;
    s8 temp_r1;
    u32 var_r0_2;
    u8 temp_r0_10;
    u8 **temp_r0_9;
    u8 *temp_fp;
    u8 *temp_r0_6;
    u8 *temp_r0_6_c;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    temp_r4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x28);
    sub_DllDendouDemo_000022C0(((u8 *)arg0), M2C_FIELD(temp_r4, s32 *, 0x5C));
    temp_s17 = sub_DllDendouDemo_000001B8(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x18));
    temp_r1 = M2C_FIELD(temp_r4, s8 *, 0x21);
    temp_s16 = data_005A4314 * 0.0055555557f;
    temp_r6 = (u8 *) ((u8 *)&data_DllDendouDemo_00004030 + ((M2C_FIELD(temp_r4, s8 *, 0x22)) * 0x14));
    if ((M2C_FIELD(temp_r4, s8 *, 0x22)) != temp_r1) {
        temp_r5 = ((M2C_FIELD(temp_r4, s8 *, 0x22)) - temp_r1) - 1;
        if ((M2C_FIELD(temp_r6, f32 *, 0) == temp_s17) && (M2C_FIELD(temp_r4, u8 *, 0x20) != temp_r5)) {
            temp_sl = M2C_FIELD((temp_r4 + (temp_r5 * 4)), s32 *, 8);
            if (sub_DllDendouDemo_00000210(0x64) < 0x3CU) {
                var_r0 = sub_DllDendouDemo_00000218(temp_sl);
            } else {
                var_r0 = sub_DllDendouDemo_00000220(temp_sl);
            }
            s32 var_r0_in = var_r0;
            sub_DllDendouDemo_00002248(M2C_FIELD(temp_r4, u8 **, 0), var_r0_in);
            temp_fp = (u8 *) (M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x10) + (temp_r5 * 0x34));
            temp_r0_2 = M2C_FIELD(temp_fp, s32 *, 0x24);
            if (temp_r0_2 != 0) {
                sub_DllDendouDemo_00000228(temp_r0_2, 1, 1);
            }
            M2C_FIELD(temp_fp, s8 *, 0x28) = 1;
            sub_DllDendouDemo_00001D04(M2C_FIELD(temp_r4, u8 **, 0), temp_r5, M2C_FIELD(temp_r4, s8 *, 0x22) - 1);
        }
        if ((M2C_FIELD(temp_r6, f32 *, 4) == temp_s17) && ((M2C_FIELD(temp_r4, u8 *, 0x20) - 1) == temp_r5)) {
            M2C_FIELD(temp_r4, s8 *, 0x23) = 0x13;
            sub_DllDendouDemo_00002248(M2C_FIELD(temp_r4, u8 **, 0), 0x13);
            temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 0);
            M2C_FIELD(temp_r4_2, f32 *, 0x2C) = 0.0f;
            sub_DllDendouDemo_00000230(M2C_FIELD(temp_r4_2, s32 *, 0x18), &sp0);
            temp_s0 = M2C_FIELD(temp_r4_2, f32 *, 0x2C);
            if ((temp_s16 * temp_s0) != sp0) {
                temp_s1 = (180.0f / data_005A4314) * sp0;
                M2C_FIELD(temp_r4_2, f32 *, 0x28) = temp_s1;
                s32 const &c0 = 0x13; M2C_FIELD(temp_r4_2, s32 *, 0x34) = c0;
                M2C_FIELD(temp_r4_2, f32 *, 0x30) = (f32) ((temp_s0 - temp_s1) / 19.0f);
                M2C_FIELD(temp_r4_2, s8 *, 0x24) = 1;
            }
            arg0->m_24 = 0;
            return 4;
        }
        if (M2C_FIELD(temp_r6, f32 *, 0xC) == temp_s17) {
            s32 var_r0_in_2 = var_r0;
            sub_DllDendouDemo_00000238(0, M2C_FIELD((temp_r4 + (temp_r5 * 4)), s32 *, 8), 0, var_r0_in_2);
        }
        if (M2C_FIELD(temp_r6, f32 *, 8) == temp_s17) {
            temp_r6_2 = M2C_FIELD(temp_r4, u8 **, 0);
            temp_sl_2 = M2C_FIELD((temp_r4 + (temp_r5 * 4)), s32 *, 8);
            sub_DllDendouDemo_00000240(M2C_FIELD(temp_r6_2, s32 *, 4), 0, temp_sl_2);
sub_DllDendouDemo_00000248(M2C_FIELD(temp_r6_2, s32 *, 4), 1, 0xB, 0, 0);
            sub_DllDendouDemo_00000258(M2C_FIELD(temp_r6_2, s32 *, 4), 0, sub_DllDendouDemo_00000250(temp_sl_2), 3, 0, 1);
            sub_DllDendouDemo_00000248(M2C_FIELD(temp_r6_2, s32 *, 4), 1, 0xD, 1, 0);
            sub_DllDendouDemo_000001C0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4), 1, 1, temp_r2);
            sub_DllDendouDemo_000001E0(0x1000C3, 0, -1, 0);
            temp_r0_3 = temp_r5 - 1;
            if (temp_r0_3 >= 0) {
                temp_r6_3 = (u8 *) (M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x10) + (temp_r0_3 * 0x34));
                temp_r0_4 = M2C_FIELD(temp_r6_3, s32 *, 0x24);
                if (temp_r0_4 != 0) {
                    sub_DllDendouDemo_00000228(temp_r0_4, 1, 1);
                }
                M2C_FIELD(temp_r6_3, s8 *, 0x28) = 0;
            }
        }
    } else {
        if ((M2C_FIELD(temp_r6, f32 *, 8) + 10.0f) == temp_s17) {
            s32 val_3 = 1;
            sub_DllDendouDemo_000001C0(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 4), val_3, 0, temp_r2);
            sub_DllDendouDemo_000001E0(0x1000C1, 0, -1, 0);
        }
    }
    temp_r0_5 = M2C_FIELD(temp_r4, s8 *, 0x22);
    if (M2C_FIELD(((u8 *)&data_DllDendouDemo_00004030 + (temp_r0_5 * 0x14)), f32 *, 0x10) == temp_s17) {
        if (!(temp_r0_5 != 6)) {
            temp_r0_7 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 **, 0x58);
            if (sub_DllDendouDemo_00000260(M2C_FIELD(temp_r0_7, s32 *, 0xC), M2C_FIELD(temp_r0_7, s32 *, 0x10)) == 0) {
                sub_DllDendouDemo_00000198(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x18), 0.0f);
                goto dupret_r0;
            }
            M2C_FIELD(temp_r4, s8 *, 0x23) = 0x13;
            s32 r_ = sub_DllDendouDemo_00002248(M2C_FIELD(temp_r4, u8 **, 0), 0x13);
            temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0);
            M2C_FIELD(temp_r5_2, f32 *, 0x2C) = 0.0f;
            sub_DllDendouDemo_00000230(M2C_FIELD(temp_r5_2, s32 *, 0x18), r_);
            temp_s0_2 = M2C_FIELD(temp_r5_2, f32 *, 0x2C);
            if ((temp_s16 * temp_s0_2) != sp0) {
                temp_s1_2 = (180.0f / data_005A4314) * sp0;
                M2C_FIELD(temp_r5_2, f32 *, 0x28) = temp_s1_2;
                M2C_FIELD(temp_r5_2, s32 *, 0x34) = 0x13;
                M2C_FIELD(temp_r5_2, f32 *, 0x30) = (f32) ((temp_s0_2 - temp_s1_2) / 19.0f);
                M2C_FIELD(temp_r5_2, s8 *, 0x24) = 1;
            }
            temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0);
            temp_r0_8 = M2C_FIELD(temp_r5_3, u8 **, 0x58);
            if (sub_DllDendouDemo_00000260(M2C_FIELD(temp_r0_8, s32 *, 0xC), M2C_FIELD(temp_r0_8, s32 *, 0x10)) != 0) {
                s32 kept = 1;
sub_DllDendouDemo_00000268(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x58), s32 *, 0x10), kept);
                temp_r0_9 = M2C_FIELD(temp_r5_3, u8 ***, 0x48);
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x48)(temp_r0_9, kept);
            } else {
                sub_DllDendouDemo_00000270(0, 0, temp_r2);
            }
            sub_DllDendouDemo_00000198(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x18), 1.0f);
            temp_r4_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x28);
            var_r0_2 = M2C_FIELD(temp_r4_3, u8 *, 0x20) - 1;
            if (var_r0_2 >= 4U) {
                var_r0_2 = 3;
            }
            sub_DllDendouDemo_00000278(temp_r4_3 + 0x2C, (&data_DllDendouDemo_00006534)[var_r0_2], 0x30);
            temp_r0_10 = M2C_FIELD(temp_r4_3, u8 *, 0x20);
            M2C_FIELD(temp_r4_3, s16 *, 0x2C) = (s16) (temp_r0_10 - 1);
            if ((u32) temp_r0_10 >= 3U) {
                M2C_FIELD(temp_r4_3, s16 *, 0x38) = 0;
                sub_DllDendouDemo_00001AB4(M2C_FIELD(temp_r4_3, s32 *, 0), 0, M2C_FIELD(temp_r4_3, u16 *, 0x3A));
            }
            M2C_FIELD(temp_r4_3, s32 *, 0x24) = 1;
            arg0->m_24 = 0;
            return 4;
        }
        temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_r0_6_c = temp_r0_6;
        s32 val = M2C_FIELD(temp_r0_6_c, s32 *, 0x10);
        s8 val_2 = M2C_FIELD(temp_r4, s8 *, 0x21);
        if (M2C_FIELD((val + ((temp_r0_5 - val_2) * 0x34)), u8 *, 0x29) != 0) {
            sub_DllDendouDemo_00000198(M2C_FIELD(temp_r0_6_c, s32 *, 0x18), 1.0f);
            M2C_FIELD(temp_r4, s8 *, 0x22) = (s8) ((u8) M2C_FIELD(temp_r4, s8 *, 0x22) + 1);
        } else {
            sub_DllDendouDemo_00000198(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x18), 0.0f);
            goto dupret_r0;
            M2C_FIELD(temp_r4, s8 *, 0x23) = 0x13;
            sub_DllDendouDemo_00002248(M2C_FIELD(temp_r4, u8 **, 0), 0x13);
            temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0);
            M2C_FIELD(temp_r5_2, f32 *, 0x2C) = 0.0f;
            sub_DllDendouDemo_00000230(M2C_FIELD(temp_r5_2, s32 *, 0x18), &sp0);
            temp_s0_2 = M2C_FIELD(temp_r5_2, f32 *, 0x2C);
            if ((temp_s16 * temp_s0_2) != sp0) {
                temp_s1_2 = (180.0f / data_005A4314) * sp0;
                M2C_FIELD(temp_r5_2, f32 *, 0x28) = temp_s1_2;
                M2C_FIELD(temp_r5_2, s32 *, 0x34) = 0x13;
                M2C_FIELD(temp_r5_2, f32 *, 0x30) = (f32) ((temp_s0_2 - temp_s1_2) / 19.0f);
                M2C_FIELD(temp_r5_2, s8 *, 0x24) = 1;
            }
            temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0);
            temp_r0_8 = M2C_FIELD(temp_r5_3, u8 **, 0x58);
            if (sub_DllDendouDemo_00000260(M2C_FIELD(temp_r0_8, s32 *, 0xC), M2C_FIELD(temp_r0_8, s32 *, 0x10)) != 0) {
                sub_DllDendouDemo_00000268(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x58), s32 *, 0x10), 1);
                temp_r0_9 = M2C_FIELD(temp_r5_3, u8 ***, 0x48);
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x48)(temp_r0_9, 1);
            } else {
                sub_DllDendouDemo_00000270(0, 0, temp_r2);
            }
            sub_DllDendouDemo_00000198(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x18), 1.0f);
            temp_r4_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x28);
            var_r0_2 = M2C_FIELD(temp_r4_3, u8 *, 0x20) - 1;
            if (var_r0_2 >= 4U) {
                var_r0_2 = 3;
            }
            sub_DllDendouDemo_00000278(temp_r4_3 + 0x2C, (&data_DllDendouDemo_00006534)[var_r0_2], 0x30);
            temp_r0_10 = M2C_FIELD(temp_r4_3, u8 *, 0x20);
            M2C_FIELD(temp_r4_3, s16 *, 0x2C) = (s16) (temp_r0_10 - 1);
            if ((u32) temp_r0_10 >= 3U) {
                M2C_FIELD(temp_r4_3, s16 *, 0x38) = 0;
                sub_DllDendouDemo_00001AB4(M2C_FIELD(temp_r4_3, s32 *, 0), 0, M2C_FIELD(temp_r4_3, u16 *, 0x3A));
            }
            M2C_FIELD(temp_r4_3, s32 *, 0x24) = 1;
            arg0->m_24 = 0;
            return 4;
        }
        return 3;
    }
dupret_r0:
    return 3;
}
