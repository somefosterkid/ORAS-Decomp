//@flags: O2
//! DllKawaigari:0x00003714 sub_DllKawaigari_00003714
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



extern s32 data_DllKawaigari_000A6820;
extern s32 data_DllKawaigari_000A6E60;
extern s32 data_DllKawaigari_000A7AE0;
extern s32 data_DllKawaigari_000B74E0;
extern u32 data_DllKawaigari_000F1BEC;

extern "C" s32 sub_DllKawaigari_00003714(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    u32 temp_r3;
    s32 var_r2;
    u32 temp_r6_2;
    s32 *temp_r6;
    u8 *temp_r7;
    u8 *var_r0_3;
    u32 p = data_DllKawaigari_000F1BEC;
    if (p == 0) {
        return -1;
    } else {
        temp_r3 = p + 4;
    }
    if (temp_r3 != 0) {
        var_r0 = 0;
        var_r1 = 0;
        do {
            var_r1 += 2;
            *(s32 * *)(temp_r3 + (var_r0 * 4)) = (s32 *)((u8 *)(&data_DllKawaigari_000A7AE0) + (var_r0 * 0x640));
            temp_r0 = var_r0 + 1;
            *(s32 * *)(temp_r3 + (temp_r0 * 4)) = (s32 *)((u8 *)(&data_DllKawaigari_000A7AE0) + (temp_r0 * 0x640));
            u32 h3 = temp_r0 + 1;
            var_r0 = h3;
        } while (var_r1 < 0x28);
        s32 h5 = 0;
        var_r0_2 = 0;
        s8 h9 = (s8)h5;
        var_r1_2 = h9;
        for (;;) {
            var_r1_2 += 2;
            u32 temp_r3_in = temp_r3;
            temp_r0_2 = var_r0_2 + 1;
            temp_r7 = (u8 *) (temp_r3_in + (temp_r0_2 * 4));
            s32 temp_r0_2_in = temp_r0_2;
            u8 * val = (u8 *)(&data_DllKawaigari_000A6E60);
            u8 * h7 = val + (temp_r0_2_in * 0x50);
            temp_r6 = (s32 *)(h7);
            u32 h8 = temp_r3_in + (var_r0_2 * 4);
            {
                u8 **at_0 = &M2C_FIELD((h8), u8 **, 0xA0);
                u8 * h4 = (u8 *) ((s32 *)((u8 *)(&data_DllKawaigari_000A6E60) + (var_r0_2 * 0x50)));
                *at_0 = h4;
            }
            var_r0_2 = temp_r0_2_in + 1;
            u8 * h10 = temp_r7;
            {
                u8 **at_0 = &M2C_FIELD(h10, u8 **, 0xA0);
                *at_0 = (u8 *) (temp_r6);
            }
            if (var_r1_2 >= 0x28) {
                break;
            }
        }
        s32 var_ip = 0;
        do {
            s32 var_r1_3 = 0;
            var_r2 = 0x28;
            var_r0_3 = (u8 *)((s32 *)((u8 *)(&data_DllKawaigari_000A6820) + (var_ip * 0x28)));
            do {
                u8 h2 = *var_r0_3;
                u8 h6 = h2;
                temp_r6_2 = h6;
                var_r0_3 += 1;
                u32 h1 = temp_r3 + (var_ip * 0x50);
                s32 h11 = h1 + (var_r1_3 * 2) + 0x100;
                s32 h12 = h11;
                u8 *temp_r8 = (u8 *) (h12);
                var_r2 -= 1;
                var_r1_3 += 1;
                u8 * h0 = temp_r8;
                {
                    s16 *at_2 = &M2C_FIELD(h0, s16 *, 0x40);
                    *at_2 = (s16) (temp_r6_2 * 4);
                }
            } while (var_r2 != 0);
            var_ip += 1;
        } while (var_ip < 0x28);
    }
    M2C_FIELD((p + 0x14800), s32 **, 0x2CC) = &data_DllKawaigari_000B74E0;
    return 0;
}
