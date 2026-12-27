//@flags: O2
//! 0x0031AE30 sub_main_0031AE30
#include "types.h"
#include "Unk_RelPtrCalls.h"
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



extern s32 data_0061E0BC;
extern u32 data_0061E0C0;

static inline void TwinHeld(s32 temp_r1_3, s32 var_r2, int kHeld)
{
    *(s32 *)(var_r2 + (temp_r1_3 * 4)) = kHeld;
}

extern "C" s32 sub_main_0031AE30(u8 *arg0, u8 *arg1) {
    s32 fld_1;
    s32 *temp_ip;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_sb;
    s32 var_ip_3;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;
    s32 h6 = 0;
    var_r7 = 0;
    u8 *temp_r8_4;
    u8 *var_ip;
    s32 h3 = 0;
    s32 *var_ip_2;
    u8 *var_r1;
    var_r4 = 0;
    temp_sb = M2C_FIELD(arg1, s32 *, 0x38);
    s32 temp_sb_s = temp_sb;
    var_r3 = h6;
    var_r2 = M2C_FIELD(arg0, s32 *, 8);
    u16 h5 = (s16)h3;
    var_r5 = h5;
    if (var_r2 == 0) {
        var_r2 = data_0061E0BC;
    }
    if (!(temp_sb <= 0)) {
loop_3:
        fld_1 = M2C_FIELD(arg1, s32 *, 0x3C);
        u8 * h0 = arg1 + 0x3C;
        if ((fld_1) != 0) {
            var_ip = h0 + (fld_1);
        } else {
            var_ip = 0;
        }
        temp_ip = (s32 *)(var_ip + (var_r5 * 4));
        var_ip_2 = (s32 *)((Unk_RelPtr *)(temp_ip))->Get();
        s32 h2 = var_r2;
        if ((M2C_FIELD(var_ip_2, s32 *, 8)) & 1) {
            var_r3 += 1;
        } else {
            if ((M2C_FIELD(var_ip_2, s32 *, 8)) & 2) {
                s32 h7 = (var_r7 * 3) + 0x200;
                *(s32 *)(h2 + (var_r4 * 4)) = 0;
                s32 h4 = var_r4 * 4;
                M2C_FIELD((var_r2 + (h4)), s32 *, 4) = (s32) ((u16) (h7 + 5) | 0xF0000);
                var_r4 += 2;
                var_r3 += M2C_FIELD(var_ip_2, s32 *, 0x28);
            } else {
                temp_r8_4 = (u8 *) (var_r2 + (var_r4 * 4));
                *(s32 *)(var_r2 + (var_r4 * 4)) = 0;
                var_r3 += 1;
                var_r4 += 2;
                M2C_FIELD(temp_r8_4, s32 *, 4) = (s32) ((u16) ((var_r7 * 3) + 0x200 + 5) | 0xF0000);
            }
            var_r7 += 1;
        }
        var_r5 += 1;
        if (var_r5 < temp_sb_s) {
            goto loop_3;
        }
    }
    *(s32 *)(var_r2 + (var_r4 * 4)) = 0x76543210;
    temp_r1 = var_r4 + 1;
    *(s32 *)(var_r2 + (temp_r1 * 4)) = 0x801F02BB;
    temp_r1_2 = temp_r1 + 1;
    s32 shifted_r4 = var_r3 << 0x1C;
    *(s32 *)(var_r2 + (temp_r1_2 * 4)) = 0xBA98;
    temp_r1_3 = temp_r1_2 + 1;
    *(s32 *)(var_r2 + (temp_r1_3 * 4)) = 0;
    temp_r1_4 = temp_r1_3 + 1;
    s32 val_2 = 0xFFFE0000;
    s32 h1 = var_r2;
    *(s32 *)(h1 + (temp_r1_4 * 4)) = (shifted_r4 + 0xF0000000) | ((((1 << var_r3) << 0x10) + val_2));
    temp_r1_5 = temp_r1_4 + 1;
    var_r4_2 = temp_r1_5 + 1;
    *(s32 *)(h1 + (temp_r1_5 * 4)) = 0xF0202;
    temp_r1_6 = var_r3 - 1;
    if (!(temp_r1_6 <= 0)) {
        var_r5_2 = temp_r1_6;
        var_ip_3 = 1;
        var_r1 = (u8 *) (h1 + (var_r4_2 * 4));
loop_18:
        var_r5_2 -= 1;
        {
            s32 *at_10 = &M2C_FIELD(var_r1, s32 *, 8);
            *at_10 = 0;
        }
        M2C_FIELD(var_r1, s32 *, 4) = 0x803F0232;
        M2C_FIELD(var_r1, s32 *, 0xC) = 0;
        M2C_FIELD(var_r1, s32 *, 0x10) = 0;
        M2C_FIELD(var_r1, s32 *, 0) = var_ip_3;
        var_ip_3 += 1;
        M2C_FIELD(var_r1, s32 *, 0x14) = 0;
        var_r1 = var_r1 + 0x14;
        if (var_r5_2 != 0) {
            goto loop_18;
        }
        var_r4_2 = (var_r4_2 + (var_r3 * 6)) - 6;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    s32 temp_r3_s = temp_r3;
    temp_r2 = var_r4_2 * 4;
    if (temp_r3 != 0) {
        if ((u32) (temp_r3_s + temp_r2) > (u32) M2C_FIELD(arg0, u32 *, 4)) {
            return temp_r2;
        }
block_22:
        if (temp_r3_s != 0) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r2 + temp_r3_s);
            return temp_r2;
        }
    } else {
        temp_r3_s = (((s32)data_0061E0BC));
        if ((u32) (temp_r3_s + temp_r2) > (u32) data_0061E0C0) {
            return temp_r2;
        }
        goto block_22;
    }
    data_0061E0BC += temp_r2;
block_28:
    return temp_r2;
}
