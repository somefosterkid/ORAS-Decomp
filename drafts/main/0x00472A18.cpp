//@flags: fpreg
//! 0x00472A18 sub_main_00472A18
#include "types.h"
#include "main/Unk_main_ToggleIface.h"
struct Unk_FieldCamParams;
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


extern "C" s32 sub_main_003ADDB0(u8 *, u32);
extern "C" s32 sub_main_003C18BC(Unk_FieldCamParams* self, f32 v);
extern "C" s32 sub_main_003C5108(void);
extern "C" s32 sub_main_003C53C0(s32);
extern "C" s32 sub_main_003C54D8(s32, s32, u8 *);
extern "C" s32 sub_main_00476484(u8 *, f32);
extern "C" s32 sub_main_004765E4(u8 *, f32);
extern "C" s32 sub_main_00476804(u8 *, f32);
extern "C" s32 sub_main_004769D0(u8 *, f32);
extern "C" s32 sub_main_00477E8C(u8 *, f32);










/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x0, 0x4, 0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x30, 0x34, 0x3c], gap at: 0x8. */
extern "C" void sub_main_00472A18(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *arg0_c;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    f32 temp_s17;
    s32 temp_r8;
    u8 var_r1;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    s32 temp_fp;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_27;
    u8 **temp_r0_28;
    u8 **temp_r0_29;
    u8 **temp_r0_30;
    u8 **temp_r0_31;
    u8 **temp_r0_32;
    u8 **temp_r0_33;
    u8 **temp_r0_34;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    s32 *count;
    s8 *at_14;
    arg0_c = arg0;
    count = &M2C_FIELD(arg0_c, s32 *, 0x400);
    sp4 = arg1;
    sp8 = arg2;
    spC = arg3;
    temp_r8 = M2C_FIELD(&arg4, s32 *, 0);
    temp_fp = M2C_FIELD(&arg4, s32 *, 4);
    temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x10);
    if (temp_r0 != 0) {
        if (sub_main_003ADDB0(temp_r0, arg1 + 2) != 0) {
            temp_r0_2 = M2C_FIELD(arg0_c, u8 **, 0x20);
            if (temp_r0_2 != 0) {
                var_r1 = M2C_FIELD(temp_r0_2, u16 *, 0x4A) - 2;
            } else {
                var_r1 = 0x1A;
            }
            if (var_r1 == arg1) {
                if (arg6 == 0) {
                    return;
                }
                if (M2C_FIELD(arg0_c, u8 *, 0x41) != 0) {
                    M2C_FIELD(arg0_c, s32 *, 0x34C) = 0;
                    M2C_FIELD(arg0_c, s8 *, 0x350) = 0;
                    temp_r0_3 = M2C_FIELD(arg0_c, u8 **, 0x20);
                    M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, u16), 0x18)(temp_r0_3, M2C_FIELD(temp_r0_3, u16 *, 0x4A));
                    if (M2C_FIELD(arg0_c, s32 *, 0x428) != 0) {
                        sub_main_003C5108();
                    }
                }
            } else if ((temp_r0_2 != 0) && (sub_main_003ADDB0(temp_r0_2, arg1 + 2) != 0)) {
                temp_r0_4 = M2C_FIELD(arg0_c, u8 **, 0x20);
                M2C_FIELD(arg0_c, u8 *, 0x341) = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), u8 (**)(u8 *, s32), 0x18)(temp_r0_4, arg1 + 2);
                M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x20), f32 *, 0x128) = 0.0f;
            }
            temp_r0_5 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_5, 0, 0);
            temp_r0_6 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_6, 1, 0);
            temp_r0_7 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
            M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_7, 2, 0);
            temp_r0_8 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
            if (temp_r0_8 != 0) {
                M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_8, 0, 0);
                temp_r0_9 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_9, 1, 0);
            }
            temp_r0_10 = M2C_FIELD(arg0_c, u8 ***, 0x1E4);
            if (temp_r0_10 != 0) {
                M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_10, 1, 0);
            }
            s32 h0 = temp_r8;
            if ((u32) M2C_FIELD(arg0, u32 *, 0x40) > arg1) {
                if (arg2 == 0) {
                    M2C_FIELD(arg0_c, s8 *, 0x351) = 0;
                } else {
                    temp_r0_11 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_11, 0, sp10);
                    temp_r0_12 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_12, 0, 0);
                    temp_r0_13 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_13)->vf53(0, 0.0f);
                    temp_r0_14 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_14, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_14, 0, 0);
                    temp_r0_15 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                    if (temp_r0_15 != 0) {
                        M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_15, 0, sp10);
                        temp_r0_16 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                        M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_16, 0, 0);
                        temp_r0_17 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                        reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_17)->vf53(0, 0.0f);
                        temp_r0_18 = M2C_FIELD(arg0_c, u8 ***, 0x1DC);
                        M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_18, 0, 0);
                    }
                    M2C_FIELD(arg0_c, s8 *, 0x351) = 1;
                }
                if (arg3 == 0) {
                    M2C_FIELD(arg0, s8 *, 0x352) = 0;
                } else {
                    temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_19, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_19, 1, arg3);
                    temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_20, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_20, 0, 1);
                    temp_r0_21 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_21, 1, 0.0f);
                    temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_22, 0, 1);
                    temp_r0_23 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                    if (temp_r0_23 != 0) {
                        M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_23, 1, arg3);
                        temp_r0_24 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                        M2C_FIELD(*temp_r0_24, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_24, 0, 1);
                        temp_r0_25 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                        M2C_FIELD(*temp_r0_25, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_25, 1, 0.0f);
                        temp_r0_26 = M2C_FIELD(arg0, u8 ***, 0x1DC);
                        M2C_FIELD(*temp_r0_26, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_26, 0, 1);
                    }
                    temp_r0_27 = M2C_FIELD(arg0, u8 ***, 0x1E4);
                    if (temp_r0_27 != 0) {
                        M2C_FIELD(*temp_r0_27, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_27, 1, arg3);
                        temp_r0_28 = M2C_FIELD(arg0, u8 ***, 0x1E4);
                        M2C_FIELD(*temp_r0_28, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_28, 0, 1);
                        temp_r0_29 = M2C_FIELD(arg0, u8 ***, 0x1E4);
                        M2C_FIELD(*temp_r0_29, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_29, 1, 0.0f);
                        temp_r0_30 = M2C_FIELD(arg0, u8 ***, 0x1E4);
                        M2C_FIELD(*temp_r0_30, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_30, 0, 1);
                    }
                    M2C_FIELD(arg0, s8 *, 0x352) = 1;
                }
                if (temp_r8 == 0) {
                    M2C_FIELD(arg0, s8 *, 0x353) = 0;
                } else {
                    temp_r0_31 = M2C_FIELD(arg0, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_31, s32 (**)(u8 **, s32, s32), 0xC0)(temp_r0_31, 2, h0);
                    temp_r0_32 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_32, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_32, 0, 2);
                    temp_r0_33 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_33)->vf53(2, 0.0f);
                    temp_r0_34 = M2C_FIELD(arg0_c, u8 ***, 0x1D0);
                    M2C_FIELD(*temp_r0_34, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_34, 0, 2);
                    M2C_FIELD(arg0_c, s8 *, 0x353) = 1;
                }
                M2C_FIELD(arg0_c, s8 *, 0x33C) = 1;
                sub_main_00476804(arg0_c, 1.0f);
                sub_main_004765E4(arg0_c, 1.0f);
                sub_main_00476484(arg0_c, 1.0f);
            } else {
                M2C_FIELD(arg0_c, s8 *, 0x351) = 0;
                M2C_FIELD(arg0_c, s8 *, 0x352) = 0;
                M2C_FIELD(arg0_c, s8 *, 0x353) = 0;
            }
        } else {
            return;
        }
    }
    if (M2C_FIELD(arg0_c, u8 *, 0x420) != 0) {
        if (M2C_FIELD(arg0_c, s32 *, 0x428) != 0) {
            sub_main_003C53C0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x448), s32 *, 0x38));
            M2C_FIELD((arg0_c + 0x400), s32 *, 0x28) = 0;
        }
        if (((u32) M2C_FIELD(arg0_c, u32 *, 0x40) > arg1) && (temp_fp != 0)) {
            M2C_FIELD(arg0_c, s32 *, 0x428) = sub_main_003C54D8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x448), s32 *, 0x38), temp_fp, arg0_c);
        }
        {
            at_14 = &M2C_FIELD(arg0_c, s8 *, 0x33A);
            *at_14 = 1;
        }
        M2C_FIELD(arg0_c, s8 *, 0x337) = 1;
        (*count) = 0;
        M2C_FIELD(arg0_c, s8 *, 0x350) = 0;
        M2C_FIELD(arg0_c, s8 *, 0x44) = 1;
        M2C_FIELD(arg0_c, s8 *, 0x339) = 1;
        temp_s17 = M2C_FIELD(arg0_c, f32 *, 0x348);
        if (M2C_FIELD(arg0_c, u8 *, 0x41) != 0) {
            sub_main_003C18BC((Unk_FieldCamParams *)(M2C_FIELD(arg0_c, u8 **, 0x20)), temp_s17);
        }
        sub_main_004769D0(arg0_c, temp_s17);
        sub_main_00477E8C(arg0_c, 0.0f);
    }
    return;
}
