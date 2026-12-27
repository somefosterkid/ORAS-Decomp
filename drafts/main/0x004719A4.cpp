//@flags: fpreg
//! 0x004719A4 sub_main_004719A4
#include "types.h"
#include "main/Unk_main_ToggleIface.h"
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


extern "C" s32 sub_main_0030093C(u8, u8);
extern "C" s32 sub_main_003ADDB0(...);
extern "C" s32 sub_main_003AED98(f32);
extern "C" s32 sub_main_003C10A8(u8 *);
extern "C" s32 sub_main_003C4744(u8 *, u8, s32, s32, f32, f32, s32);





//! 0x004719A4 sub_main_004719A4
extern "C" void sub_main_004719A4(u8 *arg0, s32 arg1, u32 arg2) {
    s32 sp10_c;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp0;
    f32 temp_s16;
    s32 (*temp_r2)();
    s32 temp_r0_4;
    s32 var_fp;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6_2;
    s32 var_sl;
    s32 var_sl_2;
    u32 temp_r5;
    s32 var_r8;
    u8 *var_sb;
    u8 *var_sb_2;
    u8 temp_r1;
    u8 var_r5_3;
    u8 var_r6;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **temp_r0_9_c;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    var_r8 = arg1;
    s32 h1 = var_r8;
    u32 h2 = arg2;
    if (h2 <= 2U) {
        switch (h1) {
            /* switch 1; irregular */
        case 6:
            /* switch 1 */
            var_r0 = 1;
            goto block_11;
        case 7:
            /* switch 1 */
            var_r0 = 2;
            goto block_11;
        }
    } else {
        switch (var_r8) {
            /* switch 2; irregular */
        case 6:
            /* switch 2 */
            var_r0 = 4;
block_11:
            if (var_r0 & M2C_FIELD(arg0, u8 *, 0x44E)) {
                var_r8 = 0;
            }
            break;
        case 7:
            /* switch 2 */
            var_r0 = 8;
            goto block_11;
        }
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x20);
    sp4 = h2 + 3;
    temp_s16 = (f32) var_r8 * 10.0f;
    sp8 = h2 + 9;
    var_r6 = 0;
    spC = h2 + 0xF;
    if (temp_r0 != 0) {
        temp_r5 = h2 - 3;
        if (temp_r5 <= 2U) {
            var_sb = M2C_FIELD(temp_r0, u8 **, 0x104);
            if (sub_main_003ADDB0(temp_r0, ((s32) (f32) *M2C_FIELD(temp_r0, u32 **, 0x30) + h2) - 5) != 0) {
                var_sl = 1;
            } else {
                var_sl = 0;
            }
            u8 h0 = (u8) temp_r5;
            var_r5 = 3;
            sp0 = (s32) h0;
            do {
                temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x20);
                if (sub_main_003ADDB0(temp_r0_2, ((s32) (f32) *M2C_FIELD(temp_r0_2, u32 **, 0x30) + var_r5) - 5) != 0) {
                    var_r6 += 1;
                }
                var_r5 += 1;
            } while (var_r5 <= 5);
            var_fp = M2C_FIELD(arg0, s32 *, 0x7C);
            goto block_32;
        }
        if (h2 <= 2U) {
            var_sb = M2C_FIELD(temp_r0, u8 **, 0x108);
            if (sub_main_003ADDB0(temp_r0, ((s32) (f32) *M2C_FIELD(temp_r0, u32 **, 0x30) + h2) - 5) != 0) {
                var_sl = 1;
            } else {
                var_sl = 0;
            }
            var_r5_2 = 0;
            sp0 = (s32) (u8) h2;
            do {
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x20);
                if (sub_main_003ADDB0(temp_r0_3, ((s32) (f32) *M2C_FIELD(temp_r0_3, u32 **, 0x30) + var_r5_2) - 5) != 0) {
                    var_r6 += 1;
                }
                var_r5_2 += 1;
            } while (var_r5_2 <= 2);
            var_fp = M2C_FIELD(arg0, s32 *, 0x80);
block_32:
            if ((var_sb != 0) && (var_sl != 0)) {
                u8 arg0_209 = *var_sb;
                var_sb_2 = var_sb + 1;
                var_r5_3 = 0;
                sp10 = ((s32) (f32) *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u32 **, 0x30) + h2) - 5;
                temp_r0_4 = sub_main_0030093C(arg0_209, var_r6);
                var_sl_2 = temp_r0_4;
                sp10_c = sp10;
                if (temp_r0_4 > 8) {
                    var_sl_2 = 8;
                }
                if ((s32) (var_sl_2 * sp0) > 0) {
                    var_sb_2 = (u8 *) ((var_sl_2 * sp0) + (s32) var_sb_2);
                    var_r5_3 = (sp0 * var_sl_2) + 0;
                }
                var_r6_2 = 0;
                if (var_sl_2 > 0) {
                    do {
                        if (var_r8 != -1) {
                            sp0 = 1;
                            f32 arg3_4 = 8.0f;
                            *(s32 *)(var_fp + (var_r5_3 * 4)) = sub_main_003C4744(M2C_FIELD(arg0, u8 **, 0x20), *var_sb_2++, sp10_c, 0, arg3_4, temp_s16, sp0);
                            sub_main_003AED98(temp_s16);
                        } else {
                            if (*(s32 *)(var_fp + (var_r5_3 * 4)) != 0) {
                                sub_main_003C10A8(M2C_FIELD(arg0, u8 **, 0x20));
                            }
                            *(s32 *)(var_fp + (var_r5_3 * 4)) = 0;
                        }
                        var_r6_2 += 1;
                        var_r5_3 += 1;
                    } while (var_r6_2 < var_sl_2);
                }
                temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x20);
                M2C_FIELD(temp_r0_5, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0x140) | 0x100);
            }
        }
    }
    s32 entry;
    if (var_r8 != -1) {
        if ((reinterpret_cast<Unk_main_ToggleIface *>(M2C_FIELD(arg0, u8 ***, 0x1D0))->vf50(sp4) == 0) && ((entry = M2C_FIELD(arg0, s32 **, 0x4C)[h2]) != 0)) {
            temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_6, sp4, entry);
        }
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x1D0);
        if ((reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_7)->vf50(sp8) == 0) && ((entry = M2C_FIELD(arg0, s32 **, 0x54)[h2]) != 0)) {
            temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_8, sp8, entry);
        }
        temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x1D0);
        temp_r0_9_c = temp_r0_9;
        if ((reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_9_c)->vf50(spC) == 0) && ((entry = M2C_FIELD(arg0, s32 **, 0x5C)[h2]) != 0)) {
            temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_10, spC, entry);
        }
    } else {
        if ((reinterpret_cast<Unk_main_ToggleIface *>(M2C_FIELD(arg0, u8 ***, 0x1D0))->vf50(sp4) != 0) && ((entry = M2C_FIELD(arg0, s32 **, 0x4C)[h2]) != 0)) {
            temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_11, sp4, 0);
        }
        temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x1D0);
        if ((reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_12)->vf50(sp8) != 0) && ((entry = M2C_FIELD(arg0, s32 **, 0x54)[h2]) != 0)) {
            temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_13, sp8, 0);
        }
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x1D0);
        if ((reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_14)->vf50(spC) != 0) && ((entry = M2C_FIELD(arg0, s32 **, 0x5C)[h2]) != 0)) {
            temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_15, spC, 0);
        }
    }
    M2C_FIELD((arg0 + (h2 * 4)), s32 *, 0x64) = var_r8;
}
