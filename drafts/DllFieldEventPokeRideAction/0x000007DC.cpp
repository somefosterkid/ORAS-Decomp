//! DllFieldEventPokeRideAction:0x000007DC sub_DllFieldEventPokeRideAction_000007DC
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


extern "C" s32 sub_DllFieldEventPokeRideAction_00000258(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000278(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000280(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000288(...);
extern "C" s8 sub_DllFieldEventPokeRideAction_00000290(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000298(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_000002A0(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_000002A8(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_000002B0(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_000002D8(...);
extern "C" s32 sub_DllFieldEventPokeRideAction_00000614(...);











extern s32 data_DllFieldEventPokeRideAction_00000000;
extern s32 data_DllFieldEventPokeRideAction_00002610;

extern "C" s32 sub_DllFieldEventPokeRideAction_000007DC(u8 * arg0, u8 * arg1, s32 unused) {
    u8 *arg0_c = arg0;
    u8 *arg1_c = arg1;
    s32 temp_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_3_c;
    u8 *temp_r7;
    u8 *temp_r7_2;
    s32 temp_fp = M2C_FIELD(M2C_FIELD((arg0_c + 0x18), u8 **, 0xC), s32 *, 0xC);
    s32 temp_r0 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0x20);
    switch (M2C_FIELD(arg0_c, u32 *, 0x18)) {
    case 1:
        goto case_1;
    case 2:
        goto case_2;
    case 3:
        goto case_3;
    case 4:
        goto case_4;
    case 6:
        goto case_6;
    case 0:
        if ((temp_r0_2 = M2C_FIELD(arg0_c, s32 *, 0x28)) == 0) {
            u32 const &c0 = 2U;
            M2C_FIELD(arg0_c, u32 *, 0x18) = c0;
        } else {
            sub_DllFieldEventPokeRideAction_00000278(temp_r0_2, arg0_c + 0x34C);
            if (!(data_DllFieldEventPokeRideAction_00002610 & 1) && (sub_DllFieldEventPokeRideAction_00000280(&data_DllFieldEventPokeRideAction_00002610) != 0)) {
                s32* p_data_DllFieldEventPokeRideAction_0000000032 = &data_DllFieldEventPokeRideAction_00000000;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s8 *, 0) = 0x10;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 4) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 8) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s8 *, 0xC) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 0x10) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 0x14) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 0x18) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 0x1C) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 0x20) = 0;
                M2C_FIELD(&(*p_data_DllFieldEventPokeRideAction_0000000032), s32 *, 0x24) = 0;
                sub_DllFieldEventPokeRideAction_00000288(&data_DllFieldEventPokeRideAction_00002610);
            }
            M2C_FIELD(&data_DllFieldEventPokeRideAction_00000000, s32 *, 4) = 0x97;
            M2C_FIELD(&data_DllFieldEventPokeRideAction_00000000, s32 *, 8) = 0;
            M2C_FIELD(&data_DllFieldEventPokeRideAction_00000000, s8 *, 0xC) = 1;
            M2C_FIELD(&data_DllFieldEventPokeRideAction_00000000, s32 *, 0x14) = sub_DllFieldEventPokeRideAction_00000258(0xC);
            temp_r7 = (u8 *) (&data_DllFieldEventPokeRideAction_00000000 + 0x18);
            M2C_FIELD(&data_DllFieldEventPokeRideAction_00000000, s32 *, 0x18) = (s32) M2C_FIELD(arg0_c, s32 *, 0x34);
            temp_r7_2 = temp_r7 + 4;
            M2C_FIELD(temp_r7, s32 *, 4) = 0x80;
            M2C_FIELD(temp_r7_2, u8 **, 4) = (u8 *) (arg0_c + 0x40);
            M2C_FIELD(temp_r7_2, s32 *, 8) = 0;
            {
                s8 rc = sub_DllFieldEventPokeRideAction_00000290(M2C_FIELD(arg0_c, s32 *, 0x20), &data_DllFieldEventPokeRideAction_00000000);
                temp_r0_3 = rc;
            }
            temp_r0_3_c = temp_r0_3;
            M2C_FIELD(arg0_c, s8 *, 0x2C) = temp_r0_3_c;
            M2C_FIELD(arg0_c, s8 *, 0x2D) = 0;
            M2C_FIELD(arg0_c, s8 *, 0x2E) = 0;
            if (temp_r0_3_c == 0) {
                sub_DllFieldEventPokeRideAction_00000298(0, 0, 0);
            }
            M2C_FIELD(arg0_c, u32 *, 0x18) = 1U;
case_1:;
            M2C_FIELD(arg0_c, u32 *, 0x18) = 2U;
case_2:;
            if (sub_DllFieldEventPokeRideAction_000002D8(arg0_c, arg1_c, arg0_c + 0x34C) != 0) {
                sub_DllFieldEventPokeRideAction_000002A8(temp_fp, 0x80, sub_DllFieldEventPokeRideAction_000002A0(temp_fp));
                M2C_FIELD(arg0_c, u32 *, 0x18) = 3U;
case_3:;
                sub_DllFieldEventPokeRideAction_00000614(arg0_c, temp_r0, M2C_FIELD(arg0_c, s32 *, 0x28));
                if (sub_DllFieldEventPokeRideAction_000002B0(temp_fp) != 0) {
                    sub_DllFieldEventPokeRideAction_000002A8(temp_fp, 0x70, sub_DllFieldEventPokeRideAction_000002A0(temp_fp));
                    M2C_FIELD(arg0_c, u32 *, 0x18) = 4U;
case_4:;
                    sub_DllFieldEventPokeRideAction_00000614(arg0_c, temp_r0, M2C_FIELD(arg0_c, s32 *, 0x28));
                    if (M2C_FIELD(arg0_c, s32 *, 0x28) != 0) {
                        {
                            u32 *at_24 = &M2C_FIELD(arg0_c, u32 *, 0x18);
                            *at_24 = 5U;
                        }
                    } else {
                        M2C_FIELD(arg0_c, u32 *, 0x18) = 6U;
                    }
                }
            }
        }
        return 0;
    case 5:
        if (sub_DllFieldEventPokeRideAction_00000614(arg0_c, temp_r0, M2C_FIELD(arg0_c, s32 *, 0x28)) == 0) {
            break;
        }
        M2C_FIELD(arg0_c, u32 *, 0x18) = 6U;
case_6:;
        return 1;
    }
    return 0;
}
