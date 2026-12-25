//! 0x002A5674 sub_main_002A5674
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


extern "C" s32 sub_main_00171FCC(s32, s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00574B8C(u8 *, s32, int);



extern s32 data_0059CFB8;

extern "C" void sub_main_002A5674(u8 *arg0, u8 *arg1) {
    s32 sp10;
    s32 sp4;
    s32 sp8;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r7;
    u8 **temp_r0;
    u8 **temp_r0_4;
    u8 **temp_r1_3;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x7C);
    temp_r2 = M2C_FIELD((arg1 + 0x7C), s32 *, 4);
    var_r7 = 0x80050016;
    if (temp_r1 != temp_r2) {
        temp_r0 = M2C_FIELD(arg1, u8 ***, 0x8C);
        temp_r6 = M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32, s32), 0x14)(temp_r0, temp_r1, temp_r2 - temp_r1);
        if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x68)) != 0) {
            if (temp_r6 != 0) {
                temp_r0_2 = M2C_FIELD(arg1, s32 *, 0x7C);
                temp_r1_2 = M2C_FIELD(arg1, s32 *, 0x80);
                if (temp_r0_2 != temp_r1_2) {
                    M2C_FIELD(arg1, s32 *, 0x80) = (s32) (temp_r1_2 - (temp_r1_2 - temp_r0_2));
                }
                goto block_5;
            }
            goto dupret_11;
        }
        goto dupret_16;
    }
block_5:
loop_6:
    sp4 = 0;
    sub_main_00574B8C(arg1 + 0x7C, M2C_FIELD(arg1, s32 *, 0x90), 0);
    temp_r2_2 = M2C_FIELD(arg1, s32 *, 0x7C);
    temp_r1_3 = M2C_FIELD(arg1, u8 ***, 0x6C);
    M2C_FIELD(*temp_r1_3, s32 (**)(s32 *, u8 **, s32, s32 *, s32), 0x34)(&sp8, temp_r1_3, temp_r2_2, &sp4, M2C_FIELD(arg1, s32 *, 0x80) - temp_r2_2);
    temp_r0_3 = M2C_FIELD(&sp8, s32 *, 0);
    if ((temp_r0_3 >> 0x1F) == -1) {
        M2C_FIELD(arg0, s32 *, 8) = sp10;
        M2C_FIELD(arg0, s32 *, 0) = temp_r0_3;
        M2C_FIELD(arg0, s32 **, 4) = (s32 *) M2C_FIELD(&sp8, s32 **, 4);
        return;
    }
    sub_main_00574B8C(arg1 + 0x7C, sp4, 0);
    temp_r1_4 = M2C_FIELD(arg1, s32 *, 0x7C);
    temp_r2_3 = M2C_FIELD((arg1 + 0x7C), s32 *, 4);
    if (temp_r1_4 == temp_r2_3) {
        if (M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 0x6C), s32 (**)(...), 0x48)(M2C_FIELD(arg1, u8 ***, 0x6C)) != 0) {
            var_r7 = 0x10001;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0) = var_r7;
        M2C_FIELD(arg0, s32 **, 4) = &data_0059CFB8;
        M2C_FIELD(arg0, s32 *, 8) = 0x6F;
        return;
    }
    temp_r0_4 = M2C_FIELD(arg1, u8 ***, 0x8C);
    temp_r6_2 = M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0x14)(temp_r0_4, temp_r1_4, temp_r2_3 - temp_r1_4);
    if (sub_main_00171FCC(M2C_FIELD(sub_main_0017F058(), s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x68)) != 0) {
        if (temp_r6_2 != 0) {
            temp_r0_5 = M2C_FIELD(arg1, s32 *, 0x80);
            temp_r1_5 = M2C_FIELD(arg1, s32 *, 0x7C);
            if (temp_r1_5 != temp_r0_5) {
                M2C_FIELD(arg1, s32 *, 0x80) = (s32) (temp_r0_5 - (temp_r0_5 - temp_r1_5));
            }
            goto loop_6;
        }
dupret_11:
        M2C_FIELD(arg0, s32 *, 0) = var_r7;
        M2C_FIELD(arg0, s32 **, 4) = &data_0059CFB8;
        M2C_FIELD(arg0, s32 *, 8) = 0x6F;
        return;
    }
dupret_16:
    M2C_FIELD(arg0, s32 *, 0) = 0x80010004;
    M2C_FIELD(arg0, s32 **, 4) = &data_0059CFB8;
    M2C_FIELD(arg0, s32 *, 8) = 0x6F;
}
