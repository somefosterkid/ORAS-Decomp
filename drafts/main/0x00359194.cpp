//@flags: fpreg
//! 0x00359194 sub_main_00359194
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


#include "Vec3.h"
extern "C" s32 sub_main_00117550(void* dev, u32 i);
extern "C" s32 sub_main_003471A0(...);
extern "C" s32 sub_main_003471BC(s32, int);
extern "C" s32 sub_main_003589B4(u8 *, int);
extern "C" s32 sub_main_00358E8C(...);
extern "C" s32 sub_main_003590DC(u8 *, int);
extern "C" s32 sub_main_00359AE8(u8 *, u32);
extern "C" s32 sub_main_00359B3C(u8 *);
extern "C" s32 sub_main_00359F28(u8 *, int);
extern "C" f32 sub_main_0035A3E0(u8 *);
extern "C" s32 sub_main_0035A444(u8 *, u32);
extern "C" s32 sub_main_0035B784(u8 *);
extern "C" s32 sub_main_0035B840(u8 *, s32);
extern "C" s32 sub_main_0035BE58(...);
extern "C" u32 sub_main_0035BFEC(u8 *);
extern "C" u32 sub_main_0035C2BC(u8 *);
extern "C" s32 sub_main_0044FC88(s32, int, int, int);
extern "C" s32 sub_main_004C53F0(s32);
extern "C" s32 sub_main_004C64BC(...);
extern "C" s32 sub_main_004C77D4(s32);
extern "C" s32 sub_main_004C799C(s32, Vec3 *, u16 *);
extern "C" s32 sub_main_004C7F50(s32, int);
extern "C" s32 sub_main_004C8030(s32, int);
extern "C" s32 sub_main_004C80E0(s32, int);
extern "C" s32 sub_main_004C810C(s32, int);
extern "C" s32 sub_main_004C863C(s32, int, int);
extern "C" s32 sub_main_004C86EC(s32, int, int);



























static inline void TwinHeld(u8 * arg0, u8 ** temp_r0_9, int kHeld)
{
    M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, s32, s32), 0xC)(temp_r0_9, M2C_FIELD(arg0, s32 *, 0x48), (u32) M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg0, u32 *, 0x18), kHeld);
}

extern "C" u32 sub_main_00359194(u8 *arg0) {
    Vec3 sp0;
    f32 temp_s0;
    f32 temp_s0_5;
    f32 temp_s1;
    f32 temp_s1_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_z;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0_10;
    u32 temp_r1_2;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r5;
    u32 temp_s0_2;
    u32 var_r0;
    if (!(M2C_FIELD(arg0, s32 *, 0x10) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xDE) == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_30;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD5) == 0) {
        goto block_32;
    }
    if ((temp_r0 = sub_main_004C810C(M2C_FIELD(arg0, s32 *, 0x4C), 0)) == 0) {
        goto block_30;
    }
    if (sub_main_004C77D4(temp_r0) == 0) {
        goto block_30;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0xDE) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xD5) == 0) {
            goto block_10;
        }
    } else {
block_10:
        goto block_29;
    }
    temp_r0_2 = sub_main_004C810C(M2C_FIELD(arg0, s32 *, 0x4C), 0);
    if (temp_r0_2 == 0) {
        goto block_29;
    }
    Vec3 *sp0_at = &sp0;
    sub_main_004C799C(temp_r0_2, sp0_at, &M2C_FIELD(sp0_at, u16 *, 0x4));
    temp_r1 = 0x78 - M2C_FIELD(sp0_at, u16 *, 0x4);
    temp_s1 = (f32) temp_r1;
    temp_s0 = (f32) (M2C_FIELD(sp0_at, u16 *, 0x0) - 0xA0);
    if (!(M2C_FIELD(arg0, f32 *, 0x54) > temp_s0)) {
    } else {
        goto block_29;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58) > temp_s0) {
    } else {
        goto block_29;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x60) >= temp_s1)) {
    } else {
        goto block_29;
    }
    if (M2C_FIELD(arg0, f32 *, 0x5C) >= temp_s1) {
    } else {
        goto block_29;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0xB8) == 1)) {
        if (sub_main_0035B840(arg0, temp_r1) == 1) {
            goto block_25;
        }
        goto block_30;
    }
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x18);
    sub_main_004C64BC(sp0_at, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_00359B3C(arg0) * 0x1C)), s32 *, 0));
    temp_s0_2 = (u32) ((M2C_FIELD(arg0, f32 *, 0x20) - M2C_BITWISE(f32, M2C_FIELD(sp0_at, u16 *, 0x4))) / M2C_FIELD(arg0, f32 *, 0x28));
    M2C_FIELD(arg0, u32 *, 0x18) = temp_s0_2;
    u8 * arg0_in_2 = arg0;
    if (!(M2C_FIELD(arg0_in_2, u8 *, 0xB8) != 1)) {
        u32 val_2 = ((u32) M2C_FIELD(arg0_in_2, f32 *, 0x1C));
        M2C_FIELD(*M2C_FIELD(arg0_in_2, u8 ***, 0x44), s32 (**)(u8 **, s32, s32, s32), 0xC)(M2C_FIELD(arg0_in_2, u8 ***, 0x44), M2C_FIELD(arg0_in_2, s32 *, 0x48), val_2 + temp_r5, ((u32) M2C_FIELD(arg0_in_2, f32 *, 0x1C)) + temp_s0_2);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
        sub_main_003471A0(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C)), s32 *, 0));
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0_4 != -1) {
        f32 temp_s0_4;
        u32 temp_r0_6;
        sub_main_0044FC88(temp_r0_4, 0, -1, 0);
        goto block_98;
block_25:
        s32 *count = &M2C_FIELD(arg0, s32 *, 0x94);
        (*count) = sub_main_004C53F0(M2C_FIELD(arg0, s32 *, 0x78));
        if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
            sub_main_003471BC(M2C_FIELD(arg0, s32 *, 0x50), 0);
        }
        sub_main_00359AE8(arg0, M2C_FIELD(arg0, u32 *, 0x18));
        sub_main_004C64BC(sp0_at, arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + ((*(&M2C_FIELD(arg0, s32 *, 0x94))) * 0x1C)), s32 *, 0));
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) ((M2C_FIELD(arg0, f32 *, 0x20) - M2C_BITWISE(f32, M2C_FIELD(sp0_at, u16 *, 0x4))) / M2C_FIELD(arg0, f32 *, 0x4));
        M2C_FIELD(arg0, f32 *, 0x98) = sub_main_0035A3E0(arg0);
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) (*(&M2C_FIELD(arg0, s32 *, 0x94)));
        sub_main_003590DC(arg0, 1);
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
        M2C_FIELD(arg0, u16 *, 0x8C) = (u16) M2C_FIELD(arg0, u16 *, 0x84);
        M2C_FIELD(arg0, u16 *, 0x8E) = (u16) M2C_FIELD(arg0, u16 *, 0x86);
        {
            s32 *at_6 = &M2C_FIELD(arg0, s32 *, 0x70);
            *at_6 = 2;
        }
        var_r0 = 5;
        M2C_FIELD((arg0 + 0x70), s32 *, 0x58) = 0;
block_28:
        return var_r0;
block_29:
        if (M2C_FIELD(arg0, u8 *, 0xB8) == 1) {
            return 0U;
        }
block_30:
        if (!(M2C_FIELD(arg0, u8 *, 0xD5) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0xD6) == 0) {
                goto block_36;
            }
        }
block_32:
        var_r5 = 0;
block_33:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            goto block_105;
        }
        if (M2C_FIELD(arg0, u8 *, 0xD4) != 1) {
            goto block_93;
block_36:
            var_r5 = sub_main_00117550(M2C_FIELD(arg0, void **, 0x4C), 0);
            goto block_33;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0xD5) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0xD6) == 0) {
                goto block_46;
            }
        }
        var_r6 = 0;
block_40:
        if (M2C_FIELD(arg0, u8 *, 0x34) == 1) {
            goto block_47;
        }
        if (var_r6 != 0) {
block_42:
            if (sub_main_004C7F50(var_r6, 4) != 0) {
                if (M2C_FIELD(arg0, f32 *, 0x1C) != 0.0f) {
                    temp_r0_6 = M2C_FIELD(arg0, u32 *, 0x14);
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) > (u32) ((temp_r0_6 >> 1) - ((s32) (1 & ~temp_r0_6)))) {
                        goto block_77;
                    }
                    sub_main_0035BE58(arg0, -1, ((s32) (1 & ~temp_r0_6)));
                    M2C_FIELD(arg0, s32 *, 0x70) = 1;
                    return 1U;
block_46:
                    var_r6 = sub_main_004C80E0(M2C_FIELD(arg0, s32 *, 0x4C), 1);
                    goto block_40;
block_47:
                    if (var_r6 == 0) {
                        goto block_89;
                    }
                    if (!(sub_main_004C8030(var_r6, 4) == 0)) {
                        if (M2C_FIELD(arg0, f32 *, 0x1C) != 0.0f) {
                            goto block_51;
                        }
                        temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x18);
                        if (temp_r1_2 == 0) {
                            goto block_56;
                        }
                    }
block_51:
                    if (sub_main_004C8030(var_r6, 8) == 0) {
                        goto block_42;
                    }
                    if (M2C_FIELD(arg0, f32 *, 0x1C) != M2C_FIELD(arg0, f32 *, 0x64)) {
                        goto block_42;
                    }
                    if (M2C_FIELD(arg0, u32 *, 0x18) != (M2C_FIELD(arg0, u32 *, 0x14) - 1)) {
                        goto block_42;
                    }
                    sub_main_00359AE8(arg0, M2C_FIELD(arg0, u32 *, 0x18));
                    if (M2C_FIELD(arg0, u8 *, 0xB8) == 1) {
                        goto block_67;
block_56:
                        sub_main_00359AE8(arg0, temp_r1_2);
                        if (!(M2C_FIELD(arg0, u8 *, 0xB8) != 1)) {
                            u32 val = M2C_FIELD(arg0, u32 *, 0x18);
                            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x44), s32 (**)(u8 **, s32, s32, s32), 0xC)(M2C_FIELD(arg0, u8 ***, 0x44), M2C_FIELD(arg0, s32 *, 0x48), val + (u32) M2C_FIELD(arg0, f32 *, 0x1C), M2C_FIELD(arg0, u32 *, 0x14) + ((u32) M2C_FIELD(arg0, f32 *, 0x64) - 1));
                        }
                        temp_r1_4 = M2C_FIELD(arg0, u32 *, 0x14) - 1;
                        temp_z = temp_r1_4 == M2C_FIELD(arg0, u32 *, 0x18);
                        temp_s1_2 = M2C_FIELD(arg0, f32 *, 0x1C);
                        M2C_FIELD(arg0, u32 *, 0x18) = temp_r1_4;
                        temp_s0_4 = M2C_FIELD(arg0, f32 *, 0x64);
                        M2C_FIELD(arg0, f32 *, 0x1C) = temp_s0_4;
                        if (!(!(temp_r1_4 == M2C_FIELD(arg0, u32 *, 0x18)))) {
                            if (temp_s0_4 != temp_s1_2) {
                                goto block_61;
                            }
                            return 1U;
                        }
block_61:
                        if (!(temp_s0_4 == 0.0f)) {
                            sub_main_00358E8C(arg0, temp_r1_4);
                        } else {
                            sub_main_00359F28(arg0, temp_r1_4);
                            if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                                sub_main_003471A0(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C)), s32 *, 0));
                            }
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x38) == -1) {
                            return 1U;
                        }
                        sub_main_0044FC88(M2C_FIELD(arg0, s32 *, 0x38), 0, -1, 0);
                        goto block_80;
block_67:
                        TwinHeld(arg0, M2C_FIELD(arg0, u8 ***, 0x44), 0);
                    }
                    temp_r0_10 = M2C_FIELD(arg0, u32 *, 0x18);
                    temp_s0_5 = M2C_FIELD(arg0, f32 *, 0x1C);
                    u8 *part = arg0 + 0x18;
                    M2C_FIELD(part, u32 *, 0x0) = 0U;
                    M2C_FIELD(part, f32 *, 0x4) = 0.0f;
                    if (!(temp_r0_10 != 0)) {
                        if (temp_s0_5 != 0.0f) {
                            goto block_71;
                        }
                        return 2U;
                    }
block_71:
                    if (!(M2C_FIELD(arg0, f32 *, 0x64) == 0.0f)) {
                        sub_main_00358E8C(arg0, 0U);
                    } else {
                        sub_main_00359F28(arg0, 0U);
                        if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                            sub_main_003471A0(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C)), s32 *, 0));
                        }
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x38) == -1) {
                        return 2U;
                    }
                    sub_main_0044FC88(M2C_FIELD(arg0, s32 *, 0x38), 0, -1, 0);
                    goto block_88;
                }
block_77:
                var_r0 = M2C_FIELD(arg0, u32 *, 0x18);
                if (var_r0 == 0) {
                    return var_r0;
                }
                sub_main_003589B4(arg0, -1);
                if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                    sub_main_003471A0(M2C_FIELD((arg0 + 4), s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C)), s32 *, 0));
                }
block_80:
                return 1U;
            }
            if (sub_main_004C7F50(var_r6, 8) == 0) {
                goto block_89;
            }
            if (!(M2C_FIELD(arg0, f32 *, 0x1C) >= M2C_FIELD(arg0, f32 *, 0x64))) {
                if ((u32) M2C_FIELD(arg0, u32 *, 0x18) < (u32) ((u32) M2C_FIELD(arg0, u32 *, 0x14) >> 1)) {
                    goto block_85;
                }
                sub_main_0035BE58(arg0, 1);
                M2C_FIELD(arg0, s32 *, 0x70) = 1;
                return 2U;
            }
block_85:
            if ((u32) M2C_FIELD(arg0, u32 *, 0x18) >= (u32) (M2C_FIELD(arg0, u32 *, 0x14) - 1)) {
                return 0U;
            }
            sub_main_003589B4(arg0, 1);
            if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                sub_main_003471A0(M2C_FIELD((arg0 + 4), s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 0x1C)), s32 *, 0));
            }
block_88:
            return 2U;
        }
block_89:
        if (!(M2C_FIELD(arg0, s32 *, 0x30) != 1)) {
            if (var_r6 == 0) {
                goto block_93;
            }
            if (sub_main_004C7F50(var_r6, 1) != 0) {
                goto block_102;
            }
            if (sub_main_004C7F50(var_r6, 2) != 0) {
                goto block_104;
            }
        }
block_93:
        if (M2C_FIELD(arg0, u8 *, 0x36) != 1) {
            goto block_99;
        }
        if (var_r5 == 0) {
            goto block_99;
        }
        if (sub_main_004C86EC(var_r5, 0x10, 0) == 0) {
            goto block_99;
        }
        if (!(sub_main_0035B784(arg0) == 0)) {
            var_r0 = 0xA;
            M2C_FIELD(arg0, s32 *, 0x70) = 5;
            return var_r0;
        }
    }
block_98:
    return 7U;
block_99:
    if (M2C_FIELD(arg0, s32 *, 0x30) == 2) {
        if (var_r5 == 0) {
            goto block_105;
        }
        if (sub_main_004C863C(var_r5, 0x100, 0) != 0) {
block_102:
            return sub_main_0035BFEC(arg0);
        }
        if (sub_main_004C863C(var_r5, 0x200, 0) == 0) {
            goto block_105;
        }
block_104:
        return sub_main_0035C2BC(arg0);
    }
block_105:
    if (!(M2C_FIELD(arg0, u8 *, 0x37) != 1)) {
        if (var_r5 == 0) {
            goto block_111;
        }
        if (sub_main_004C86EC(var_r5, 0x20, 0) == 0) {
            goto block_111;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x40) == -1)) {
            sub_main_0044FC88(M2C_FIELD(arg0, s32 *, 0x40), 0, -1, 0);
        }
        return 8U;
    }
block_111:
    if (!((s32) M2C_FIELD(arg0, s32 *, 0xD8) < 0)) {
        if (var_r5 == 0) {
            return 0U;
        }
        if (sub_main_004C86EC(var_r5, 0x20, 0) == 0) {
            return 0U;
        }
        sub_main_00359AE8(arg0, M2C_FIELD(arg0, u32 *, 0x18));
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) M2C_FIELD(arg0, s32 *, 0xD8);
        sub_main_00358E8C(arg0);
        temp_r5_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x7C) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 4)), s32 *, 0);
        temp_r5_2_c = temp_r5_2;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x7C) + (sub_main_0035A444(arg0, M2C_FIELD(arg0, u32 *, 0x18)) * 4)), s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x40);
        temp_r1_5 = M2C_FIELD(arg0, u32 *, 0x18);
        if (!(sub_main_0035B784(arg0) == 0)) {
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x7C) + (sub_main_0035A444(arg0, temp_r1_5) * 4)), s32 *, 0) = temp_r5_2_c;
            M2C_FIELD(arg0, s32 *, 0x70) = 5;
            return 0xAU;
        }
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x7C) + (sub_main_0035A444(arg0, temp_r1_5) * 4)), s32 *, 0) = temp_r5_2_c;
        return 7U;
    }
block_117:
    return 0U;
}
