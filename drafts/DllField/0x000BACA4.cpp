//! DllField:0x000BACA4 sub_DllField_000BACA4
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00000328(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000548(...);
extern "C" s32 sub_DllField_00000550(...);
extern "C" s32 sub_DllField_00000568(...);
extern "C" s32 sub_DllField_000005A0(...);
extern "C" s32 sub_DllField_000005C8(...);
extern "C" s32 sub_DllField_00000808(...);
extern "C" s32 sub_DllField_00000810(...);
extern "C" s32 sub_DllField_00000880(...);
extern "C" s32 sub_DllField_000022A0(...);
extern "C" s32 sub_DllField_00002AC8(...);
extern "C" s32 sub_DllField_00003AF0(...);
extern "C" u8 **sub_DllField_00003C78(...);
extern "C" s32 sub_DllField_00005420(...);
extern "C" s32 sub_DllField_00005428(...);
extern "C" s32 sub_DllField_00005430(...);
extern "C" s32 sub_DllField_00070460(...);
extern "C" s32 sub_DllField_00070880(...);
extern "C" s32 sub_DllField_000BAB9C(...);





















extern s32 data_DllField_00000BC0;
extern s32 data_DllField_000A0170;

extern "C" s32 sub_DllField_000BACA4(u8 *arg0) {
    s32 sp0[7];
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 temp_r7;
    u32 temp_r0;
    u8 temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *temp_r5_2;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x40);
    temp_r5_c = temp_r5;
    if (((sub_DllField_00070880(arg0) == 0) || (sub_DllField_00070460(arg0, &data_DllField_00000BC0) != 0)) && (M2C_FIELD(arg0, u8 ***, 0x20) != 0)) {
        _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x78);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        return 0;
    case 0:                                         /* switch 1 */
        M2C_FIELD(arg0, u32 *, 0x78) = 1U;
        /* fallthrough */
    case 1:                                         /* switch 1 */
        sub_DllField_00000568(0, 1, 0x14, 0);
        sub_DllField_00000328((s32 *)0xA00C9, 0, -1, 0);
        M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 0;
    case 2:                                         /* switch 1 */
        if (sub_DllField_00000550() != 0) {
            sub_DllField_00000548(0, 8);
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
        }
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 0;
    case 3:                                         /* switch 1 */
        if ((M2C_FIELD(arg0, u8 ***, 0x20) == 0) && (sub_DllField_00000550() != 0)) {
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x7C);
            switch (temp_r0_2) {                    /* switch 2; irregular */
            case 2:                                 /* switch 2 */
                temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40);
                temp_r6_c = temp_r6;
                sub_DllField_00005428(M2C_FIELD(arg0, s32 *, 0x80));
                sp0[0] = 0;
                sub_DllField_00002AC8(temp_r6_c, M2C_FIELD(arg0, u8 *, 0x7D), 0, 0);
                sub_DllField_00005430(temp_r6_c, arg0 + 0x58);
                break;
            case 0:                                 /* switch 2 */
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x18);
                temp_r6_2 = M2C_FIELD(temp_r0_3, s32 *, 0x40);
                temp_r7 = sub_DllField_000005C8(M2C_FIELD(temp_r0_3, s32 *, 0x38));
                sp0[0] = 0;
                sub_DllField_00002AC8(temp_r6_2, M2C_FIELD(arg0, u8 *, 0x7D), 2, 0);
                if (sub_DllField_000022A0(M2C_FIELD(arg0, u8 *, 0x7D)) != 0) {
                    sub_DllField_000005A0(&sp10, temp_r7);
                    sp0[0] = M2C_FIELD(&sp10, s32 *, 0);
                    sp4 = M2C_FIELD(&sp10, s32 *, 4);
                    sp8 = M2C_FIELD(&sp10, s32 *, 8);
                    spC = M2C_FIELD(&sp10, s32 *, 0xC);
                    sub_DllField_00005420(temp_r7, M2C_FIELD(arg0, u8 *, 0x7D), &sp0[0]);
                } else {
                    sub_DllField_00000330(0, 0, 0);
                }
                sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
                break;
            case 1:                                 /* switch 2 */
                sub_DllField_000BAB9C(arg0);
                break;
            }
            sub_DllField_00000810(1);
            if (M2C_FIELD(temp_r5_c, u8 *, 0x9E) != 1) {
                if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
block_31:
                    sub_DllField_00000880();
                }
                return 0x67;
            }
            M2C_FIELD(temp_r5_c, u8 *, 0x9E) = 0U;
            M2C_FIELD(arg0, u8 *, 0x50) = 8;
            M2C_FIELD(arg0, s32 *, 0x68) = 0x49;
            temp_r0_4 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x40);
            M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_4;
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 8)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x1C));
            sub_DllField_00000808(arg0 + 8);
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
            /* Duplicate return node #36. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 0;
    case 4:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 ***, 0x20) == 0) {
            M2C_FIELD(arg0, u8 *, 0x74) = (s8) (M2C_FIELD(arg0, u8 *, 0x7D) + 1);
            M2C_FIELD(arg0, u8 *, 0x50) = 8;
            M2C_FIELD(arg0, s32 *, 0x68) = 0x4A;
            sub_DllField_000005A0(&sp0[0], sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38)));
            temp_r5_2 = arg0 + 0x58;
            M2C_FIELD(arg0, s32 *, 0x58) = sp0[0];
            M2C_FIELD(temp_r5_2, s32 *, 4) = sp4;
            M2C_FIELD(temp_r5_2, s32 *, 8) = sp8;
            M2C_FIELD(temp_r5_2, s32 *, 0xC) = spC;
            temp_r0_5 = sub_DllField_00003C78(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x40);
            M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_5;
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 8)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x1C));
            sub_DllField_00000808(arg0 + 8);
            sub_DllField_00000328(&data_DllField_000A0170, 0, -1, 0);
            M2C_FIELD(arg0, u32 *, 0x78) = (u32) (M2C_FIELD(arg0, u32 *, 0x78) + 1);
        }
        /* Duplicate return node #36. Try simplifying control flow for better match */
        return 0;
    case 5:                                         /* switch 1 */
        if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
            /* Duplicate return node #36. Try simplifying control flow for better match */
            return 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
            goto block_31;
        }
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return 0x67;
    }
}
