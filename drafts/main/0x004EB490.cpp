//@flags: fpreg
//! 0x004EB490 sub_main_004EB490
#include "types.h"
#include "main/Unk_main_struct_004EB490.h"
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


extern "C" s32 sub_00126174(u8, int, int);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u16 sub_main_004EB37C(u8 *, u32);



extern "C" s32 sub_main_004EB490(u8 *arg0, u32 arg1) {
    s32 h8;
    s32 h2;
    arg1 = arg1;
    u8 * h0;
    u32 arg1_c;
    u8 *arg0_c;
    u16 temp_r0;
    u16 temp_r1;
    u32 temp_r1_2;
    s32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    arg1_c = arg1;
    arg0_c = arg0;
    if (M2C_FIELD(arg0_c, s32 *, 4) != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    if (arg1 == 0 || arg1 > 0x2D1) {
        s32 kept = 0;
        s32 h11 = 0;
        h8 = 0;
        sub_00126174(h8, h8, h11);
        return kept;
    }
    if (arg1_c == 0x19) {
        const int &k0 = 0;
        if ((temp_r0 = sub_main_004EB37C(arg0_c, arg1_c)) != -1U) {
            var_r0 = 0;
            do {
                temp_r1 = temp_r0 + 6;
                h0 = arg0_c + (var_r0 * 0x26) + 0x36C;
                if (!(*(h0 + (temp_r0 >> 3)) & (1 << (temp_r0 & 7)))) {
                    var_r0 += 1;
                } else {
                    return 1;
                }
            } while (var_r0 < 2U);
            var_r0_2 = 0;
            for (;;) {
                u8 h4 = temp_r1;
                u8 * h5 = arg0_c;
                u8 * h9 = h5 + (var_r0_2 * 0x26) + 0x36C;
                u8 * h15 = h9 + (h4 >> 3);
                h2 = *(h15);
                u32 h14 = h2 & (1 << (temp_r1 & 7));
                if (!(h14)) {
                    var_r0_2 += 1;
                    u32 h7 = var_r0_2;
                    u32 h12 = h7;
                    if (h12 >= 2U) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    u32 h13 = arg1_c;
    temp_r1_2 = h13 - 1;
    var_r0_3 = 0;
    for (;;) {
        s32 val = 0x6C;
        u32 h1 = (u8)var_r0_3 * 0x60;
        s32 h6 = (s16)temp_r1_2 & 7;
        u32 h3 = (u16)(1 << (h6));
        if (*(arg0_c + (h1) + val + (temp_r1_2 >> 3)) & (h3)) {
            return 1;
        }
        var_r0_3 += 1;
        u32 h10 = var_r0_3;
        if ((u32) h10 >= 4U) {
            return 0;
        }
    }
}
