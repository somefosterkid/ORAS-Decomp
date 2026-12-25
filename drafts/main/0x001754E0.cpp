//@flags: fpreg
//! 0x001754E0 sub_main_001754E0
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


extern "C" s32 sub_main_00179CA8(void);
extern "C" s32 sub_main_00179CF0(void);
extern "C" s32 sub_main_00180E58(...);
extern "C" s32 sub_main_00187054(s8, f32);
extern "C" s32 sub_main_00187D6C(u8 *, u8);
extern "C" s32 sub_main_00188104(void);






extern "C" void sub_main_001754E0(u8 *arg0) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 var_s0;
    f32 var_s0_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    u8 var_r7;
    u8 *temp_r0_3;
    u8 *temp_r1_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;

    var_r7 = 0;
    do {
        temp_r6 = arg0 + (var_r7 * 0x10);
        var_r1 = 0;
        temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x40);
        if (temp_r0 < (s32) M2C_FIELD(temp_r6, s32 *, 0x3C)) {
            var_r1 = 1;
            M2C_FIELD(temp_r6, s32 *, 0x40) = (s32) (temp_r0 + 1);
        }
        temp_r0_2 = M2C_FIELD(temp_r6, s32 *, 0x20);
        if (temp_r0_2 >= (s32) M2C_FIELD(temp_r6, s32 *, 0x1C)) {
            if (var_r1 == 0) {

            } else {
                goto block_8;
            }
        } else {
            temp_r1 = temp_r0_2 + 1;
            M2C_FIELD(temp_r6, s32 *, 0x20) = temp_r1;
            if (temp_r1 >= (s32) M2C_FIELD(temp_r6, s32 *, 0x1C)) {
                sub_main_00187D6C(arg0, var_r7);
            }
block_8:
            temp_r1_2 = M2C_FIELD(temp_r6, s32 *, 0x3C);
            temp_r2 = M2C_FIELD((temp_r6 + 0x3C), s32 *, 4);
            temp_r0_3 = temp_r6 + 0x34;
            if (temp_r2 >= temp_r1_2) {
                var_s0 = M2C_FIELD(temp_r0_3, f32 *, 4);
            } else {
                temp_s0 = M2C_FIELD(temp_r6, f32 *, 0x34);
                var_s0 = (((M2C_FIELD(temp_r0_3, f32 *, 4) - temp_s0) * (f32) temp_r2) / (f32) temp_r1_2) + temp_s0;
            }
            if (var_s0 > 1.0f) {
                var_s0 = 1.0f;
            } else if (!(var_s0 >= 0.0f)) {
                var_s0 = 0.0f;
            }
            temp_r0_4 = M2C_FIELD(temp_r6, s32 *, 0x20);
            temp_r2_2 = M2C_FIELD(temp_r6, s32 *, 0x1C);
            temp_r1_3 = temp_r6 + 0x14;
            if (temp_r0_4 >= temp_r2_2) {
                var_s0_2 = M2C_FIELD(temp_r1_3, f32 *, 4);
            } else {
                temp_s0_2 = M2C_FIELD(temp_r6, f32 *, 0x14);
                var_s0_2 = (((M2C_FIELD(temp_r1_3, f32 *, 4) - temp_s0_2) * (f32) temp_r0_4) / (f32) temp_r2_2) + temp_s0_2;
            }
            if (var_s0_2 > 1.0f) {
                var_s0_2 = 1.0f;
            } else if (!(var_s0_2 >= 0.0f)) {
                var_s0_2 = 0.0f;
            }
            sub_main_00187054((s8) var_r7, var_s0_2 * (var_s0 * 1.0f));
        }
        var_r4 = 0;
loop_24:
        temp_r5 = temp_r6 + (var_r4 * 8);
        temp_r5_2 = temp_r5 + 0x290;
        if ((M2C_FIELD(temp_r5, s32 *, 0x290) != 0) && (M2C_FIELD(temp_r5_2, u8 *, 4) == 2)) {
            if (var_r4 != 0) {
                if (var_r4 == 1) {
                    var_r0 = sub_main_00179CF0();
                    goto block_31;
                }
            } else {
                var_r0 = sub_main_00179CA8();
block_31:
                if (var_r0 == 0) {
                    M2C_FIELD(temp_r5, s32 *, 0x290) = 0;
                    M2C_FIELD(temp_r5_2, u8 *, 4) = 0U;
                }
            }
        }
        var_r4 += 1;
        if (var_r4 < 2) {
            goto loop_24;
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 2);
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > temp_r0_5) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r0_5 + 1);
        sub_main_00180E58(sub_main_00188104(), 0x40);
    }
}
