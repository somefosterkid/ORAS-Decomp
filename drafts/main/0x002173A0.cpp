//! 0x002173A0 sub_main_002173A0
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


extern "C" s32 sub_main_0010046E(s32, u8 *);
extern "C" s32 sub_main_0017E9BC(void);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" u8 *sub_main_0018BF44(void);
extern "C" s32 sub_main_00204CF0(...);
extern "C" s32 sub_main_00204FA4(void);
extern "C" u8 *sub_main_00217A94(...);
extern "C" s32 sub_main_002612A0(s32, s32 *);









extern "C" void sub_main_002173A0(u8 *arg0) {
    s32 uninit_r6;
    s32 *sp4;
    u8 *sp1C;
    u8 *sp20;
    s32 *var_r4;
    s32 temp_r7;
    s32 temp_z;
    s32 var_fp;
    s32 var_hi;
    s32 var_r6;
    s8 temp_r8;
    s8 temp_r8_2;
    u32 temp_sl;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r0_2;

    var_r6 = uninit_r6;
    temp_r7 = M2C_FIELD(sub_main_0018BF44(), s32 *, 0xD0);
    var_fp = 1;
    var_r4 = *M2C_FIELD(arg0, s32 ***, 0x1C);
loop_1:
    if ((s32 **)var_r4 != M2C_FIELD(arg0, s32 ***, 0x1C)) {
        var_r0 = sub_main_0017F058();
        if (var_r0 != 0) {
            var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
        }
        temp_r8 = (var_r6 & ~0xFF) | 1;
        var_r6 = (s32) (var_r0 + 0x58);
        sub_main_0017E9BC();
        temp_r0 = sub_main_00217A94(temp_r7 + 0x50, var_r4 + 8);
        if (temp_r0 != 0) {
            temp_sl = M2C_FIELD(temp_r0, u32 *, 0x78);
            if (temp_r8 != 0) {
                sub_main_0017EA10(var_r6);
            }
            var_hi = temp_sl > -1U;
            if (temp_sl != -1U) {
                var_hi = (u32) M2C_FIELD(arg0, u32 *, 0x8C) > temp_sl;
            }
            if (var_hi) {
                M2C_FIELD(arg0, u32 *, 0x8C) = temp_sl;
                sp4 = var_r4 + 8;
                sp1C = arg0 + 0x24;
                var_r0_2 = sub_main_0017F058();
                if (var_r0_2 != 0) {
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
                }
                temp_r8_2 = (var_r6 & ~0xFF) | 1;
                var_r6 = (s32) (var_r0_2 + 0x58);
                sub_main_0017E9BC();
                temp_r0_2 = sub_main_00217A94(temp_r7 + 0x50, sp4);
                if (temp_r0_2 != 0) {
                    sp20 = temp_r0_2 + 4;
                    if (M2C_FIELD(sp4, u8 *, 0x65) == 0) {
                        sub_main_00204FA4();
                    }
                    sp4 = (s32 *)(M2C_FIELD(sp4, u8 **, 0x60));
                    if (M2C_FIELD(sp20, u8 *, 0x65) == 0) {
                        sub_main_00204FA4();
                    }
                    if (sub_main_0010046E(M2C_FIELD(sp20, s32 *, 0x60), (u8 *)sp4) != 0) {
                        sub_main_00204CF0(sp1C, temp_r0_2 + 4);
                        if (temp_r8_2 != 0) {
                            goto block_26;
                        }
                    } else {
                        goto block_27;
                    }
                } else {
block_27:
                    if (temp_r8_2 != 0) {
                        sub_main_0017EA10(var_r6);
                    }
                    sub_main_00204CF0(arg0 + 0x24, var_r4 + 8);
                }
            }
        } else if (temp_r8 != 0) {
block_26:
            sub_main_0017EA10(var_r6);
        }
        temp_z = sub_main_002612A0(temp_r7, var_r4 + 8) == 0;
        var_r4 = *(s32 * *)var_r4;
        if (temp_z) {
            var_fp = 0;
        }
        goto loop_1;
    }
    if (var_fp != 0) {
        M2C_FIELD(arg0, s8 *, 0x94) = 1;
    }
}
