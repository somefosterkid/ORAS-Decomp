//@flags: fpreg
//! 0x003D00A4 sub_main_003D00A4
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00110A3C(int);
extern "C" s32 sub_main_00112C08(Unk_Rec16_0016BE00 *, int, int);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u16 *sub_main_0011FBB8(void *, int);
extern "C" s32 sub_main_0012BA9C(void);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s8 sub_main_0012FE90(void* a, u32 b);
extern "C" s32 sub_main_0016BD7C(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_0033A2A8(int);
extern "C" u8 *sub_main_003AA200(int, int);
extern "C" s32 sub_main_003D99FC(Unk_Rec16_0016BE00 *, u16);
extern "C" s32 sub_main_003D9F08(Unk_Rec16_0016BE00 *);
extern "C" s16 sub_main_004D88E8(Unk_Rec16_0016BE00 *);















extern "C" void sub_main_003D00A4(u8 **arg0, u8 *arg1) {
    s32 var_r1;
    f32 temp_s16;
    s32 temp_r0_2;
    s32 temp_r5_2;
    void *temp_r6_2;
    s8 var_r5;
    s32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_3;
    Unk_Rec16_0016BE00 *sp0_at;
    Unk_Rec16_0016BE00 sp0;
    temp_r4 = *arg0;
    temp_r5 = M2C_FIELD(arg1, u8 **, 0x1C);
    temp_s16 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x1C);
    if (temp_r0 != 0xE) {
        if ((s32) temp_r0 > 0xE) {
            goto block_18;
        }
        if (temp_r0 == 4) {
            goto block_38;
        }
        if ((s32) temp_r0 >= 4) {
            goto block_13;
        }
        if (temp_r0 == 2) {
            goto block_33;
        }
        if (!(temp_r0 != 3)) {
            if (M2C_FIELD(temp_r4, u8 **, 0x20) != 0) {
                return;
            }
        } else {
block_8:
            return;
        }
        if (M2C_FIELD(temp_r4, u8 *, 0x24) == 0) {
            goto block_37;
        }
        sub_main_0011F074(0, 0, 0);
block_11:
        temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 0x20);
        sub_main_003016E0(temp_r4_2, 0x44);
        M2C_FIELD(temp_r4_2, s8 *, 0) = 0;
        M2C_FIELD(temp_r4_2, u8 *, 1) = (u8) ((M2C_FIELD(temp_r4_2, u8 *, 1) & ~0xF) | 0xF0);
        temp_r6 = M2C_FIELD(temp_r5, u8 **, 0x28);
        sp0_at = &sp0;
        sub_main_00112C08(sp0_at, 0, 1);
        sub_main_003D99FC(sp0_at, M2C_FIELD(temp_r6, u16 *, 0xC));
        M2C_FIELD(temp_r4_2, s16 *, 2) = sub_main_004D88E8(&sp0);
        sub_main_003D9F08(&sp0);
        M2C_FIELD(temp_r4_2, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x12000 + 0x9A0);
        M2C_FIELD(temp_r4_2, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
        M2C_FIELD(temp_r4_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4);
        M2C_FIELD(temp_r4_2, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xE80);
        M2C_FIELD(temp_r4_2, s32 *, 0x38) = (s32) M2C_FIELD(temp_r5, s32 *, 0x180);
        M2C_FIELD(temp_r4_2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
block_12:
        return;
block_13:
        if (!(temp_r0 != 6)) {
            M2C_FIELD(temp_r4, s8 *, 0x1D) = 4;
            return;
        }
        if (temp_r0 != 0xD) {
            return;
        }
        var_r1 = 4;
        if (M2C_FIELD(temp_r4, u8 *, 0x24) != 0) {
            goto block_35;
        }
        goto block_36;
block_18:
        if (temp_r0 == 0x18) {
            goto block_47;
        }
        if ((s32) temp_r0 >= 0x18) {
            goto block_28;
        }
        if (temp_r0 != 0x10) {
            if (temp_r0 != 0x17) {
                return;
            }
            if (sub_main_00110A3C(1) == 0) {
                sub_main_0033A2A8(1);
            }
            var_r1 = 4;
            if (M2C_FIELD(temp_r4, u8 *, 0x24) == 0) {
                goto block_36;
            }
            goto block_35;
block_28:
            if (temp_r0 == 0x1E) {
                M2C_FIELD(temp_r4, s8 *, 0x4A) = 1;
                return;
            }
            if (temp_r0 != 0x21) {
                return;
            }
            if (M2C_FIELD(temp_r4, u8 *, 0x24) == 0) {
                goto block_57;
            }
            sub_main_0011F074(0, 0, 0);
block_32:
            M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x20), s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x14);
            return;
block_33:
            if (M2C_FIELD(temp_r4, u8 **, 0x20) != 0) {
                return;
            }
            sub_00126174(0, 0, 0);
            var_r1 = 0x20;
            if (M2C_FIELD(temp_r4, u8 *, 0x24) != 0) {
block_35:
                sub_main_0011F074(0, 0, 0);
                return;
            }
block_36:
            M2C_FIELD(temp_r4, u8 **, 0x20) = sub_main_003AA200(8, var_r1);
            M2C_FIELD(temp_r4, u8 *, 0x24) = 1U;
            return;
block_37:
            M2C_FIELD(temp_r4, u8 **, 0x20) = sub_main_003AA200(8, 0x44);
            M2C_FIELD(temp_r4, u8 *, 0x24) = 1U;
            goto block_11;
block_38:
            if (M2C_FIELD(temp_r4, u8 *, 0x24) != 0) {
                sub_main_0011F074(0, 0, 0);
block_40:
                temp_r0_2 = M2C_FIELD(temp_r5, s32 *, 0);
                temp_r4_3 = M2C_FIELD(temp_r4, u8 **, 0x20);
                M2C_FIELD(temp_r4_3, s32 *, 0) = (s32) (temp_r0_2 + 0x3000 + 0x550);
                temp_r6_2 = (void *) (temp_r0_2 + 0x13140);
                M2C_FIELD(temp_r4_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2F400 + 0x398);
                M2C_FIELD(temp_r4_3, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3800 + 0x194);
                M2C_FIELD(temp_r4_3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
                M2C_FIELD(temp_r4_3, u8 **, 0x10) = (u8 *) (M2C_FIELD(temp_r5, s32 *, 0) + 0x12000 + 0x9A0);
                M2C_FIELD(temp_r4_3, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4);
                M2C_FIELD(temp_r4_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xE80);
                M2C_FIELD(temp_r4_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r5, s32 *, 0x180);
                M2C_FIELD(temp_r4_3, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
                M2C_FIELD(temp_r4_3, s8 *, 0x24) = sub_main_0012FE90(temp_r6_2, 0xABA);
                M2C_FIELD(temp_r4_3, s8 *, 0x25) = sub_main_0012FE90(temp_r6_2, 0xAA0);
                var_r5 = 0;
                if (M2C_FIELD(M2C_FIELD(temp_r4_3, u8 **, 0x10), u8 *, 0xD) == 0) {
                    goto block_45;
                }
                if (!((u32) *sub_main_0011FBB8(temp_r6_2, 0x4074) < 6U)) {
block_42:
                    var_r5 = 1;
                }
block_43:
                M2C_FIELD(temp_r4_3, s8 *, 0x26) = var_r5;
                return;
            }
            M2C_FIELD(temp_r4, u8 **, 0x20) = sub_main_003AA200(8, 0x2C);
            M2C_FIELD(temp_r4, u8 *, 0x24) = 1U;
            goto block_40;
block_45:
            if ((u32) *sub_main_0011FBB8(temp_r6_2, 0x4072) < 6U) {
                goto block_43;
            }
            goto block_42;
block_47:
            if (M2C_FIELD(temp_r4, u8 *, 0x24) != 0) {
                sub_main_0011F074(0, 0, 0);
block_49:
                temp_r4_4 = M2C_FIELD(temp_r4, u8 **, 0x20);
                M2C_FIELD(temp_r4_4, s32 *, 0) = sub_main_0012BCA4(0x16);
                M2C_FIELD(temp_r4_4, s32 *, 4) = sub_main_0012BCA4(0x17);
                M2C_FIELD(temp_r4_4, s32 *, 8) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3000 + 0x550);
                M2C_FIELD(temp_r4_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2F400 + 0x398);
                M2C_FIELD(temp_r4_4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
                M2C_FIELD(temp_r4_4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x12000 + 0x9A0);
                M2C_FIELD(temp_r4_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x2D4);
                M2C_FIELD(temp_r4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xE80);
                M2C_FIELD(temp_r4_4, s32 *, 0x20) = (s32) M2C_FIELD(temp_r5, s32 *, 0x180);
                M2C_FIELD(temp_r4_4, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x3400 + 0x18);
                M2C_FIELD(temp_r4_4, f32 *, 0x2C) = temp_s16;
                M2C_FIELD(temp_r4_4, u8 **, 0x30) = temp_r5;
                M2C_FIELD(temp_r4_4, s32 *, 0x34) = sub_main_0012BA9C();
                if (sub_main_00110A3C(1) != 0) {
                    return;
                }
                sub_main_0033A2A8(1);
                return;
            }
            M2C_FIELD(temp_r4, u8 **, 0x20) = sub_main_003AA200(8, 0x38);
            M2C_FIELD(temp_r4, u8 *, 0x24) = 1U;
            goto block_49;
        }
        temp_r5_2 = sub_00126174(M2C_FIELD(arg1, s32 *, 0x38));
        if (M2C_FIELD(temp_r4, u8 *, 0x24) != 0) {
            sub_main_0011F074(0, 0, 0);
block_54:
            temp_r4_5 = M2C_FIELD(temp_r4, u8 **, 0x20);
            sub_main_0016BD7C(&sp0, temp_r5_2);
            temp_r6_3 = temp_r4_5 + 8;
            M2C_FIELD(temp_r4_5, Unk_Rec16_0016BE00 *, 0x8) = sp0;
            M2C_FIELD(temp_r4_5, s8 *, 0x24) = 1;
            M2C_FIELD(temp_r4_5, s8 *, 0x26) = 1;
            M2C_FIELD(temp_r4_5, s8 *, 0x25) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 4) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
            return;
        }
        M2C_FIELD(temp_r4, u8 **, 0x20) = sub_main_003AA200(8, 0x28);
        M2C_FIELD(temp_r4, u8 *, 0x24) = 1U;
        goto block_54;
    }
block_56:
    M2C_FIELD(temp_r4, s8 *, 0x4A) = 1;
    return;
block_57:
    M2C_FIELD(temp_r4, u8 **, 0x20) = sub_main_003AA200(8, 4);
    M2C_FIELD(temp_r4, u8 *, 0x24) = 1U;
    goto block_32;
}
