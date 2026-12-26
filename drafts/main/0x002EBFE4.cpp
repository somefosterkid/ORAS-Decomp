//@flags: fpreg
//! 0x002EBFE4 sub_main_002EBFE4
// twin of 0x002F9B54 sub_main_002F9B54 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002EBFE4 sub_main_002EBFE4 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002F9B54 sub_main_002EBFE4 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002EBFE4 sub_main_002EBFE4 (tools/g6/twinxfer.py, distance 0)
// twin of 0x002F9B54 sub_main_002EBFE4 (tools/g6/twinxfer.py, distance 0)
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


extern "C" u8 *_ZN14Unk_Obj17CBaseC1EP8Unk_HeapP12Unk_Block0D0j(...);
extern "C" s32 sub_main_004B9D54(void);


extern s32 data_005DB504;

static __forceinline s32 * Step1(s32 *var_r0_2, s32 *var_r1) {
    if (var_r1 != 0) {
                                        *var_r1 = *var_r0_2;
                                    }
    return var_r1;
}
static __forceinline s32 Step2(s32 temp_r0_2, s32 var_r7) {
    if (temp_r0_2 != 0) {
                var_r7 = temp_r0_2 * 2;
            } else {
                var_r7 = 1;
            }
    return var_r7;
}
extern "C" u8 *sub_main_002EBFE4(u8 * arg0, s32 * arg1, u8 ** arg3, s32 arg2) {
    s32 *var_r6;
    u8 *temp_r0;
    u8 *var_r0;
    if ((arg1 != 0) && !(0x40000122 & ~*arg1)) {
        var_r6 = arg1;
    } else {
        var_r6 = 0;
    }
    var_r0 = M2C_FIELD(*arg3, u8 *(**)(u8 **, s32, s32), 8)(arg3, 0x17C, 4);
    if (var_r0 != 0) {
        var_r0 = _ZN14Unk_Obj17CBaseC1EP8Unk_HeapP12Unk_Block0D0j(var_r0, arg3, var_r6, arg2);
        M2C_FIELD(var_r0, s32 *, 0x148) = 0;
        M2C_FIELD(var_r0, s32 **, 0) = &data_005DB504;
        {
            s32 *rt_1 = &M2C_FIELD(var_r0, s32 *, 0x170);
            rt_1[0] = 0;
            rt_1[1] = 0;
        }
        M2C_FIELD(var_r0, s32 *, 0x178) = 0;
    }
    M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0), s32 (**)(u8 *, u8 **), 0x24)(var_r0, arg3);
    if ((arg0 != 0) && ((temp_r0 = M2C_FIELD(arg0, u8 * *, 0xC), (temp_r0 == 0)) || ((temp_r0 != var_r0) && (sub_main_004B9D54() == 0))) && (M2C_FIELD(var_r0, s32 *, 0xC) == 0)) {
        s32 var_fp;
        s32 temp_r1;
        s32 temp_r0_2;
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
        var_fp = 1;
        temp_r0_2 = temp_r1 & ~0xC0000000;
        if (temp_r0_2 <= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x1C) - M2C_FIELD(arg0, u8 **, 0x18)) >> 2)) {
            s32 var_r7;
            var_r7 = Step2(temp_r0_2, var_r7);
            if ((s32) (temp_r1 & ~0xC0000000) < var_r7) {
                if (M2C_FIELD(arg0, u8 ***, 0x14) != 0) {
                    var_fp = 1;
                    if ((temp_r1 & 0xC0000000) == 0x40000000) {
                        u8 **temp_r0_3;
                        s32 *temp_r0_4_c;
                        s32 *temp_r0_4;
                        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x14);
                        temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 *(**)(u8 **, s32, s32), 8)(temp_r0_3, var_r7 * 4, 0x20);
                        temp_r0_4_c = temp_r0_4;
                        if (temp_r0_4_c != 0) {
                            s32 var_sb;
                            s32 *temp_r2;
                            s32 *var_r0_2;
                            var_sb = 0;
                            var_r0_2 = M2C_FIELD(arg0, s32 **, 0x18);
                            temp_r2 = M2C_FIELD((arg0 + 0x18), s32 **, 4);
                            if (var_r0_2 != temp_r2) {
                                s32 *var_r1;
                                var_r1 = temp_r0_4_c;
                                do {
                                    var_r1 = Step1(var_r0_2, var_r1);
                                    var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 4);
                                    var_r1 = (s32 *)((u8 *)(var_r1) + 4);
                                } while (var_r0_2 != temp_r2);
                                var_sb = (s32) (M2C_FIELD(arg0, u8 **, 0x1C) - M2C_FIELD(arg0, u8 **, 0x18)) >> 2;
                            }
                            if (M2C_FIELD(arg0, s32 **, 0x18) != 0) {
                                M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(...), 0xC)(M2C_FIELD(arg0, u8 ***, 0x14));
                            }
                            M2C_FIELD(arg0, u8 ***, 0x1C) = (u8 **) ((s32 *)((u8 *)(temp_r0_4_c) + (var_sb * 4)));
                            M2C_FIELD(arg0, s32 **, 0x18) = temp_r0_4_c;
                            {
                                s32 *at_7 = &M2C_FIELD(arg0, s32 *, 0x20);
                                *at_7 = (s32) ((M2C_FIELD(arg0, s32 *, 0x20) & 0xC0000000) | var_r7);
                            }
                            goto block_29;
                        }
                    }
                }
                var_fp = 0;
            } else {
                goto block_29;
            }
        } else {
            u8 **temp_r0_5;
block_29:
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x1C);
            if (temp_r0_5 != 0) {
                *temp_r0_5 = var_r0;
            }
            M2C_FIELD(arg0, u8 ***, 0x1C) = (u8 **) ((u8 **)((u8 *)(M2C_FIELD(arg0, u8 ***, 0x1C)) + 4));
        }
        if (var_fp != 0) {
            M2C_FIELD(var_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        }
    }
    return var_r0;
}