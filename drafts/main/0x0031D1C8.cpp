//! 0x0031D1C8 sub_main_0031D1C8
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


extern "C" s32 sub_main_004B9D54(void);

extern s32 data_005DBD7C;

static __forceinline void Step1(u8 *var_r8, u8 *h5, s32 first2, s32 first3, s32 first4, s32 first5_in) {
    u8 *part_2 = var_r8 + 0x30;
    M2C_FIELD(part_2, s8 *, 0x0) = 1;
    M2C_FIELD(part_2, s32 *, 0x8) = 0;
    M2C_FIELD(part_2, s32 *, 0x4) = 0;
    M2C_FIELD(var_r8, s32 *, 0xC) = 0;
    M2C_FIELD(var_r8, s32 *, 0x3C) = first2;
    M2C_FIELD(((u8 *) (var_r8 + 0x3C)), s32 *, 4) = first3;
    M2C_FIELD(((u8 *) (var_r8 + 0x3C)), s32 *, 8) = first4;
    M2C_FIELD(((u8 *) (var_r8 + 0x3C)), s32 *, 0xC) = first5_in;
    if (h5 != 0) {
        M2C_FIELD(var_r8, s8 *, 0x30) = (s8) (M2C_FIELD(h5, s32 *, 0x18) & 1);
    }
}
extern "C" u8 *sub_main_0031D1C8(u8 *arg0, u8 *arg1, u8 *arg2, u8 **arg3) {
    s32 *temp_r0_3;
    s32 *var_r0_2;
    s32 *var_r1;
    u8 *temp_r0;
    s32 temp_r2;
    s32 *temp_r2_2;
    s32 var_r0;
    s32 var_r7;
    s32 var_sb;
    u8 **temp_r0_2;
    u8 **temp_r1_2;
    u8 *var_r8;
    u8 ** h3 = arg3;
    u8 ** h1 = h3;
    {
        u8 * rc = M2C_FIELD(*h1, u8 *(**)(u8 **, s32, s32), 8)(h1, 0x4C, 4);
        var_r8 = rc;
    }
    if (var_r8 == 0) {
        var_r8 = 0;
    } else {
        u8 * h5 = arg1;
        M2C_FIELD(var_r8, u8 **, 8) = h5;
        s32 first1 = (s32) (M2C_FIELD(var_r8, s32 *, 0x20) & 0xC0000000 & ~0xC0000000);
        s32 first2 = (s32) M2C_FIELD(arg2, s32 *, 0);
        s32 first3 = (s32) M2C_FIELD(arg2, s32 *, 4);
        s32 first4 = (s32) M2C_FIELD(arg2, s32 *, 8);
        s32 first5 = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        M2C_FIELD(var_r8, s32 **, 0) = ((s32 *)data_005DBD7C);
        u8 *part = var_r8 + 0x4;
        M2C_FIELD(part, s32 *, 0x10) = 3;
        
        M2C_FIELD(part, u8 ***, 0x0) = h1;
        M2C_FIELD(part, s32 *, 0x14) = 0;
        M2C_FIELD(part, s32 *, 0x18) = 0;
        M2C_FIELD(part, s32 *, 0x1C) = first1;
        u8 *part_2 = var_r8 + 0x28;
        M2C_FIELD(part_2, s32 *, 0x0) = 0;
        M2C_FIELD(part_2, s8 *, 0x4) = 1;
        Step1(var_r8, h5, first2, first3, first4, first5);
    }
    u8 ** h0 = h1;
    M2C_FIELD(M2C_FIELD(var_r8, u8 **, 0), s32 (**)(u8 *, u8 **), 0x24)(var_r8, h0);
    if ((arg0 != 0) && ((temp_r0 = M2C_FIELD(arg0, u8 **, 0xC), (temp_r0 == 0)) || ((temp_r0 != var_r8) && (sub_main_004B9D54() == 0))) && (M2C_FIELD(var_r8, s32 *, 0xC) == 0)) {
        s32 temp_r1;
        u8 *arg0_1c_2 = arg0 + 0x1C;
        temp_r2 = M2C_FIELD((arg0_1c_2), s32 *, 4);
        var_r0 = 1;
        temp_r1 = temp_r2 & ~0xC0000000;
        u8 *arg0_1c = arg0 + 0x1C;
        u8 * h4 = arg0;
        if (temp_r1 <= (s32) ((s32) (M2C_FIELD(arg0_1c, u8 **, 0x0) - M2C_FIELD(h4, u8 **, 0x18)) >> 2)) {
            if (temp_r1 != 0) {
                var_r7 = temp_r1 * 2;
            } else {
                var_r7 = 1;
            }
            if ((s32) (temp_r2 & ~0xC0000000) < var_r7) {
                if ((M2C_FIELD(h4, u8 ***, 0x14) != 0) && ((temp_r2 & 0xC0000000) == 0x40000000)) {
                    temp_r0_2 = M2C_FIELD(h4, u8 ***, 0x14);
                    temp_r0_3 = M2C_FIELD(*temp_r0_2, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_2, var_r7 * 4, 0x20);
                    s32 var_r7_in = var_r7;
                    if (temp_r0_3 != 0) {
                        var_sb = 0;
                        if ((temp_r2_2 = M2C_FIELD((h4 + 0x18), s32 **, 4)) != (var_r0_2 = M2C_FIELD(h4, s32 **, 0x18))) {
                            var_r1 = temp_r0_3;
                            do {
                                s32 loaded = *var_r0_2;
                                if (var_r1 != 0) {
                                    s32 h6 = loaded;
                                    *var_r1 = h6;
                                }
                                var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 4);
                                var_r1 = (s32 *)((u8 *)(var_r1) + 4);
                            } while (var_r0_2 != temp_r2_2);
                            var_sb = (s32) (M2C_FIELD(h4, u8 **, 0x1C) - M2C_FIELD(h4, u8 **, 0x18)) >> 2;
                        }
                        if (M2C_FIELD(h4, s32 **, 0x18) != 0) {
                            M2C_FIELD(*M2C_FIELD(h4, u8 ***, 0x14), s32 (**)(...), 0xC)(M2C_FIELD(h4, u8 ***, 0x14));
                        }
                        {
                            u8 * h2 = (u8 *)(temp_r0_3);
                            u8 ***at_18 = &M2C_FIELD(h4, u8 ***, 0x1C);
                            *at_18 = (u8 **) ((s32 *)(h2 + (var_sb * 4)));
                        }
                        M2C_FIELD(h4, s32 **, 0x18) = temp_r0_3;
                        M2C_FIELD(h4, s32 *, 0x20) = (s32) ((M2C_FIELD(h4, s32 *, 0x20) & 0xC0000000) | var_r7_in);
                        var_r0 = 1;
                        goto block_27;
                    }
                }
                var_r0 = 0;
            } else {
                goto block_27;
            }
        } else {
block_27:
            temp_r1_2 = M2C_FIELD(h4, u8 ***, 0x1C);
            if (temp_r1_2 != 0) {
                *temp_r1_2 = var_r8;
            }
            M2C_FIELD(h4, u8 ***, 0x1C) = (u8 **) ((u8 **)((u8 *)(M2C_FIELD(h4, u8 ***, 0x1C)) + 4));
        }
        if ((s16)var_r0 != 0) {
            M2C_FIELD(var_r8, s32 *, 0xC) = (s32) M2C_FIELD(h4, s32 *, 0x10);
        }
    }
    return var_r8;
}
