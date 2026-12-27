//! DllKawaigari:0x0000D738 sub_DllKawaigari_0000D738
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



extern "C" u16 sub_DllKawaigari_0000D738(s32 arg0, u8 *arg1) {
    s16 var_r2;
    s32 temp_r4_2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r6_2;
    s32 temp_sb;
    s32 temp_sl_c;
    s32 temp_sb_c;
    s32 temp_sb_2;
    s32 temp_sl;
    u16 var_lr;
    u32 temp_r4;
    u8 *temp_ip;
    u8 *temp_r2;
    s32 *at_2;
    var_r2 = M2C_FIELD(arg1, s32 *, 0x14) = 0;
    var_lr = 1;
    if (((s32) (arg0 - 1)) > 0) {
        do {
            s16 var_r3 = ((s16) (var_r2 + 1));
            temp_r2 = arg1 + (var_r2 * 0x28);
            u8 * h2 = temp_r2;
            u8 * h7 = temp_r2;
            if ((s32) var_r3 < arg0) {
                do {
                    temp_ip = arg1 + (var_r3 * 0x28);
                    u8 * h0 = temp_ip;
                    s32 h5 = M2C_FIELD(h0, s32 *, 8);
                    s32 h9 = h5;
                    s32 h10 = M2C_FIELD(h7, s32 *, 8) * 0x1A4;
                    temp_r6 = h9;
                    s32 h1 = M2C_FIELD(h7, s32 *, 8);
                    if (((s32) (h10) >= (s32) (temp_r6 << 8)) && ((s32) (temp_r6 * 0x1A4) >= (s32) (M2C_FIELD(h7, s32 *, 8) << 8))) {
                        temp_sb_c = (M2C_FIELD(h2, s32 *, 0));
                        temp_r5_2 = M2C_FIELD(h7, s32 *, 8) >> 1;
                        temp_r4 = (u32) ((h1 + temp_r6) << 0xD) >> 0x10;
                        temp_r6_2 = temp_r6 >> 1;
                        temp_r7 = temp_r5_2 + temp_r4;
                        temp_sl = M2C_FIELD(temp_ip, s32 *, 0) + temp_r6_2;
                        temp_sl_c = temp_sl;
                        if (((s32) (temp_sb_c + temp_r7) >= temp_sl_c) && (temp_sl_c >= (s32) ((temp_sb_c + temp_r5_2) - (u16)temp_r4))) {
                            temp_sb_2 = M2C_FIELD(temp_r2, s32 *, 4);
                            s32 h4 = temp_r6_2;
                            temp_r6_3 = h4 + M2C_FIELD(temp_ip, s32 *, 4);
                            s32 h6 = temp_sb_2;
                            s8 h3 = (s32) (temp_r7 + h6) >= temp_r6_3;
                            if ((h3) && (temp_r6_3 >= (s32) ((temp_r5_2 + h6) - temp_r4))) {
                                temp_r4_2 = M2C_FIELD(temp_ip, s32 *, 0x14);
                                temp_r5_3 = M2C_FIELD(temp_r2, s32 *, 0x14);
                                u8 * h8 = temp_r2;
                                if (temp_r5_3 < temp_r4_2) {
                                    M2C_FIELD(temp_ip, s32 *, 0x14) = temp_r5_3;
                                } else {
                                    {
                                        at_2 = &M2C_FIELD(h8, s32 *, 0x14);
                                        *at_2 = temp_r4_2;
                                    }
                                }
                            }
                        }
                    }
                    var_r3 += 1;
                } while ((s32) var_r3 < arg0);
            }
            if (M2C_FIELD(temp_r2, s32 *, 0x3C) == 0x200) {
                M2C_FIELD(temp_r2, s32 *, 0x3C) = var_lr;
                var_lr = (s32) (u16) (var_lr + 1);
            }
            var_r2 = ((s16) (var_r2 + 1));
        } while ((s32) var_r2 < ((s32) (((s32) (arg0 - 1)))));
    }
    return (u16) var_lr;
}
