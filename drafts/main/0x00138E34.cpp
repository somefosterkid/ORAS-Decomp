//! 0x00138E34 sub_main_00138E34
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


extern "C" s32 sub_main_0014D278(...);

extern s32 data_005A55FC;
extern s32 data_006173F0;

extern "C" u8 *sub_main_00138E34(u8 **arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, u8 *arg6, f32 arg7, f32 arg8) {
    s32 temp_ip_2;
    s32 temp_r3;
    s32 var_r0;
    u16 temp_r8;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 *temp_r8_2;
    u8 *temp_r8_3;
    u8 *var_r6;

    temp_r7 = *arg0;
    temp_ip = M2C_FIELD(temp_r7, u8 **, 0x14);
    var_r0 = 0;
    temp_r8 = M2C_FIELD(temp_ip, u16 *, 4);
    if ((s32) temp_r8 > 0) {
        temp_ip_2 = M2C_FIELD(temp_ip, s32 *, 0);
loop_3:
        if (M2C_FIELD(*(s32 *)(temp_ip_2 + ((var_r0 * 8) + 4)), u8 *, 4) != 0) {
            var_r0 += 1;
            if ((s32) temp_r8 <= var_r0) {
                goto block_5;
            }
            goto loop_3;
        }
        var_r6 = (u8 *) (temp_ip_2 + (var_r0 * 8));
    } else {
block_5:
        var_r6 = 0;
    }
    temp_r0 = M2C_FIELD(temp_r7, u8 **, 0x10);
    if ((u32) M2C_FIELD(temp_r0, u32 *, 4) > arg3) {
        temp_r3 = M2C_FIELD(temp_r0, s32 *, 0) + (arg3 * 0x48);
        if (temp_r3 != 0) {
            if (var_r6 != 0) {
                temp_r4 = M2C_FIELD(var_r6, u8 **, 4);
                sub_main_0014D278(temp_r4, arg1, arg2, temp_r3, M2C_FIELD(&arg4, f32 *, 0), M2C_FIELD(&arg4, f32 *, 4), M2C_FIELD(temp_r7, f32 *, 0xC), arg7, arg8);
                temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 **, 0x10);
                temp_r8_2 = temp_r0_2 + 0x28;
                M2C_FIELD(temp_r0_2, s32 *, 0x28) = (s32) M2C_FIELD(arg6, s32 *, 0);
                M2C_FIELD(temp_r8_2, s32 *, 4) = (s32) M2C_FIELD(arg6, s32 *, 4);
                M2C_FIELD(temp_r8_2, s32 *, 8) = (s32) M2C_FIELD(arg6, s32 *, 8);
                M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xCF);
                temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 **, 0x10);
                M2C_FIELD(temp_r0_3, s32 *, 0x40) = (s32) M2C_FIELD(arg6, s32 *, 0xC);
                M2C_FIELD((temp_r0_3 + 0x40), s32 *, 4) = (s32) M2C_FIELD(arg6, s32 *, 0x10);
                M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xCF);
                temp_r0_4 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 **, 0x10);
                temp_r8_3 = temp_r0_4 + 0x34;
                M2C_FIELD(temp_r0_4, s32 *, 0x34) = (s32) M2C_FIELD(arg6, s32 *, 0x14);
                M2C_FIELD(temp_r8_3, s32 *, 4) = (s32) M2C_FIELD(arg6, s32 *, 0x18);
                M2C_FIELD(temp_r8_3, s32 *, 8) = (s32) M2C_FIELD(arg6, s32 *, 0x1C);
                M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xCF);
                M2C_FIELD(temp_r4, u16 *, 0xA) = (u16) M2C_FIELD(arg6, u16 *, 0x20);
                M2C_FIELD(temp_r4, u16 *, 0xC) = (u16) M2C_FIELD(arg6, u16 *, 0x22);
            }
            return var_r6;
        }
    }
loop_13:
    if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
        M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
    }
    goto loop_13;
}
