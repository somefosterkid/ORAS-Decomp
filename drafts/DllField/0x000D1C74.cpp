//! DllField:0x000D1C74 sub_DllField_000D1C74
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


extern "C" s32 sub_DllField_00001260(s32, s32);
extern "C" u8 *sub_DllField_00001300(void* p, s32);
extern "C" s32 sub_DllField_000016F0(s32, int);
extern "C" s32 sub_DllField_00003990(s32, int);
extern "C" u8 *sub_DllField_000039F0(s32);
extern "C" u8 *sub_DllField_000039F8(s32, u32);
extern "C" s32 sub_DllField_00003AD0(s32);
extern "C" s32 sub_DllField_00003AD8(s32, u16);
extern "C" s32 sub_DllField_00003B18(s32);
extern "C" s32 sub_DllField_00005770(s32);
extern "C" u32 sub_DllField_00005870(s32);
extern "C" s32 sub_DllField_00005878(s32);
extern "C" s32 sub_DllField_00005880(s32, u16 *, u16 *);
extern "C" f32 sub_DllField_00005888(s32, u16, u16);
extern "C" s32 sub_DllField_00005890(...);
extern "C" s32 sub_DllField_00005898(s32);
extern "C" s32 sub_DllField_000058A0(s32, u32);
extern "C" s32 sub_DllField_00069A74(u8 *, int);
extern "C" s32 sub_DllField_0006AA48(u8 *, int);
extern "C" s32 sub_DllField_0006ACF0(u8 *, int, u8 *);
extern "C" s32 sub_DllField_0007295C(...);
extern "C" s32 sub_DllField_0007412C(...);
extern "C" s32 sub_DllField_00074630(u8 *, int, int, int);
extern "C" s32 sub_DllField_000D2254(u8 *, s32);
extern "C" s32 sub_DllField_000D342C(u8 *);
extern "C" s32 sub_DllField_000D7588(u8 *);


























extern s32 data_DllField_000F9FB0;
extern s32 data_DllField_000FB3D0;
extern s32 data_DllField_000FB3E4;

static s32 sub_DllField_000D1C74_body(u8 *arg0, s32 k0) {
    u16 sp4;
    u16 sp8;
    u16 spC;
    f32 temp_s16;
    s32 temp_fp;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r1;
    u16 temp_r0_5;
    u16 temp_r0_7;
    u32 temp_r0;
    u32 temp_r5;
    u32 var_r5;
    u32 var_r5_2;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r7;
    if (!(M2C_FIELD(arg0, u8 *, 0x1AC) != 1)) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x1B4);
        if (temp_r0 >= 0x5AU) {
        } else {
            M2C_FIELD(arg0, u32 *, 0x1B4) = (u32) (temp_r0 + 1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x108) & 0x40) {
        if (M2C_FIELD(sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0xF0)), u16 *, 0x60) == 0) {
            goto block_15;
        }
        temp_r5 = sub_DllField_00005870(M2C_FIELD(arg0, s32 *, 0xF0));
        sub_DllField_00005878(M2C_FIELD(arg0, s32 *, 0xF0));
        if (M2C_FIELD(sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0xF0)), u16 *, 0x60) == 0) {
            goto block_31;
        }
        sub_DllField_0007295C(arg0, 0, 0x35, 1);
        sub_DllField_00074630(arg0, 0, 0x2A, 1);
block_7:
        if (!(temp_r5 == 5)) {
            sub_DllField_000039F8(M2C_FIELD(arg0, s32 *, 0xF0), temp_r5);
            sub_DllField_0007295C(arg0, 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB3E4) + (temp_r5 * 4))), s32 *, 0), 1);
            temp_r5_2 = temp_r5 + 0x100 + 0x72;
            if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), temp_r5_2) == 0)) {
                sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), temp_r5_2);
            }
            sub_DllField_00074630(arg0, 0, temp_r5_2, 1);
        }
        if (!(!(sub_DllField_00005770(M2C_FIELD(arg0, s32 *, 0xC0)) != 5))) {
            goto block_15;
        }
        sub_DllField_00003B18(M2C_FIELD(arg0, s32 *, 0xC0));
    }
block_15:
    if (M2C_FIELD(arg0, s32 *, 0x108) & 0x80) {
        u16 sp0;
        sub_DllField_0007295C(arg0, 0, 0x35, 1);
        if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), k0) == 0)) {
            sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), k0);
        }
        sub_DllField_00074630(arg0, 0, 0x29, 1);
        sub_DllField_00005880(M2C_FIELD(arg0, s32 *, 0xF0), &sp8, &spC);
        if (!(sp8 == 0)) {
            if (spC != 0) {
                goto block_22;
            }
        }
        goto block_32;
block_22:
        sub_DllField_00005880(M2C_FIELD(arg0, s32 *, 0xF0), &sp0, &sp4);
        temp_s16 = sub_DllField_00005888(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1BC), s32 *, 8), sp0, sp4);
        temp_r0_2 = sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x98), 0x41);
        f32 temp_s16_in = temp_s16;
        M2C_FIELD(temp_r0_2, f32 *, 0x40) = temp_s16_in;
        M2C_FIELD(temp_r0_2, f32 *, 0x44) = temp_s16;
        M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xCF);
    }
block_23:
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (!(temp_r0_3 & 4)) {
        goto block_36;
    }
    temp_r0_4 = sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0xF0));
    if (M2C_FIELD(temp_r0_4, u16 *, 0x60) == 0) {
        goto block_73;
    }
    sub_DllField_00069A74(arg0, 0);
    sub_DllField_0006ACF0(arg0, 1, temp_r0_4);
    temp_r0_5 = M2C_FIELD(temp_r0_4, u16 *, 0x60);
    if (temp_r0_5 == 3) {
        goto block_33;
    }
    if (temp_r0_5 == 2) {
        goto block_34;
    }
    sub_DllField_00005890(M2C_FIELD(arg0, s32 *, 0xF0), (u8) M2C_FIELD(temp_r0_4, u16 *, 0x62));
    for (;;) {
        sub_DllField_00005898(M2C_FIELD(arg0, s32 *, 0xF0));
        if (M2C_FIELD(sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0xF0)), u16 *, 0x60) != 0) {
            sub_DllField_0007295C(arg0, 0, 0x35, 1);
            sub_DllField_00074630(arg0, 0, 0x2A, 1);
block_30:
            M2C_FIELD(arg0, s32 *, 0x110) = 2;
            goto block_73;
block_31:
            sub_DllField_0007295C(arg0, 0, 0x35, 0);
            goto block_7;
block_32:
            sub_DllField_0007412C(arg0, 0, 0x41, 0);
            goto block_23;
block_33:
            sub_DllField_00003AD8(M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(temp_r0_4, u16 *, 0x62));
            continue;
block_34:
            sub_DllField_00003AD0(M2C_FIELD(arg0, s32 *, 0xF4));
            continue;
        }
        sub_DllField_0007295C(arg0, 0, 0x35, 0);
        goto block_30;
block_36:
        if (!(temp_r0_3 & 8)) {
            goto block_49;
        }
        temp_r0_6 = sub_DllField_000039F8(M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, u32 *, 0x10C));
        if (M2C_FIELD(temp_r0_6, u16 *, 0x60) == 0) {
            goto block_73;
        }
        sub_DllField_00069A74(arg0, 0);
        sub_DllField_0006ACF0(arg0, 1, temp_r0_6);
        temp_r0_7 = M2C_FIELD(temp_r0_6, u16 *, 0x60);
        if (temp_r0_7 == 3) {
            goto block_46;
        }
        if (temp_r0_7 == 2) {
            goto block_47;
        }
        sub_DllField_00005890(M2C_FIELD(arg0, s32 *, 0xF0), (u8) M2C_FIELD(temp_r0_6, u16 *, 0x62));
        for (;;) {
            sub_DllField_000058A0(M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, u32 *, 0x10C));
            var_r5 = 0;
loop_42:
            temp_r2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB3D0) + (var_r5 * 4))), s32 *, 0);
            if (M2C_FIELD(sub_DllField_000039F8(M2C_FIELD(arg0, s32 *, 0xF0), var_r5), u16 *, 0x60) != 0) {
                s32 temp_r2_in = temp_r2;
                sub_DllField_0007295C(arg0, 0, temp_r2_in, 1);
                sub_DllField_00074630(arg0, 0, var_r5 + 0x100 + 0x77, 1);
block_44:
                var_r5 += 1;
                if (var_r5 < 5U) {
                    goto loop_42;
                }
                goto block_30;
block_46:
                sub_DllField_00003AD8(M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(temp_r0_6, u16 *, 0x62));
                continue;
block_47:
                sub_DllField_00003AD0(M2C_FIELD(arg0, s32 *, 0xF4));
                continue;
            }
            sub_DllField_0007295C(arg0, 0, temp_r2, 0);
            goto block_44;
block_49:
            if (!(!(temp_r0_3 & 0x100))) {
                sub_DllField_0006AA48(arg0, 1);
                s32 ret = 0;
                M2C_FIELD(arg0, s32 *, 0x110) = 3;
                return ret;
            }
            if (temp_r0_3 & 0x20) {
                sub_DllField_00069A74(arg0, 1);
            } else if (M2C_FIELD(arg0, u8 *, 0xAC) != 1) {
            } else if ((u32) M2C_FIELD(arg0, u32 *, 0x1B4) < 0x5AU) {
            } else {
                sub_DllField_00069A74(arg0, 1);
            }
            if (!(!(M2C_FIELD(arg0, s32 *, 0x108) & 2))) {
                sub_DllField_00069A74(arg0, 0);
                M2C_FIELD(arg0, u8 *, 0x148) = 1U;
            }
            var_r5_2 = 0;
            do {
                temp_r6 = 1 << var_r5_2;
                if (!(!(M2C_FIELD(arg0, s32 *, 0x17C) & temp_r6))) {
                    temp_r7 = arg0 + (var_r5_2 * 4);
                    if (sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(temp_r7, s32 *, 0x180)) != 0) {
                        temp_fp = M2C_FIELD(temp_r7, s32 *, 0x180);
                        s32 temp_fp_in = temp_fp;
                        if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), temp_fp_in) == 0)) {
                            sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), temp_fp_in);
                        }
                        u8 * arg0_in = arg0;
                        sub_DllField_0007412C(arg0_in, 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F9FB0) + (var_r5_2 * 8))), s32 *, 0), 0);
                        const s32 &c = 0x17C;
                        M2C_FIELD(temp_r7, s32 *, 0x180) = c;
                        M2C_FIELD(arg0_in, s32 *, 0x17C) = (s32) (M2C_FIELD(arg0_in, s32 *, 0x17C) ^ temp_r6);
                    }
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 5U);
            var_r1 = sub_DllField_000D342C(arg0);
            if (!(M2C_FIELD(arg0, u16 *, 0x128) != 0x10)) {
                switch (var_r1) {
                case 9:
                case 0:
                    if (M2C_FIELD(arg0, u8 *, 0x48) != 1) {
                        break;
                    }
                default:
                    var_r1 = 0x11;
                    M2C_FIELD(arg0, u8 *, 0x148) = 0U;
                    M2C_FIELD(arg0, s8 *, 0x12C) = 0;
                    break;
                }
            }
            sub_DllField_000D2254(arg0, var_r1);
            temp_r4 = M2C_FIELD(arg0, u8 **, 0x1BC);
            if (!(M2C_FIELD(temp_r4, u8 *, 0x10B) == 0)) {
                if (sub_DllField_000D7588(temp_r4) != 0) {
                    goto block_73;
                }
                M2C_FIELD(temp_r4, u8 *, 0x10B) = 0U;
            }
block_73:
            return 0;
        }
    }
}

extern "C" s32 sub_DllField_000D1C74(u8 *arg0) {
    return sub_DllField_000D1C74_body(arg0, 41);
}
