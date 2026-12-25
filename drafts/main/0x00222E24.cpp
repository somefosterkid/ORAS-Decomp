//! 0x00222E24 sub_main_00222E24
#include "types.h"
struct Unk_StreamBuf;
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


extern "C" s32 sub_main_00170C48(s32 * *);
extern "C" u8 *sub_main_00173254(void);
extern "C" s32 sub_main_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern "C" s32 sub_main_00184910(u32 size);
extern "C" u8 *sub_main_0018BF44(void);
extern "C" u8 **sub_main_0018DEB0(s32, s32 *);
extern "C" u8 *sub_main_0026FBF0(s32, s32);
extern "C" u8 *sub_main_002A30D4(void);








extern s32 data_005D4B90;
extern s32 data_005DAC28;
extern s32 data_006124E0;

extern "C" u8 *sub_main_00222E24(u8 *arg0, s32 arg1, s32 *arg2, u8 *arg3, s8 *arg4) {
    s32 sp20;
    u8 *sp0;
    s32 *sp8;
    u8 *spC;
    u8 *sp10;
    s32 sp14;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    u8 *temp_r7_2;
    s32 temp_r7_3;
    s32 var_r0;
    u16 temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r1_3;
    s32 *temp_r7;
    u8 *var_r4;
    u8 *var_r6;
    u8 *var_r6_2;

    sp0 = arg0;

    sp8 = arg2;
    spC = arg3;
    if (M2C_FIELD(arg0, u8 *, 0x144) != 0) {
        if (M2C_FIELD(&data_006124E0, s32 (**)(), 0x74) != 0) {
            var_r0 = M2C_FIELD(&data_006124E0, s32 (**)(), 0x74)();
        } else {
            var_r0 = sub_main_00184910(0);
        }
        if (var_r0 != 0) {
            var_r4 = sub_main_0026FBF0(var_r0, M2C_FIELD(arg3, s32 *, 0x10));
            if (var_r4 != 0) {
                temp_r0 = M2C_FIELD(var_r4, u8 **, 0xD8);
                if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0xC) != 0)) {
                    goto block_26;
                }
                M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *), 4)(var_r4);
                goto block_10;
            }
        }
block_10:
        *arg4 = 1;
        /* Duplicate return node #57. Try simplifying control flow for better match */
        return 0;
    }
    if (sub_main_00184910(0) == 0) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_002A30D4();
        M2C_FIELD(var_r4, s32 **, 0) = &data_005DAC28;
        if (sub_main_00184910(0x20) == 0) {
            var_r6 = 0;
        } else {
            var_r6 = sub_main_00173254();
        }
        temp_r0_2 = M2C_FIELD(var_r4, u8 **, 0xD8);
        if (temp_r0_2 != 0) {
            do {
                temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 4) - 1;
                M2C_FIELD(temp_r0_2, s32 *, 4) = temp_r1;
            } while (0 != 0);
            if ((temp_r1 == 0) && (M2C_FIELD(temp_r0_2, u8 *, 8) == 0)) {
                M2C_FIELD(temp_r0_2, u8 *, 8) = 1U;
                M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(...), 4)(temp_r0_2);
            }
        }
        M2C_FIELD(var_r4, u8 **, 0xD8) = var_r6;
    }
block_26:
    temp_r7 = arg2 + 4;
    temp_r0_3 = var_r4 + 0xE0;
    M2C_FIELD(var_r4, f32 *, 0xE0) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r0_3, f32 *, 4) = (f32) M2C_FIELD(temp_r7, f32 *, 4);
    M2C_FIELD(temp_r0_3, f32 *, 8) = (f32) M2C_FIELD(temp_r7, f32 *, 8);
    M2C_FIELD(temp_r0_3, f32 *, 0xC) = (f32) M2C_FIELD(temp_r7, f32 *, 0xC);
    M2C_FIELD(temp_r0_3, f32 *, 0x10) = (f32) M2C_FIELD(temp_r7, f32 *, 0x10);
    M2C_FIELD(temp_r0_3, f32 *, 0x14) = (f32) M2C_FIELD(temp_r7, f32 *, 0x14);
    M2C_FIELD(temp_r0_3, f32 *, 0x18) = (f32) M2C_FIELD(temp_r7, f32 *, 0x18);
    sp10 = arg3;
    sp8 = &data_005D4B90;
    do {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 1);
    } while (0 != 0);
    M2C_FIELD(&sp8, s8 *, 4) = 0;
    sp14 = 0;
    if (M2C_FIELD(&data_006124E0, u8 *, 0x1E) != 0) {
        var_r6_2 = 0;
        temp_r0_4 = sub_main_0018BF44();
        temp_r7_2 = temp_r0_4 + 0xD4;
        if (M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0xD4), s32 (**)(s32, s32 **, u8 *, u8 **), 0x1C)(temp_r7_2, &sp8, var_r4, &sp0) != 0) {
loop_30:
            temp_r0_5 = M2C_FIELD(var_r4, u16 *, 0x3C);
            if (((temp_r0_5 & 0xF) == 2) && (((u8) M2C_FIELD(var_r4, u8 *, 0x25) >> 4) == 1)) {
                if (((M2C_FIELD(&data_006124E0, u8 *, 0x1F) != 0) && !(temp_r0_5 & 0x10)) || !(temp_r0_5 & 0x30)) {
                    arg1 = (s32) M2C_FIELD(var_r4, u8 *, 0x26);
                    temp_r0_6 = sub_main_0018DEB0(sp20, &arg1);
                    if (temp_r0_6 != 0) {
                        if (M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u8 *), 0x10)(temp_r0_6, var_r4) != 0) {
                            var_r6_2 += sp0;
                            if (M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0xD4), s32 (**)(s32, s32 **, u8 *, u8 **), 0x1C)(temp_r7_2, &sp8, var_r4, &sp0) != 0) {
                                goto loop_30;
                            }
                        }
                    }
                }
            }
            if (var_r6_2 != 0) {
                temp_r7_3 = M2C_FIELD(arg3, s32 *, 0x10) - var_r6_2;
                if (temp_r7_3 != 0) {
                    sub_main_001797F0((Unk_StreamBuf *)arg3, M2C_FIELD(arg3, s32 *, 0xC) + M2C_FIELD(arg3, u8 **, 0x18) + var_r6_2, temp_r7_3, 0);
                    M2C_FIELD(arg3, s32 *, 0x10) = temp_r7_3;
                    goto block_45;
                }
                M2C_FIELD(arg3, s32 *, 0x10) = 0;
                M2C_FIELD(arg3, u8 **, 0x18) = 0;
                do {
                    temp_r1_2 = M2C_FIELD(var_r4, s32 *, 4) - 1;
                    M2C_FIELD(var_r4, s32 *, 4) = temp_r1_2;
                } while (0 != 0);
                if ((temp_r1_2 == 0) && (M2C_FIELD(var_r4, u8 *, 8) == 0)) {
                    M2C_FIELD(var_r4, u8 *, 8) = 1U;
                    M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(...), 4)(var_r4);
                }
                sub_main_00170C48(&sp8);
                return 0;
            }
            goto block_45;
        }
block_45:
        sp14 = 0;
        goto block_46;
    }
block_46:
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x11C);
    if (M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32 **, u8 *, u8 **), 0x18)(temp_r0_7, &sp8, var_r4, &sp0) != 0) {
        temp_r1_3 = M2C_FIELD(arg3, u8 **, 0x18);
        temp_r0_8 = sp0 + temp_r1_3;
        M2C_FIELD(arg3, u8 **, 0x18) = temp_r0_8;
        M2C_FIELD(arg3, s32 *, 0x10) = (s32) (M2C_FIELD(arg3, s32 *, 0x10) + (temp_r1_3 - temp_r0_8));
    } else {
        do {
            temp_r1_4 = M2C_FIELD(var_r4, s32 *, 4) - 1;
            M2C_FIELD(var_r4, s32 *, 4) = temp_r1_4;
        } while (0 != 0);
        if ((temp_r1_4 == 0) && (M2C_FIELD(var_r4, u8 *, 8) == 0)) {
            M2C_FIELD(var_r4, u8 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(...), 4)(var_r4);
        }
        var_r4 = 0;
    }
    sub_main_00170C48(&sp8);
    return var_r4;
}
