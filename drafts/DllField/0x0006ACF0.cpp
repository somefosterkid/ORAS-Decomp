//@flags: fpreg
//! DllField:0x0006ACF0 sub_DllField_0006ACF0
#include "types.h"
#include "DllField/Unk_DllField_000124D0_Text.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_000006B0(...);
extern "C" s32 sub_DllField_000006B8(...);
extern "C" s32 sub_DllField_00002C68(...);
extern "C" u8 *sub_DllField_000039F0(...);
extern "C" u8 *sub_DllField_000039F8(...);
extern "C" s32 sub_DllField_00003AC8(...);
extern "C" s32 sub_DllField_00003AE0(...);
extern "C" s32 sub_DllField_00069DD8(...);
extern "C" s32 sub_DllField_0006B6D4(...);
extern "C" s32 sub_DllField_0007295C(...);
extern "C" s32 sub_DllField_00073D84(...);
extern "C" s32 sub_DllField_00074630(...);














//! DllField:0x0006ACF0 sub_DllField_0006ACF0
extern u8 data_DllField_000FB3D0[];
extern u8 data_DllField_000FB3F8[];
extern "C" void sub_DllField_0006ACF0(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *arg2_c = arg2;
    u8*arg2_c58;
    s32 arg1_c84;
    s32 arg1_c58;
    u8*arg2_c76;
    u8*arg2_c53;
    s16 temp_r4_4;
    u16 temp_r7_2_c2;
    u16 temp_r7_2_c;
    u16 temp_r7_3;
    u32 temp_r0_c;
    u32 temp_r0_c_c;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_4_c;
    u8 *temp_r2;
    u8 *temp_r0_5;
    u8 *temp_r4_2;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r8_2;
    u16 temp_r0_2;
    u32 var_r4_t65;
    s32 val;
    u8 *arg0_t28;
    arg1_c84 = arg1;
    arg1_c58 = arg1_c84;
    arg2_c58 = arg2_c;
    arg2_c76 = arg2_c58;
    arg2_c53 = arg2_c76;
    s32 sp4[8];
    sub_DllField_0007295C(arg0, 1, 0x135, arg1_c58);
    if (arg1 != 0) {
        u16 temp_r7_2;
        if (!(M2C_FIELD(arg2_c53, u16 *, 0x60) != 0)) {
            sub_DllField_00000330(0, 0, 0);
            return;
        } else {
            {
                s8 sp10[29];
                var_r4 = 0;
                do {
                    temp_r2 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD((u8 *)&data_DllField_000FB3F8 + (var_r4 * 4), s32 *, 0));
                    temp_r0_c = (M2C_FIELD(((u8 *) (arg2_c53 + (var_r4 << 5))), u32 *, 0x18));
                    temp_r0_c_c = temp_r0_c;
                    M2C_FIELD(&sp4[0], s32 *, 0) = (s32) (M2C_FIELD(((u8 *) (arg2_c53 + (var_r4 << 5))), s32 *, 0x1C) & 3);
                    M2C_FIELD(&sp4[0], s32 *, 4) = 0;
                    sub_DllField_00069DD8(M2C_FIELD(arg0, s32 *, 0x194), var_r4 + 0x12, temp_r2, (u32) (temp_r0_c_c << 5) >> 0x15, temp_r0_c_c >> 0x1B);
                    sub_DllField_000006B0(&sp10[0], ((u8 *) (arg2_c53 + (var_r4 << 5))), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
                    var_r4_t65 = var_r4;
                    sub_DllField_00002C68(M2C_FIELD(arg0, s32 *, 0xD0), var_r4_t65, &sp10[0], 0, 0);
                    sub_DllField_000006B8(&sp10[0]);
                    var_r4 += 1;
                } while (var_r4 < 3U);
            }
            temp_r0_2 = M2C_FIELD(arg2_c53, u16 *, 0x60);
            temp_r4 = arg0 + 0xF8;
            if (temp_r0_2 == 3) {
                temp_r4_2 = temp_r4 + 0x1CC;
                temp_r7_2 = M2C_FIELD(arg2_c53, u16 *, 0x62);
                temp_r7_2_c2 = temp_r7_2;
                temp_r7_2_c = temp_r7_2_c2;
                temp_r0_3 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0xA0));
                M2C_FIELD(temp_r4, u8 **, 0x1CC) = temp_r0_3;
                M2C_FIELD(temp_r4_2, s8 *, 4) = 1;
                M2C_FIELD(temp_r4_2, s8 *, 5) = 2;
                M2C_FIELD(temp_r4_2, u16 *, 6) = temp_r7_2_c;
                M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
                s32 val_2 = M2C_FIELD(arg0, s32 *, 0xD0);
                sub_DllField_00003AC8(val_2, 3, 0, M2C_FIELD(arg2_c53, u16 *, 0x62));
                sub_DllField_00073D84(arg0, 1, 0x129, 2, 0x120);
            } else if (temp_r0_2 == 2) {
                temp_r7_3 = M2C_FIELD(arg2_c53, u16 *, 0x62);
                temp_r0_4 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0xA0));
                temp_r0_4_c = temp_r0_4;
                M2C_FIELD(temp_r4, u8 **, 0x1CC) = temp_r0_4_c;
                temp_r4_3 = temp_r4 + 0x1CC;
                {
                    s8 *at_4 = &M2C_FIELD(temp_r4_3, s8 *, 4);
                    *at_4 = 1;
                }
                M2C_FIELD(temp_r4_3, s8 *, 5) = 1;
                M2C_FIELD(temp_r4_3, u16 *, 6) = temp_r7_3;
                M2C_FIELD(temp_r0_4_c, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4_c, u8 *, 0xB7) & 0xFE);
                s32 val_3 = M2C_FIELD(arg0, s32 *, 0xD0);
                sub_DllField_00003AC8(val_3, 3, 1, M2C_FIELD(arg2_c53, u16 *, 0x62));
                sub_DllField_00073D84(arg0, 1, 0x129, 2, 0x120);
            } else if (temp_r0_2 == 1) {
                temp_r4_4 = M2C_FIELD(arg2_c53, u16 *, 0x62) - 1;
                temp_r8_2 = 0x19C + (arg0 + 8);
                temp_r0_5 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0xA0));
                M2C_FIELD((arg0 + 8), u8 **, 0x19C) = temp_r0_5;
                M2C_FIELD(temp_r8_2, s8 *, 4) = 1;
                M2C_FIELD(temp_r8_2, s16 *, 6) = temp_r4_4;
                M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE);
                sub_DllField_00003AE0(M2C_FIELD(arg0, s32 *, 0xD0), 3, M2C_FIELD(arg2_c53, u16 *, 0x62) - 1);
                sub_DllField_00073D84(arg0, 1, 0x129, 0x12, 0x120);
            }
            sub_DllField_0006B6D4(arg0, 0);
            return;
        }
    }
    if (!(M2C_FIELD(sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0xF0)), u16 *, 0x60) != 0)) {
        val = 0;
        sub_DllField_0007295C(arg0, 0, 0x35, 0);
    } else {
        sub_DllField_0007295C(arg0, 0, 0x35, 1);
        sub_DllField_00074630(arg0, 0, 0x2A, 1);
    }
    var_r4_2 = 0;
    do {
        if (!(M2C_FIELD(sub_DllField_000039F8(M2C_FIELD(arg0, s32 *, 0xF0), var_r4_2), u16 *, 0x60) != 0)) {
            sub_DllField_0007295C(arg0, 0, M2C_FIELD((u8 *)&data_DllField_000FB3D0 + (var_r4_2 * 4), s32 *, 0), 0);
        } else {
            sub_DllField_0007295C(arg0, 0, M2C_FIELD((u8 *)&data_DllField_000FB3D0 + (var_r4_2 * 4), s32 *, 0), 1);
            sub_DllField_00074630(arg0, 0, var_r4_2 + 0x100 + 0x77, 1);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 5U);
    arg0_t28 = arg0;
    sub_DllField_0006B6D4(arg0_t28, 1);
}
