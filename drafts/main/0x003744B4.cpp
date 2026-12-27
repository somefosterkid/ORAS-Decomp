//@flags: fpreg
//! 0x003744B4 sub_main_003744B4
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


extern "C" u16 sub_main_0031F3BC(u8 *, s32, s32, s32 *);

extern u8 *data_0062F82C;

static __forceinline void Part1(s32 *sp8_1, u8 **obj1) { sp8_1 [ 0 ] = ( s32 ) ( ( ( u8 * * ) & M2C_FIELD ( obj1 , u8 * , 0xC ) ) ) ; }
extern "C" s32 sub_main_003744B4(u8 *arg0) {
    u8 * h3;
    s32 *sp0;
    u8 *sp4;
    s32 *var_r2;
    s32 *var_r3;
    s32 temp_r0;
    s32 temp_r0_4;
    u8 **temp_r5;
    s32 temp_r8;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r4;
    s32 var_r5;
    s32 var_sb;
    u32 temp_r0_5;
    u8 *temp_r2_2;
    u32 var_ip;
    u32 var_sl;
    u8 **var_r1;
    s32 h2;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r0_3;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_sb;
    u8 *var_r0;
    u8 *temp_r0_2;
    u8 *var_r7;
    int kHeld6;
    s32 h10;
    __align(8) s32 sp8[3];
    kHeld6 = 6;
    if (!(!(M2C_FIELD(data_0062F82C, s32 *, 0x3C) & 0x20))) {
        var_r7 = M2C_FIELD(data_0062F82C, u8 **, 0x60);
        goto block_5;
    }
    var_r0 = M2C_FIELD(data_0062F82C, u8 **, 0x68);
    if (var_r0 == 0) {
        goto block_57;
    }
loop_3:
    if (M2C_FIELD(var_r0, u8 *, 0) != kHeld6) {
        goto block_8;
    }
    { u8 * rc = M2C_FIELD(var_r0, u8 **, 0x10); var_r7 = rc; }
block_5:
    if (var_r7 == 0) {
        goto block_57;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (!(temp_r0 & 4)) {
        goto block_10;
    }
    goto block_58;
block_8:
    var_r0 = M2C_FIELD(var_r0, u8 **, 0x18);
    if (var_r0 != 0) {
        goto loop_3;
    }
    goto block_57;
block_10:
    if (!(temp_r0 & 2)) {
        goto block_59;
    }
    var_sb = 1;
    var_sl = 0;
    goto loop_31;
    for (;;) {
        temp_r0_2 = M2C_FIELD((M2C_FIELD(temp_r0_3, s32 *, 0) + (var_sl * 4)), u8 **, 0);
        sp4 = temp_r0_2;
        if (temp_r0_2 == 0) {
            goto block_30;
        }
        var_r5 = M2C_FIELD(temp_r0_2, s32 *, 0x34);
        u16 h13 = M2C_FIELD(temp_r0_2, u16 *, 0x38);
        temp_r8 = var_r5 + (h13 * 0x2C);
        s32 h9 = temp_r8;
        if (var_r5 == h9) {
            goto block_30;
        }
loop_14:
        M2C_FIELD(&sp8[0], s32 **, 0) = (s32 *) (var_r5 + 4);
        s32 h6 = var_r5 + 0xC;
        M2C_FIELD(&sp8[0], s32 *, 4) = (s32) (var_r5 + 8);
        u32 h8 = (s32) (h6);
        M2C_FIELD(&sp8[0], s32 *, 8) = h8;
        var_r4 = 0;
loop_15:
        if (*(s32 *)(&sp8[0])[var_r4] != 0) {
            goto block_28;
        }
        s32 h1 = var_r4 * 4;
        temp_r1 = (u8 *) (var_r5 + (h1));
        if (M2C_FIELD(temp_r1, s32 *, 0x1C) == 0) {
            goto block_28;
        }
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 4);
        var_r3 = 0;
        var_r2 = 0;
        switch ((s16)temp_r0_4) {
        case 0x20000:
        case 0x30000:
            var_r3 = M2C_FIELD(arg0, s32 **, 0x2C);
        default:
            if (temp_r0_4 == 0x20000) {
                goto block_24;
            }
            switch (temp_r0_4) {
            case 0x30000:
block_24:
                var_r2 = M2C_FIELD(arg0, s32 **, 0x14);
            default:
                temp_r0_5 = sub_main_0031F3BC(sp4, M2C_FIELD(temp_r1, s32 *, 0x1C), M2C_FIELD(var_r7, s32 *, 0x40), var_r3);
                if (temp_r0_5 & 0x80000000) {
                    var_sb = 0;
                }
                u8 * h7 = arg0;
                M2C_FIELD(h7, s32 *, 0x48) = (s32)(u16)temp_r0_5;
block_28:
                var_r4 += 1;
                if (var_r4 < 3) {
                    goto loop_15;
                }
                var_r5 += 0x2C;
                if (temp_r8 != var_r5) {
                    goto loop_14;
                }
block_30:
                var_sl += 1;
loop_31:
                temp_r2 = M2C_FIELD(arg0, u8 **, 0x40);
                temp_r0_3 = M2C_FIELD(temp_r2, u8 **, 0x30);
                s32 h5 = (u32) M2C_FIELD(temp_r0_3, u16 *, 4);
                if (h5 > var_sl) {
                    continue;
                }
                if (!(var_sb == 0)) {
                    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) | 4);
                }
                u8 * h14 = M2C_FIELD(temp_r2, u8 **, 0x30);
                h3 = h14;
                temp_sb = h3;
                var_ip = 0;
                goto loop_54;
block_35:
                u32 h11 = var_ip * 4;
                temp_r0_6 = M2C_FIELD((M2C_FIELD(temp_sb, s32 *, 0) + (h11)), u8 **, 0);
                if (temp_r0_6 == 0) {
                    break;
                }
                u8 ** h4 = M2C_FIELD(temp_r0_6, u8 ***, 0x34);
                u16 h0 = M2C_FIELD(temp_r0_6, u16 *, 0x38);
                var_r1 = h4;
                temp_r5 = ((u8 **) &M2C_FIELD(var_r1, u8 *, (h0 * 0x2C)));
                if (var_r1 == temp_r5) {
                    break;
                }
loop_37:
                temp_r3 = *var_r1;
                if (M2C_FIELD(temp_r3, s32 *, 8) == 0) {
                    break;
                }
                var_r0_2 = 0;
loop_40:
                temp_r2_2 = temp_r3 + (var_r0_2 * 4);
                if (M2C_FIELD(temp_r2_2, s32 *, 0x8C) != 0) {
                } else if (M2C_FIELD(temp_r2_2, s32 *, 0xD4) == 0) {
                } else {
                    if (M2C_FIELD(temp_r2_2, s32 *, 0xEC) != 0) {
                        break;
                    }
                }
                var_r0_2 += 1;
                h2 = var_r0_2;
                if (h2 < 6) {
                    goto loop_40;
                }
                if (1 == 0) {
                    break;
                }
                s32 * h12 = (s32 *) (((u8 **) &M2C_FIELD(var_r1, u8 *, 4)));
                sp0 = h12;
                sp4 = (u8 *) (((u8 **) &M2C_FIELD(var_r1, u8 *, 8)));
                Part1(sp8, var_r1);
                var_r0_3 = 0;
loop_46:
                if (!(*(&sp0)[var_r0_3] != 0)) {
                    h10 = var_r0_3 * 4;
                    if (M2C_FIELD((((u8 **) &M2C_FIELD(var_r1, u8 *, (h10)))), s32 *, 0x1C) != 0) {
                        break;
                    }
                }
                var_r0_3 += 1;
                if (var_r0_3 < 3) {
                    goto loop_46;
                }
                if (1 == 0) {
                    break;
                }
                if ((var_r1 = (u8 **)((u8 *)(var_r1) + 0x2C)) != temp_r5) {
                    goto loop_37;
                }
                goto block_53;
            }
            if (1 == 0) {
                break;
            }
block_53:
            var_ip += 1;
loop_54:
            if ((u32) M2C_FIELD(temp_sb, u16 *, 4) > var_ip) {
                goto block_35;
            }
            if (1 == 0) {
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) | 4);
            break;
        }
block_57:
        if (!((s16)M2C_FIELD(arg0, s32 *, 0x44) & 4)) {
            goto block_59;
        }
block_58:
        return 1;
block_59:
        return 0;
    }
}
