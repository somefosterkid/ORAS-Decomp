//! 0x001D314C sub_main_001D314C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "armintr.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_00132128(...);
extern "C" s32 sub_main_00133218(int, int);
extern "C" s32 sub_main_001A3AA8(void);
extern "C" s32 sub_main_001A3E34(...);
extern "C" s32 sub_main_001A4254(void);
extern "C" s32 sub_main_001A460C(...);
extern "C" s32 sub_main_001D25E0(void);
extern "C" u32 sub_main_001D2C68(void);
extern "C" s32 sub_main_00300CDC(...);











extern s32 data_005F66C0;
extern s32 data_005F6748;
extern s32 data_00639A88;
extern s32 data_0063B2D4;
extern s32 data_0063B304;
extern s32 data_006482D8;
extern s32 data_006482E4;
extern s32 data_00654314;
extern s32 data_00660B14;
extern s32 data_00666B90;
extern s32 data_00668390;

extern "C" s32 sub_main_001D314C(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_r0_6;
    s32 *var_r5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r5;
    s32 temp_r5_3;
    s32 temp_r5_4;
    u64 temp_ret;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_5;
    u32 temp_r0;
    u32 temp_r5_2;
    u32 var_r0_4;
    u32 var_r5_2;
    u32 var_r8;
    u8 *temp_r1_3;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r6;
    u8 *var_r7;

    if (M2C_FIELD(&data_005F66C0, u8 *, 9) != 0) {
        M2C_FIELD(&data_005F66C0, u8 *, 9) = 0U;
    }
    var_r0 = sub_main_001D25E0();
    if (var_r0 != 0) {
        if (arg1 == M2C_FIELD(&data_005F66C0, s32 *, 0x2C)) {
            temp_r0 = sub_main_001D2C68();
            temp_r5 = M2C_FIELD(&data_005F66C0, s32 *, 0x5C);
            sub_main_00300CDC(&data_00668390, &data_00668390 + (temp_r0 * 0x10), temp_r5 * 0x10);
            sub_main_00300CDC(&data_00668390 + (temp_r5 * 0x10), arg0, temp_r0 * 0x10);
            temp_r0_2 = 0 - arg2;
            if (M2C_FIELD(&data_005F66C0, s32 *, 0x54) == 0) {
                temp_r1 = (temp_r0 << 5) + 0x80 + M2C_FIELD(&data_005F66C0, s32 *, 0x60);
                M2C_FIELD(&data_005F66C0, s32 *, 0x54) = temp_r1;
                temp_r1_2 = (M2C_FIELD(&data_005F66C0, s32 *, 0x4C) - temp_r1) + (temp_r0_2 * 4);
                M2C_FIELD(&data_005F66C0, s32 *, 0x50) = temp_r1_2;
                if (temp_r1_2 < 0) {
                    M2C_FIELD(&data_005F66C0, s32 *, 0x50) = (s32) (temp_r1_2 + 0x3200);
                }
            }
            var_r0_2 = (M2C_FIELD(&data_005F66C0, s32 *, 0x4C) - M2C_FIELD(&data_005F66C0, s32 *, 0x50)) + (temp_r0_2 * 4);
            if (var_r0_2 < 0) {
                var_r0_2 += 0x3200;
            }
            temp_r0_3 = var_r0_2 - M2C_FIELD(&data_005F66C0, s32 *, 0x54);
            if (temp_r0_3 > 0xC0) {
                temp_r0_4 = M2C_FIELD(&data_005F66C0, s32 *, 0x50) + 0xC0;
                M2C_FIELD(&data_005F66C0, s32 *, 0x50) = temp_r0_4;
                if (temp_r0_4 >= 0x3200) {
                    var_r0_3 = temp_r0_4 - 0x3200;
                    goto block_13;
                }
                goto block_14;
            }
            if (temp_r0_3 < -0xC0) {
                temp_r0_5 = M2C_FIELD(&data_005F66C0, s32 *, 0x50) - 0xC0;
                M2C_FIELD(&data_005F66C0, s32 *, 0x50) = temp_r0_5;
                if (temp_r0_5 < 0) {
                    var_r0_3 = temp_r0_5 + 0x3200;
block_13:
                    M2C_FIELD(&data_005F66C0, s32 *, 0x50) = var_r0_3;
                }
block_14:
                M2C_FIELD(&data_005F66C0, s32 *, 0x58) = (s32) (M2C_FIELD(&data_005F66C0, s32 *, 0x58) + 1);
            }
            temp_r5_2 = M2C_FIELD(&data_005F66C0, s32 *, 0x50) + (temp_r0 << 5);
            temp_r6 = (u8 *)(&data_00654314 + 0xC800);
            if (temp_r5_2 < 0x3200U) {
                sub_00145334(temp_r6 + 0x7C, &data_00654314 + (M2C_FIELD(&data_005F66C0, s32 *, 0x50) * 4), temp_r0 << 7);
                M2C_FIELD(&data_005F66C0, s32 *, 0x50) = (s32) temp_r5_2;
            } else {
                temp_r5_3 = 0x3200 - M2C_FIELD(&data_005F66C0, s32 *, 0x50);
                sub_00145334(temp_r6 + 0x7C, &data_00654314 + (M2C_FIELD(&data_005F66C0, s32 *, 0x50) * 4), temp_r5_3 * 4);
                temp_r5_4 = (temp_r0 << 5) - temp_r5_3;
                sub_00145334(temp_r6 + (temp_r5_3 * 4) + 0x7C, &data_00654314, temp_r5_4 * 4);
                M2C_FIELD(&data_005F66C0, s32 *, 0x50) = temp_r5_4;
            }
            if (M2C_FIELD(&data_005F66C0, u8 *, 0x14) != 1) {
                sub_main_001A4254();
            } else {
                sub_main_001A3AA8();
            }
            sub_00145334(&data_00660B14, temp_r6 + (temp_r0 << 7), 0x7C);
            if (M2C_FIELD(&data_005F66C0, u8 *, 0x13) != 0) {
                var_r5 = &data_00666B90;
                var_r6 = (u8 *)(&data_00666B90 + 0xC00);
                var_r7 = (u8 *)(&data_00666B90 + 0x1800);
                var_r8 = 0;
                if (M2C_FIELD(&data_005F66C0, u8 *, 0x14) != 1) {
                    if ((u32) (temp_r0 >> 3) > 0U) {
                        do {
                            sub_main_00133218(0xF4240, 0);
                            sub_main_001A460C(&data_006482E4, var_r5, var_r6, var_r7, &data_005F6748);
                            var_r8 += 1;
                            var_r5 += 0x80;
                            var_r6 += 0x80;
                            var_r7 += 0x80;
                        } while (var_r8 < (u32) (temp_r0 >> 3));
                    }
                } else if ((u32) (temp_r0 >> 3) > 0U) {
                    do {
                        sub_main_00133218(0xF4240, 0);
                        sub_main_001A3E34(&data_006482E4, var_r5, var_r6, var_r7, &data_006482D8);
                        var_r8 += 1;
                        var_r5 += 0x80;
                        var_r6 += 0x80;
                        var_r7 += 0x80;
                    } while (var_r8 < (u32) (temp_r0 >> 3));
                }
            } else {
                var_r5_2 = 0;
                if ((u32) (temp_r0 >> 3) > 0U) {
                    do {
                        sub_main_00133218(0xF4240, 0);
                        sub_main_00133218(0x61A80, 0);
                        var_r5_2 += 1;
                    } while (var_r5_2 < (u32) (temp_r0 >> 3));
                }
            }
            var_r0 = M2C_FIELD(&data_005F66C0, s32 *, 0x20);
            if (var_r0 != 0) {
                var_r0_4 = 0;
loop_43:
                temp_r1_3 = (u8 *) (*(&data_0063B304 + (var_r0_4 * 4)));
                if ((temp_r1_3 == 0) || (M2C_FIELD(temp_r1_3, u8 *, 0x26) != 1)) {
                    var_r0_4 += 1;
                    if (var_r0_4 >= 0xFU) {
                        goto block_46;
                    }
                    goto loop_43;
                }
                if (data_0063B2D4 & 1) {
                    var_r0_5 = 0;
                } else {
                    var_r0_5 = 0xC20;
                }
                temp_r4 = (u8 *)(var_r0_5 + &data_00639A88);
                M2C_FIELD(temp_r4, s32 *, 0) = 0x5F564354;
                if ((u32) M2C_FIELD(&data_005F66C0, u8 *, 0xC) >= 2U) {
                    var_r0_6 = (s32 *)(temp_r4 + 0x10);
                } else {
                    var_r0_6 = (s32 *)(temp_r4 + 0xC);
                }
                sub_main_00300CDC(var_r0_6, &data_00668390, arg1);
                M2C_FIELD(temp_r4, s8 *, 4) = 0x40;
                M2C_FIELD(temp_r4, u16 *, 6) = (u16) M2C_FIELD(&data_005F66C0, u16 *, 0x1A);
                M2C_FIELD(&data_005F66C0, u16 *, 0x1A) = (u16) (M2C_FIELD(&data_005F66C0, u16 *, 0x1A) + 1);
                temp_ret = armintr_svc40();
                M2C_FIELD(temp_r4, s32 *, 8) = sub_main_00132128(temp_ret, (u32) (temp_ret >> 32), 0x40, 0);
                data_0063B2D4 += 1;
                M2C_FIELD(&data_005F66C0, s8 *, 8) = 1;
                return 1;
            }
            goto dupret_r0;
        }
block_46:
        var_r0 = 0;
        goto dupret_r0;
    }
dupret_r0:
    return var_r0;
}
