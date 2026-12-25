//@flags: fpreg
//! 0x0037EEC8 sub_main_0037EEC8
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0012BB30(...);
extern "C" s32 sub_main_003790D4(...);



extern s32 sub_main_00379344;

extern "C" void sub_main_0037EEC8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4) {
    
    u8 *sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_sb;
    s32 var_gt;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5_3;
    s32 var_r6;
    s32 var_r7;
    s32 var_sb;
    s32 var_sl;
    u32 temp_r0_2;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r6_2;
    u8 **temp_fp;
    u8 **temp_r5;
    u8 **temp_r5_2;
    u8 **temp_r5_3;
    u8 **temp_r5_4;
    u8 **temp_r5_5;
    u8 **temp_r5_6;
    u8 **temp_r5_7;
    u8 **temp_r7_4;
    sp0 = arg0;
    var_r6 = 0;
    var_sb = 2;
    var_sl = 1;
    var_r5 = 3;
    var_r7 = var_sb;
    M2C_FIELD(arg0, s32 *, 4) = arg3;
    if (arg4 != 0) {
        var_r5 = M2C_FIELD(arg4, u32 *, 0);
        var_r6 = M2C_FIELD(arg4, s32 *, 4);
        var_sl = M2C_FIELD(arg4, s32 *, 8);
        var_r7 = M2C_FIELD(arg4, s32 *, 0x10);
        var_sb = M2C_FIELD(arg4, s32 *, 0xC);
    }
    { u32 *at_1 = &M2C_FIELD(arg0, u32 *, 8); *at_1 = var_r5; }
    if (var_r5 != 0) {
        temp_fp = M2C_FIELD(arg1, u8 ***, 4);
        sp0 = (u8 *) ((var_r5 * 0x24) + 8);
        var_r0 = sub_main_0012BB30(temp_fp, sp0, M2C_FIELD(*temp_fp, s32 (**)(u8 **), 0x1C)(temp_fp), 1);
        if (var_r0 != 0) {
            temp_r0 = var_r0 + 8;
            M2C_FIELD(((u8 *) (temp_r0 - 8)), s32 *, 0) = 0x24;
            M2C_FIELD(((u8 *) (temp_r0 - 8)), u32 *, 4) = var_r5;
            var_r0 = sub_main_0010018C(temp_r0, &sub_main_00379344, 0x24, var_r5);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
        var_r5_2 = 0;
        u8 * arg0_in = arg0;
        while ((u32) M2C_FIELD(arg0_in, u32 *, 8) > var_r5_2) {
                if (var_r6 != 0) {
                    { s32 ha = var_r6 + (var_r5_2 << 5); sub_main_003790D4(M2C_FIELD(arg0_in, s32 *, 0xC) + (var_r5_2 * 0x24), arg1, arg2, ha); }
                }
                {
                    s32 c76_0 = M2C_FIELD(arg0_in, s32 *, 0xC);
                    M2C_FIELD((c76_0 + (var_r5_2 * 0x24)), u32 *, 0xC) = var_r5_2;
                }
                var_r5_2 += 1;
            }
    }
    if (var_sl == 0) {
        return;
    }
    {
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x18) = var_r7;
        M2C_FIELD(arg0, s32 *, 0x14) = var_sb;
        var_gt = (temp_r0_2 != 0) ? var_sb > 0 : (s32) temp_r0_2 > 0;
        if (var_gt && (var_r7 > 0)) {
            if (var_r7 == 1) {
                var_r1 = 1;
            } else {
                var_r1 = var_r7 + 1;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = var_r1;
            temp_r5 = M2C_FIELD(arg1, u8 ***, 4);
            u8 * val = (u8 *) (temp_r0_2 * 4);
            M2C_FIELD(arg0, s32 *, 0x20) = sub_main_0012BB30(temp_r5, val, M2C_FIELD(*temp_r5, s32 (**)(u8 **), 0x1C)(temp_r5), 1);
            temp_r5_2 = M2C_FIELD(arg1, u8 ***, 4);
            temp_r6 = M2C_FIELD(arg0, u32 *, 8) * 4;
            M2C_FIELD(arg0, s32 *, 0x24) = sub_main_0012BB30(temp_r5_2, (u8 *) temp_r6, M2C_FIELD(*temp_r5_2, s32 (**)(u8 **), 0x1C)(temp_r5_2), 1);
            temp_r5_3 = M2C_FIELD(arg1, u8 ***, 4);
            temp_r6_2 = M2C_FIELD(arg0, u32 *, 8) * 4;
            M2C_FIELD(arg0, s32 *, 0x28) = sub_main_0012BB30(temp_r5_3, (u8 *) temp_r6_2, M2C_FIELD(*temp_r5_3, s32 (**)(u8 **), 0x1C)(temp_r5_3), 1);
            temp_r5_4 = M2C_FIELD(arg1, u8 ***, 4);
            temp_r6_3 = M2C_FIELD(arg0, u32 *, 8) * 4;
            M2C_FIELD(arg0, s32 *, 0x2C) = sub_main_0012BB30(temp_r5_4, (u8 *) temp_r6_3, M2C_FIELD(*temp_r5_4, s32 (**)(u8 **), 0x1C)(temp_r5_4), 1);
            var_r6_2 = 0;
            while ((u32) M2C_FIELD(arg0, u32 *, 8) > var_r6_2) {
                    {
                        s32 c110_0 = M2C_FIELD(arg0, s32 *, 0x20);
                        M2C_FIELD((c110_0 + (var_r6_2 * 4)), s32 *, 0) = 0;
                    }
                    temp_r5_5 = M2C_FIELD(arg1, u8 ***, 4);
                    temp_r7 = M2C_FIELD(arg0, s32 *, 0x14) * 4;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + (var_r6_2 * 4)), s32 *, 0) = sub_main_0012BB30(temp_r5_5, (u8 *) temp_r7, M2C_FIELD(*temp_r5_5, s32 (**)(u8 **), 0x1C)(temp_r5_5), 1);
                    temp_r5_6 = M2C_FIELD(arg1, u8 ***, 4);
                    temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x14) * 4;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r6_2 * 4)), s32 *, 0) = sub_main_0012BB30(temp_r5_6, (u8 *) temp_r7_2, M2C_FIELD(*temp_r5_6, s32 (**)(u8 **), 0x1C)(temp_r5_6), 1);
                    temp_r5_7 = M2C_FIELD(arg1, u8 ***, 4);
                    temp_r7_3 = M2C_FIELD(arg0, s32 *, 0x14) * 4;
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (var_r6_2 * 4)), s32 *, 0) = sub_main_0012BB30(temp_r5_7, (u8 *) temp_r7_3, M2C_FIELD(*temp_r5_7, s32 (**)(u8 **), 0x1C)(temp_r5_7), 1);
                    var_r5_3 = 0;
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) > 0) {
                        do {
                            temp_r7_4 = M2C_FIELD(arg1, u8 ***, 4);
                            temp_sb = M2C_FIELD(arg0, s32 *, 0x1C) * 4;
                            M2C_FIELD((M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + (var_r6_2 * 4)), s32 *, 0) + (var_r5_3 * 4)), s32 *, 0) = sub_main_0012BB30(temp_r7_4, (u8 *) temp_sb, M2C_FIELD(*temp_r7_4, s32 (**)(u8 **), 0x1C)(temp_r7_4), 1);
                            {
                                s32 c126_0 = M2C_FIELD(arg0, s32 *, 0x28);
                                s32 c126_1 = M2C_FIELD((c126_0 + (var_r6_2 * 4)), s32 *, 0);
                                M2C_FIELD((c126_1 + (var_r5_3 * 4)), s32 *, 0) = 0;
                            }
                            {
                                s32 c127_0 = M2C_FIELD(arg0, s32 *, 0x2C);
                                s32 c127_1 = M2C_FIELD((c127_0 + (var_r6_2 * 4)), s32 *, 0);
                                M2C_FIELD((c127_1 + (var_r5_3 * 4)), s32 *, 0) = 0;
                            }
                            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
                            if (temp_r0_3 > 0) {
                                var_r0_2 = temp_r0_3 & 1;
                                var_r1_2 = 0;
                                if (var_r0_2 == 1) {
                                    var_r1_2 = 1;
                                    {
                                        s32 c134_0 = M2C_FIELD(arg0, s32 *, 0x24);
                                        s32 c134_1 = M2C_FIELD((c134_0 + (var_r6_2 * 4)), s32 *, 0);
                                        *M2C_FIELD((c134_1 + (var_r5_3 * 4)), s32 **, 0) = 0;
                                    }
                                }
                                if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > var_r0_2) {
                                    do {
                                        var_r0_2 += 2;
                                        {
                                            s32 c139_0 = M2C_FIELD(arg0, s32 *, 0x24);
                                            s32 c139_1 = M2C_FIELD((c139_0 + (var_r6_2 * 4)), s32 *, 0);
                                            s32 c139_2 = M2C_FIELD((c139_1 + (var_r5_3 * 4)), s32 *, 0);
                                            M2C_FIELD((c139_2 + (var_r1_2 * 4)), s32 *, 0) = 0;
                                        }
                                        temp_r1 = var_r1_2 + 1;
                                        {
                                            s32 c141_0 = M2C_FIELD(arg0, s32 *, 0x24);
                                            s32 c141_1 = M2C_FIELD((c141_0 + (var_r6_2 * 4)), s32 *, 0);
                                            s32 c141_2 = M2C_FIELD((c141_1 + (var_r5_3 * 4)), s32 *, 0);
                                            M2C_FIELD((c141_2 + (temp_r1 * 4)), s32 *, 0) = 0;
                                        }
                                        var_r1_2 = temp_r1 + 1;
                                    } while ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > var_r0_2);
                                }
                            }
                            var_r5_3 += 1;
                        } while ((s32) M2C_FIELD(arg0, s32 *, 0x14) > var_r5_3);
                    }
                    var_r6_2 += 1;
                }
            var_r0_3 = 1;
        } else {
            s32 zero = 0;
            M2C_FIELD(arg0, s32 *, 0x1C) = zero;
            var_r0_3 = zero;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
    }
}
