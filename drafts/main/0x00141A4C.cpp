//@flags: O2
//! 0x00141A4C sub_main_00141A4C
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



extern u8 *data_00616D9C;
extern u8 *data_0061E3DC;

extern "C" void sub_main_00141A4C(s32 arg0, s32 arg1, u8 *arg2) {
    s32 *var_r0;
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r0_2;

    temp_r6 = (arg0 - 0xD00) - 0xE1;
    temp_ip = arg1 - 0x2803;
    if (temp_r6 != 0) {
        if (((temp_r6 - 0x7700) - 0x32) == 0) {
            temp_r6_2 = M2C_FIELD(data_0061E3DC, s32 *, 0x58);
            if (M2C_FIELD((data_0061E3DC + (temp_r6_2 * 4)), s32 *, 0x68) != 0) {
                var_r0 = *M2C_FIELD((data_00616D9C + (temp_r6_2 * 4)), s32 ***, 0x81C);
            } else {
                var_r0 = M2C_FIELD(data_00616D9C, s32 **, 4);
            }
            if (arg1 == 0x6790) {
                M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(var_r0, s32 *, 0x34);
                M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(var_r0, s32 *, 0x78);
                M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(var_r0, s32 *, 0xBC);
                M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(var_r0, s32 *, 0x100);
                M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(var_r0, s32 *, 0x144);
                M2C_FIELD(arg2, s32 *, 0x14) = (s32) M2C_FIELD(var_r0, s32 *, 0x188);
            } else if (arg1 != 0x2803) {
                if (arg1 <= 0x2803) {
                    temp_r1 = (arg1 - 0x1000) - 4;
                    if (temp_r1 != 0) {
                        temp_r1_2 = (temp_r1 - 0x1400) - 0x3FC;
                        switch (temp_r1_2) {        /* switch 2; irregular */
                            case 2: goto sw2_2;
                            case 0: goto sw2_0;
                        case 1:                     /* switch 2 */
                            M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(var_r0, s32 *, 4);
                            break;
                        }
                    } else {
                        /* Duplicate return node #27. Try simplifying control flow for better match */
                        M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(var_r0, f32 *, 0x18);
                        M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(var_r0, f32 *, 0x1C);
                        M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(var_r0, f32 *, 0x20);
                        M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(var_r0, f32 *, 0x24);
                    }
                } else {
                    temp_r1_3 = (temp_ip - 0x5900) - 0x37;
                    if (temp_r1_3 != 0) {
                        if (temp_r1_3 != 0x57) {
                            if (((temp_r1_3 - 0x300) - 0xC7) == 0) {
                                goto block_41;
                            }
                        } else {
                            goto block_29;
                        }
                    } else {
                        goto block_28;
                    }
                }
            } else {
                goto block_43;
            }
        }
    } else {
        temp_r6_3 = M2C_FIELD(data_0061E3DC, s32 *, 0x58);
        if (M2C_FIELD((data_0061E3DC + (temp_r6_3 * 4)), s32 *, 0x5C) != 0) {
            var_r0 = *M2C_FIELD((data_00616D9C + (temp_r6_3 * 4)), s32 ***, 0x810);
        } else {
            var_r0 = M2C_FIELD(data_00616D9C, s32 **, 0);
        }
        if (arg1 == 0x6790) {
            var_r0_2 = M2C_FIELD(var_r0, s32 *, 0x34);
            /* Duplicate return node #42. Try simplifying control flow for better match */
            M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
            return;
        }
        if (arg1 != 0x2803) {
            if (arg1 <= 0x2803) {
                temp_r1_4 = (arg1 - 0x1000) - 4;
                if (temp_r1_4 != 0) {
                    temp_r1_5 = (temp_r1_4 - 0x1400) - 0x3FC;
                    switch (temp_r1_5) {            /* switch 1; irregular */
                    case 1:                         /* switch 1 */
                        var_r0_2 = M2C_FIELD(var_r0, s32 *, 4);
                        /* Duplicate return node #42. Try simplifying control flow for better match */
                        M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
                        return;
                    case 2:                         /* switch 1 */
sw2_2:
                        var_r0_2 = M2C_FIELD(var_r0, s32 *, 8);
                        /* Duplicate return node #42. Try simplifying control flow for better match */
                        M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
                        return;
                    case 0:                         /* switch 1 */
sw2_0:
                        var_r0_2 = *var_r0;
                        /* Duplicate return node #42. Try simplifying control flow for better match */
                        M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
                        return;
                    }
                } else {
                    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(var_r0, f32 *, 0x18);
                    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(var_r0, f32 *, 0x1C);
                    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(var_r0, f32 *, 0x20);
                    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(var_r0, f32 *, 0x24);
                }
            } else {
                temp_r1_6 = (temp_ip - 0x5900) - 0x37;
                if (temp_r1_6 != 0) {
                    if (temp_r1_6 != 0x57) {
                        if (((temp_r1_6 - 0x300) - 0xC7) == 0) {
block_41:
                            var_r0_2 = (s32) M2C_FIELD(var_r0, f32 *, 0x28);
                            /* Duplicate return node #42. Try simplifying control flow for better match */
                            M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
                            return;
                        }
                        return;
                    }
block_29:
                    var_r0_2 = (s32) M2C_FIELD(var_r0, u8 *, 0x30);
                    /* Duplicate return node #42. Try simplifying control flow for better match */
                    M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
                    return;
                }
block_28:
                var_r0_2 = M2C_FIELD(var_r0, s32 *, 0x14);
                /* Duplicate return node #42. Try simplifying control flow for better match */
                M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
            }
        } else {
block_43:
            var_r0_2 = M2C_FIELD(var_r0, s32 *, 0xC);
            M2C_FIELD(arg2, s32 *, 0) = var_r0_2;
        }
    }
}
