//@flags: fpreg
//! DllField:0x0003761C sub_DllField_0003761C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_this_000365F0.h"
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


extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001DB8(s32, u8 *);
extern "C" s32 sub_DllField_00001DD8(s32, s32);




/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x10, 0x14, 0x24, 0x28, 0x2c, 0x30, 0x34, 0x38, 0x3c, 0x40, 0x44], gap at: 0x18. */
//! DllField:0x0003761C sub_DllField_0003761C
extern "C" u8 *sub_DllField_0003761C(u8 *arg0, M2C_UNK32 arg1, s32 arg2) {
    s32 sp1C;
    u8*arg0_c;
    u8 *sp0;
    s32 sp8;
    s32 temp_r0;
    s32 temp_sb;
    s32 temp_sl;
    s32 temp_r6_2;
    s32 var_r5;
    s32 var_r8;
    u8 **temp_r0_2;
    u8 **temp_r6;
    u8 *temp_r7;
    s32 a_64;
    arg0_c = arg0;
    sp0 = arg0;
    sp0 = 0;
    sp8 = arg2;
    var_r8 = 0;
    sp0 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x30) > 0) {
        do {
            s32 h1 = var_r8 * 0x10;
            temp_r7 = (u8 *) (sp1C + (h1));
            if (M2C_FIELD(temp_r7, s32 *, 0) != -1) {
                s32 h7 = 0;
                var_r5 = 0;
                if ((s32) M2C_FIELD(arg0, u16 *, 0x30) > h7) {
loop_5:
                    bool h6 = *(s32 *)(M2C_FIELD(arg0_c, s32 *, 0x78) + (0xC * var_r5)) == -1;
                    u8 * h4 = arg0_c;
                    if (h6) {
                        temp_sb = M2C_FIELD(temp_r7, s32 *, 0);
                        u32 h2 = sub_DllField_00001DD8(M2C_FIELD(h4, s32 *, 0x2C), temp_sb);
                        temp_sl = h2;
                        if (*(s32 *)(M2C_FIELD(arg0_c, s32 *, 0x78) + ((var_r5 * 0xC) + 4)) != 0) {
                            
                            sub_DllField_00000330(0, 0, (u16)0);
                        }
                        if (*(u8 *)(M2C_FIELD(arg0_c, s32 *, 0x78) + ((var_r5 * 0xC) + 8)) != 0) {
                            sub_DllField_00000330(0, 0, 0);
                        }
                        u8 * h3 = temp_r7;
                        if (((temp_sl - 0xFF00) - 0xFF) != 0) {
                            temp_r6 = *(u8 ** *)(M2C_FIELD(arg0, s32 *, 0x44) + (var_r5 * 4));
                            u32 h5 = (s16)sub_DllField_00000278(0xC);
                            if (M2C_FIELD(*temp_r6, s32 (**)(u8 **, s32, s32, s32), 0x1C)(temp_r6, temp_sl, arg2, (s16)h5) != 0) {
                                {
                                    s32 c40_0 = M2C_FIELD(arg0, s32 *, 0x44);
                                    temp_r0 = *(s32 *)(c40_0 + (var_r5 * 4));
                                }
                                temp_r6_2 = (var_r5 * 0xC) + 4;
                                *(s32 *)(M2C_FIELD(arg0, s32 *, 0x78) + temp_r6_2) = temp_r0;
                                sub_DllField_00001DB8(temp_r0, h3 + 4);
                                temp_r0_2 = *(u8 ** *)(M2C_FIELD(arg0, s32 *, 0x78) + temp_r6_2);
                                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x5C)(temp_r0_2, 1);
                                goto block_14;
                            }
                            goto block_15;
                        }
                        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x78) + ((var_r5 * 0xC) + 4)) = 0;
block_14:
                        sp0 = (u8 *)1;
                        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x78) + (var_r5 * 0xC)) = temp_sb;
                        M2C_FIELD(h3, s32 *, 0) = -1;
                        M2C_FIELD(&a_64, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
                        M2C_UNK32 first1 = (M2C_UNK32) M2C_FIELD(&a_64, M2C_UNK32 *, 8);
                        M2C_UNK32 first2 = (M2C_UNK32) M2C_FIELD(&a_64, M2C_UNK32 *, 0);
                        f32 first3 = M2C_FIELD(a_64, f32 *, 28);
                        M2C_FIELD(h3, M2C_UNK32 *, 0xC) = first1;
                        M2C_FIELD(h3, M2C_UNK32 *, 4) = first2;
                        M2C_FIELD((h3 + 4), f32 *, 4) = first3;
                    } else {
block_15:
                        var_r5 += 1;
                        if ((s32) M2C_FIELD(arg0_c, u16 *, 0x30) > var_r5) {
                            goto loop_5;
                        }
                    }
                }
            }
            var_r8 += 1;
        } while ((s32) M2C_FIELD(arg0_c, u16 *, 0x30) > var_r8);
    }
    return sp0;
}
