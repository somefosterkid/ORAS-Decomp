//! 0x00136570 sub_main_00136570
#include "types.h"
struct StreamHost;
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


extern "C" s32 sub_main_00128200(StreamHost* h, u32 v);
extern "C" s32 sub_main_0014ADE4(...);
extern "C" s32 sub_main_0015E2D0(u8 *, u8 * *);
extern "C" u8 *sub_main_0015E38C(u8 *);




extern "C" void sub_main_00136570(u8 *arg0, u32 arg1) {
    u8 *sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r0_2;
    u32 temp_r1_3;
    u32 temp_r2_2;
    u32 var_r3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *var_r0;
    u8 *var_r0_3;

    if (sub_main_0014ADE4() == 0) {
loop_3:
        if (sub_main_0015E2D0(arg0 + 0xB4, &sp0) != 0) {
            var_r0 = sp0;
            M2C_FIELD(arg0, s32 *, 0x178) = (s32) M2C_FIELD(var_r0, s32 *, 8);
            if (var_r0 != 0) {
loop_5:
                temp_r1 = M2C_FIELD(var_r0, u8 **, 0);
                if (temp_r1 != 0) {
                    var_r0 = temp_r1;
                    goto loop_5;
                }
                temp_r0 = M2C_FIELD(var_r0, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x188) = temp_r0;
                M2C_FIELD(arg0, u8 *, 0x18C) = 0U;
                if (M2C_FIELD(arg0, u32 *, 0x184) == temp_r0) {
                    M2C_FIELD(arg0, s32 *, 0x188) = 0;
                    M2C_FIELD(arg0, u32 *, 0x184) = 0U;
                }
            }
            goto loop_3;
        }
        if (sub_main_0014ADE4(arg0, arg1) == 0) {
            do {
loop_13:
                temp_r5 = sub_main_00128200((StreamHost *)arg0, 1);
loop_14:
                var_r0_3 = sub_main_0015E38C(arg0 + 0xB4);
                temp_r2 = var_r0_3;
                M2C_FIELD(arg0, s32 *, 0x178) = (s32) M2C_FIELD(var_r0_3, s32 *, 8);
                if (temp_r2 != 0) {
loop_15:
                    temp_r1_2 = M2C_FIELD(var_r0_3, u8 **, 0);
                    if (temp_r1_2 != 0) {
                        var_r0_3 = temp_r1_2;
                        goto loop_15;
                    }
                    temp_r0_2 = M2C_FIELD(var_r0_3, s32 *, 0xC);
                    M2C_FIELD(arg0, s32 *, 0x188) = temp_r0_2;
                    M2C_FIELD(arg0, u8 *, 0x18C) = 0U;
                    if (M2C_FIELD(arg0, u32 *, 0x184) == temp_r0_2) {
                        M2C_FIELD(arg0, s32 *, 0x188) = 0;
                        M2C_FIELD(arg0, u32 *, 0x184) = 0U;
                    }
                }
                if (M2C_FIELD(temp_r2, s32 *, 8) != temp_r5) {
                    goto loop_14;
                }
                var_r0_2 = 0;
                if (M2C_FIELD(arg0, u8 *, 0x18C) != 0) {
                    goto loop_13;
                }
                temp_r1_3 = M2C_FIELD(arg0, u32 *, 0x184);
                temp_r2_2 = M2C_FIELD((arg0 + 0x184), u32 *, 4);
                if (temp_r2_2 > temp_r1_3) {
                    var_r3 = temp_r1_3 + arg1;
                    if (var_r3 > temp_r2_2) {

                    } else {
                        goto block_25;
                    }
                } else {
                    var_r3 = temp_r1_3 + arg1;
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x180) >= var_r3) {
block_25:
                        M2C_FIELD(arg0, u32 *, 0x184) = var_r3;
                        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x17C) + (temp_r1_3 * 4);
                        goto block_26;
                    }
                    if (temp_r2_2 >= arg1) {
                        M2C_FIELD(arg0, u32 *, 0x184) = arg1;
                        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x17C);
block_26:
                        if (var_r0_2 != 0) {
                            if (M2C_FIELD(arg0, u32 *, 0x184) == M2C_FIELD((arg0 + 0x184), s32 *, 4)) {
                                M2C_FIELD(arg0, u8 *, 0x18C) = 1U;
                            }
                        } else {
                            goto loop_13;
                        }
                    }
                }
            } while (var_r0_2 == 0);
        }
    }
}
