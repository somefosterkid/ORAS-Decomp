//! 0x0012BCF4 sub_main_0012BCF4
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


extern "C" s32 sub_main_00133248(s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_00145DDC(s32);



extern s32 data_005A55FC;
extern s32 data_006173F0;
extern u8 *data_0062F824;

extern "C" void sub_main_0012BCF4(u8 *arg1) {
    s32 sp0;
    s32 *temp_ip;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r3;
    s32 temp_r7;
    u32 temp_r0_2;
    u32 temp_r1;
    u32 temp_r5;
    u32 temp_r6;
    u32 var_r1;
    u32 var_r5;
    u32 var_sb;
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r0 = M2C_FIELD(arg1, u8 **, 0xC);
    temp_r5 = M2C_FIELD(temp_r0, u32 *, 0x18);
    temp_r4 = data_0062F824;
    if (temp_r5 > 0x10U) {
loop_3:
        if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
        goto loop_3;
    }
    sp0 = M2C_FIELD(temp_r0, s32 *, 0x10);
    var_r1 = 0;
    if (temp_r5 > 0U) {
        do {
            temp_r3 = *(s32 *)(M2C_FIELD(temp_r0, s32 *, 0x14) + (var_r1 * 4));
            temp_ip = &(&sp0)[var_r1];
            var_r1 += 1;
            M2C_FIELD(temp_ip, s32 *, 4) = temp_r3;
        } while (temp_r5 > var_r1);
    }
    if (temp_r0 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 4)(temp_r0);
        M2C_FIELD(arg1, u8 **, 0xC) = 0;
    }
    temp_r6 = temp_r5 + 1;
    var_r5 = 0;
    if (temp_r6 > 0U) {
        do {
            temp_r7 = (&sp0)[var_r5];
            if ((temp_r7 != 0) && (temp_r1 = M2C_FIELD(temp_r4, u32 *, 0x24), (temp_r1 != 0))) {
                temp_r0_2 = temp_r1 & 1;
                var_sb = 0;
                if (temp_r0_2 > 0U) {
loop_20:
                    if (*(s32 *)(M2C_FIELD(temp_r4, s32 *, 0x10) + (var_sb * 4)) != temp_r7) {
                        var_sb += 1;
                        if (temp_r0_2 <= var_sb) {
                            goto block_22;
                        }
                        goto loop_20;
                    }
                    goto block_28;
                }
block_22:
                var_sb = temp_r0_2;
                if (temp_r1 > var_sb) {
                    temp_r0_3 = M2C_FIELD(temp_r4, s32 *, 0x10);
loop_25:
                    if (*(s32 *)(temp_r0_3 + (var_sb * 4)) != temp_r7) {
                        if (*(s32 *)(temp_r0_3 + ((var_sb * 4) + 4)) == temp_r7) {
                            var_sb += 1;
                            goto block_28;
                        }
                        var_sb += 2;
                        if (temp_r1 <= var_sb) {

                        } else {
                            goto loop_25;
                        }
                    } else {
block_28:
                        if (((s32) var_sb >= 0) && (temp_r1 != 0)) {
                            if (temp_r7 != 0) {
                                sub_main_00145DDC(temp_r7);
                                sub_main_00133248(temp_r7);
                                temp_r0_4 = M2C_FIELD(temp_r4, s32 *, 0x18);
                                if ((temp_r0_4 != 0) && (*(s32 *)(temp_r0_4 + (var_sb * 4)) != 0)) {
                                    sub_main_00139DA4(0);
                                    *(s32 *)(M2C_FIELD(temp_r4, s32 *, 0x18) + (var_sb * 4)) = 0;
                                }
                            }
                            temp_r0_5 = M2C_FIELD(temp_r4, s32 *, 0x14);
                            if ((temp_r0_5 != 0) && (*(s32 *)(temp_r0_5 + (var_sb * 4)) != 0)) {
                                sub_main_00139DA4(0);
                                *(s32 *)(M2C_FIELD(temp_r4, s32 *, 0x14) + (var_sb * 4)) = 0;
                            }
                            if ((u32) (M2C_FIELD(temp_r4, u32 *, 0x24) - 1) > var_sb) {
                                do {
                                    temp_r0_6 = M2C_FIELD(temp_r4, s32 *, 0x14);
                                    if (temp_r0_6 != 0) {
                                        *(s32 *)(temp_r0_6 + (var_sb * 4)) = *(s32 *)(temp_r0_6 + ((var_sb * 4) + 4));
                                    }
                                    temp_r0_7 = M2C_FIELD(temp_r4, s32 *, 0x18);
                                    if (temp_r0_7 != 0) {
                                        *(s32 *)(temp_r0_7 + (var_sb * 4)) = *(s32 *)(temp_r0_7 + ((var_sb * 4) + 4));
                                    }
                                    temp_r0_8 = M2C_FIELD(temp_r4, s32 *, 0x10);
                                    if (temp_r0_8 != 0) {
                                        *(s32 *)(temp_r0_8 + (var_sb * 4)) = *(s32 *)(temp_r0_8 + ((var_sb * 4) + 4));
                                    }
                                    var_sb += 1;
                                } while ((u32) (M2C_FIELD(temp_r4, u32 *, 0x24) - 1) > var_sb);
                            }
                            temp_r0_9 = M2C_FIELD(temp_r4, s32 *, 0x14);
                            if (temp_r0_9 != 0) {
                                *(s32 *)(temp_r0_9 + ((M2C_FIELD(temp_r4, u32 *, 0x24) * 4) - 4)) = 0;
                            }
                            temp_r0_10 = M2C_FIELD(temp_r4, s32 *, 0x10);
                            if (temp_r0_10 != 0) {
                                *(s32 *)(temp_r0_10 + ((M2C_FIELD(temp_r4, u32 *, 0x24) * 4) - 4)) = 0;
                            }
                            temp_r0_11 = M2C_FIELD(temp_r4, s32 *, 0x18);
                            if (temp_r0_11 != 0) {
                                *(s32 *)(temp_r0_11 + ((M2C_FIELD(temp_r4, u32 *, 0x24) * 4) - 4)) = 0;
                            }
                            M2C_FIELD(temp_r4, u32 *, 0x24) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x24) - 1);
                        }
                    }
                }
            }
            var_r5 += 1;
        } while (temp_r6 > var_r5);
    }
    M2C_FIELD(arg1, u8 **, 0xC) = 0;
}
