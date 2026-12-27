//@flags: fpregO2
//! DllKawaigari:0x00002644 sub_DllKawaigari_00002644
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllKawaigari_000001B8(void* dst, const void* src, u32 size);

extern s32 data_DllKawaigari_000E0238;
extern s32 data_DllKawaigari_000E024C;

extern "C" void sub_DllKawaigari_00002644(u8 *arg0, s32 arg1) {
    s32 h4;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    u8 *spC;
    s32 sp14;
    s32 sp18;
    s16 temp_fp;
    s16 temp_lr;
    s16 temp_lr_2;
    s16 temp_r6;
    s16 temp_r7;
    s32 temp_fp_2;
    s32 temp_lr_3;
    s32 temp_r0;
    u16 temp_r1;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7_2;
    u8 temp_r7_4;
    s32 temp_r8;
    s32 var_ip;
    s32 var_r2;
    s32 temp_r6_2;
    s32 var_r3_2;
    s32 var_r8;
    s8 *var_r0;
    s8 *var_sb;
    u8 *temp_r1_2;
    u8 *var_ip_2;
    u8 *var_lr;
    u8 *var_r3;
    u8 *var_r5;
    u8 temp_r1_3;
    u8 temp_r2_2;
    u8 var_r6;
    u8 var_r7;
    u8 *temp_r7_3;
    s32 val = 4;
    temp_r0 = M2C_FIELD((&data_DllKawaigari_000E0238 + arg1), s32 *, 0);
    spC = arg0 + 0x400 + 0x38;
    sp0 = (s32) (temp_r0 * 0x1E) >> 8;
    temp_r4 = (s32) (temp_r0 * 0x24) >> 8;
    if (arg1 > 0) {
        s32 h3 = 0;
        var_r3 = spC;
        temp_fp = M2C_FIELD(((s16 *)&data_DllKawaigari_000E024C + arg1), s16 *, 0);
        var_r2 = 0;
        u8 * arg0_in = arg0;
        sp8 = (s8)h3;
        sp4 = 0;
        if (sp0 > 0) {
            s32 sp0_in = sp0;
            do {
                var_ip = 0;
                if (temp_r4 > 0) {
                    s32 h1 = sp8;
                    temp_lr = (s16) (h1 >> 8);
                    temp_lr_2 = temp_lr << 8;
                    sp18 = h1 - temp_lr_2;
                    sp14 = temp_lr * 9;
                    temp_lr_3 = (temp_lr_2 - h1) + 0x100;
                    do {
                        temp_r6 = (s16) (var_r2 >> 8);
                        temp_r7 = temp_r6 << 8;
                        s32 *sp14_at = &sp14;
                        s32 h10 = M2C_FIELD(sp14_at, s32 *, 0);
                        temp_r5 = sp18;
                        temp_r6_2 = temp_r6 + (h10 * 4);
                        temp_r7_2 = var_r2 - temp_r7;
                        var_ip += 1;
                        temp_r8 = (temp_r7 - var_r2) + 0xfc;
                        temp_r7_3 = arg0_in + (s16)temp_r6_2;
                        h4 = temp_r8;
                        temp_r5_2 = (h4 * temp_lr_3 * M2C_FIELD((arg0_in + temp_r6_2), u8 *, 0)) + (h4 * temp_r5 * M2C_FIELD(temp_r7_3, u8 *, 0x24));
                        s32 h5 = temp_r7_2 * temp_r5;
                        temp_r7_4 = (h5 * M2C_FIELD(temp_r7_3, u8 *, 0x25)) + ((temp_r7_2 * temp_lr_3 * M2C_FIELD(temp_r7_3, u8 *, 1)));
                        var_r2 += temp_fp;
                        *var_r3 = (u8) ((s32) (temp_r5_2 + temp_r7_4) >> 0x10);
                        var_r3 += 1;
                    } while (var_ip < temp_r4);
                }
                var_r2 = 0;
                temp_r1 = sp4 + 1;
                sp4 = temp_r1;
                var_r3 = &var_r3[((s32) (0x20 - temp_r4))];
                sp8 += temp_fp;
            } while (sp0_in > (u16)temp_r1);
        }
    } else {
        sub_DllKawaigari_000001B8(spC, arg0, 0x438);
    }
    s32 h7 = 1;
    s32 h2 = sp0 * 0x24;
    var_r5 = spC;
    var_r8 = h7;
    s32 val_2 = 0x24;
    temp_r2 = ((var_r5 + (h2)) - val_2) - var_r5;
    u8 * arg0_in_2 = arg0;
    var_sb = M2C_FIELD(arg0_in_2, s8 **, 0xCA8);
    if ((s32) ((((s32) (temp_r2 + 0x23) / 36)) + 1) > 1) {
        do {
            var_r0 = var_sb;
            s32 val_3 = 1;
            var_r3_2 = ((var_sb + temp_r4) - val_3) - var_r0;
            temp_r1_2 = var_r5;
            var_r7 = *temp_r1_2;
            var_r5 += 0x24;
            u8 * h6 = var_r5;
            var_r6 = *h6;
            if (var_r3_2 > 0) {
                u8 * h0 = h6 + 1;
                var_ip_2 = temp_r1_2 + 1;
                var_lr = h0;
                do {
                    temp_r2_2 = *var_ip_2;
                    var_ip_2 += 1;
                    s32 h9 = *var_lr;
                    temp_r1_3 = h9;
                    var_lr += 1;
                    var_r3_2 -= 1;
                    temp_fp_2 = var_r7 + temp_r2_2;
                    var_r7 = temp_r2_2;
                    temp_r2_3 = temp_fp_2 + var_r6;
                    var_r6 = temp_r1_3;
                    s32 h8 = (u32) (temp_r2_3 + var_r6) >> 2;
                    *var_r0 = (s8) (h8);
                    var_r0 += 1;
                } while (var_r3_2 != 0);
            }
            var_r8 += 1;
            var_sb += 0x24;
        } while ((s32) ((((s32) (temp_r2 + 0x23) / 36)) + 1) > var_r8);
    }
}
