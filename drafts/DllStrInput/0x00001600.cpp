//! DllStrInput:0x00001600 sub_DllStrInput_00001600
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
extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStrInput_000001B0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStrInput_000001B8(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllStrInput_000001C0(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllStrInput_00000220(s32, s32, s32, int);
extern "C" s32 sub_DllStrInput_00000228(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllStrInput_00000230(s32);
extern "C" s32 sub_DllStrInput_00000250(s32, s32, s32, int);
extern "C" s32 sub_DllStrInput_00002634(u8 *);
extern "C" s32 sub_DllStrInput_00002828(u8 *);
extern "C" s32 sub_DllStrInput_00002988(u8 *, u32);
extern "C" s32 sub_DllStrInput_00002F90(u8 *, int);
extern "C" s32 sub_DllStrInput_00003254(u8 *, s32, u8 *);
extern "C" s32 sub_DllStrInput_00003338(u8 *, u16);
extern "C" s32 sub_DllStrInput_000033E0(u8 *, int);
extern "C" s32 sub_DllStrInput_000034EC(u8 *);
extern "C" s32 sub_DllStrInput_00003574(u8 *);
extern "C" s32 sub_DllStrInput_000035D0(u8 *, int);
extern "C" s32 sub_DllStrInput_00003684(...);
extern "C" s32 sub_DllStrInput_0000371C(u8 *, u16, int);
extern "C" s32 sub_DllStrInput_000037C0(u8 *);
extern "C" s32 sub_DllStrInput_000039D4(u8 *);
extern "C" s32 sub_DllStrInput_00003BEC(u8 *, int);
extern "C" s32 sub_DllStrInput_00003C8C(u8 *, s32);
extern "C" s32 sub_DllStrInput_0000411C(u8 *);
extern "C" s32 sub_DllStrInput_00004900(u8 *);
extern "C" s32 sub_DllStrInput_00004C88(u8 *, s32);




























extern s32 data_DllStrInput_00007154;

static __forceinline void Call1(void * a0, s32 a1, s32 a2, const s32 &a3) { sub_DllStrInput_000001B0(a0, a1, a2, a3); }
static __forceinline void Step1(u8 *temp_r7, s32 var_r6, s32 temp_r8_2, Vec3 sp0) { sub_DllStrInput_00000250 ( M2C_FIELD ( temp_r7 , s32 * , 4 ) , var_r6 , temp_r8_2 , 0 ) ; sp0 . x = 1e-45f ; sub_DllStrInput_00000220 ( M2C_FIELD ( temp_r7 , s32 * , 4 ) , var_r6 , temp_r8_2 , 1 ) ; }
static __forceinline void Step2(Vec3 &sp0, s32 var_r6, u8 **temp_r6, u8 *temp_r7, u8 *var_r4) {
    s32 temp_r0_8;
    s32 temp_r8;
    u8 *temp_r6_2;
    temp_r6_2 = M2C_FIELD(temp_r6, u8 **, 4);
        temp_r8 = M2C_FIELD(var_r4, s32 *, 0x48);
        temp_r0_8 = M2C_FIELD((*M2C_FIELD(temp_r6_2, s32 **, 0x220) + ((sub_DllStrInput_000035D0(temp_r6_2, 0x10000004) * 0xC) + 8)), s32 *, 0);
        if (temp_r8 == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 2;
        }
        Step1(temp_r7, var_r6, ((s32) ((temp_r0_8 * 6) + 0xC)), sp0);
}
extern "C" s32 sub_DllStrInput_00001600(u8 *arg0, u32 arg1) {
    Vec3 sp0;
    s32 var_r6;
    s32 temp_r0_8;
    s32 temp_r8;
    u8 **temp_r6;
    u8 *temp_r6_2;
    u8 *var_r4;
    s32 kept = 0U;
    temp_r6 = M2C_FIELD(arg0, u8 ***, 0x64);
    var_r4 = arg0 + 4;
    switch (arg1) {
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 13:
        goto sw0_13;
    case 17:
        goto sw0_17;
    case 18:
        goto sw0_18;
    case 21:
        goto sw0_21;
    case 22:
        goto sw0_22;
    case 23:
        goto sw0_23;
    case 19:
        goto sw0_19;
    case 20:
        goto sw0_20;
    default:
        goto block_2;
    }
block_2:
    goto block_165;
sw0_9:
    sub_DllStrInput_00000228(0x60001, 0, -1, 0);
    if (M2C_FIELD(var_r4, s32 *, 0x4C) != 0) {
        u8 *var_r4_2;
        u8 *var_r2;
        u8 *temp_r7;
        u8 *temp_r4_2;
        u8 **temp_r6_4;
        u16 temp_r1_4;
        s32 var_r7;
        s32 var_r6_3;
        s32 temp_r1_5;
        s32 temp_r1;
        s32 temp_r0_18;
        s32 temp_r0_16;
        s32 temp_r0_14;
        s32 temp_r0_13;
        s32 temp_r0_12;
        s32 var_r1;
        s32 var_r0_5;
        temp_r1 = M2C_FIELD(var_r4, s32 *, 0x48);
        M2C_FIELD(var_r4, s32 *, 0x4C) = 0;
        if (temp_r1 != 0) {
            s32 temp_r0;
            if (sub_DllStrInput_00000180() == 8) {
                goto block_38;
            }
            sub_DllStrInput_00003BEC(arg0, 1);
block_31:
            temp_r0 = sub_DllStrInput_00000180();
            if (temp_r0 == 1) {
                goto block_39;
            }
            if (temp_r0 == 8) {
                goto block_40;
            }
        } else {
            s32 temp_r1_3;
            s32 temp_r1_2;
            s32 temp_r0_4;
            s32 temp_r0_2;
            sub_DllStrInput_00003C8C(arg0, temp_r1);
            if (sub_DllStrInput_00000180() != 8) {
                goto block_67;
            }
            temp_r0_2 = sub_DllStrInput_00000180();
            if (temp_r0_2 != 1) {
                if (temp_r0_2 != 8) {
                    goto block_40;
                }
                goto block_67;
block_38:
                M2C_FIELD(var_r4, s32 *, 0x5C) = 1;
                sub_DllStrInput_00003C8C(arg0, M2C_FIELD(var_r4, s32 *, 0x48));
                goto block_31;
            }
block_39:
            sub_DllStrInput_000037C0(arg0);
            goto block_67;
block_40:
            sub_DllStrInput_000039D4(arg0);
            goto block_67;
sw0_10:
            sub_DllStrInput_00000228(0x60001, 0, -1, 0);
            if (M2C_FIELD(var_r4, s32 *, 0x4C) == 1) {
                return 4;
            }
            temp_r1_2 = M2C_FIELD(var_r4, s32 *, 0x48);
            M2C_FIELD(var_r4, s32 *, 0x4C) = 1;
            if (!(temp_r1_2 == 0)) {
                s32 temp_r0_3;
                sub_DllStrInput_00003BEC(arg0, 1);
                temp_r0_3 = sub_DllStrInput_00000180();
                if (temp_r0_3 == 1) {
                    goto block_39;
                }
                if (temp_r0_3 == 8) {
                    goto block_40;
                }
                goto block_67;
            }
            sub_DllStrInput_00003C8C(arg0, temp_r1_2);
            if (sub_DllStrInput_00000180() != 8) {
                goto block_67;
            }
            temp_r0_4 = sub_DllStrInput_00000180();
            if (temp_r0_4 == 1) {
                goto block_39;
            }
            if (temp_r0_4 == 8) {
                goto block_40;
            }
            goto block_67;
sw0_11:
            sub_DllStrInput_00000228(0x60001, 0, -1, 0);
            if (M2C_FIELD(var_r4, s32 *, 0x4C) == 2) {
                return 4;
            }
            temp_r1_3 = M2C_FIELD(var_r4, s32 *, 0x48);
            M2C_FIELD(var_r4, s32 *, 0x4C) = 2;
            if (temp_r1_3 == 0) {
                goto block_57;
            }
            if (sub_DllStrInput_00000180() != 8) {
                s32 temp_r0_6;
                s32 temp_r0_5;
                sub_DllStrInput_00003BEC(arg0, 1);
block_54:
                temp_r0_5 = sub_DllStrInput_00000180();
                if (temp_r0_5 == 1) {
                    goto block_39;
                }
                if (temp_r0_5 == 8) {
                    goto block_40;
                }
                goto block_67;
block_57:
                sub_DllStrInput_00003C8C(arg0, temp_r1_3);
                if (sub_DllStrInput_00000180() != 8) {
                    goto block_67;
                }
                temp_r0_6 = sub_DllStrInput_00000180();
                if (temp_r0_6 == 1) {
                    goto block_39;
                }
                if (temp_r0_6 == 8) {
                    goto block_40;
                }
                goto block_67;
            }
            M2C_FIELD(var_r4, s32 *, 0x5C) = 0;
            sub_DllStrInput_00003C8C(arg0, M2C_FIELD(var_r4, s32 *, 0x48));
            goto block_54;
sw0_12:
            sub_DllStrInput_00000228(0x60001, 0, -1, 0);
            if (M2C_FIELD(var_r4, s32 *, 0x48) != 0) {
                goto block_196;
            }
            if (!(M2C_FIELD(var_r4, s32 *, 0x4C) == 3)) {
                s32 temp_r0_7;
                M2C_FIELD(var_r4, s32 *, 0x4C) = 3;
                sub_DllStrInput_00003C8C(arg0, M2C_FIELD(var_r4, s32 *, 0x48));
                if (sub_DllStrInput_00000180() != 8) {
                    goto block_67;
                }
                temp_r0_7 = sub_DllStrInput_00000180();
                if (temp_r0_7 == 1) {
                    goto block_39;
                }
                if (temp_r0_7 == 8) {
                    goto block_40;
                }
            }
        }
block_67:
        sub_DllStrInput_00003684(arg0, M2C_FIELD(var_r4, s32 *, 0x48), sub_DllStrInput_00000230(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 4), s32 *, 0x18)));
        goto block_196;
sw0_14:
        temp_r7 = M2C_FIELD(temp_r6, u8 **, 0);
        Step2(sp0, var_r6, temp_r6, temp_r7, var_r4);
sw0_15:
        if (M2C_FIELD(var_r4, s32 *, 0x48) == 1) {
            s32 temp_r0_9;
            if (sub_DllStrInput_00002828(arg0) == 0) {
                goto block_82;
            }
            sub_DllStrInput_00000228(0x60003, 0, -1, 0);
            var_r4 = arg0 + 4;
            temp_r0_9 = sub_DllStrInput_00000180();
            if (!(M2C_FIELD(var_r4, s32 *, 0x48) != 1)) {
                if (M2C_FIELD(var_r4, s32 *, 0x50) != 1) {
                    goto block_77;
                }
            } else {
block_77:
                goto block_196;
            }
            if (!(temp_r0_9 == 2)) {
                if (temp_r0_9 == 8) {
                    goto block_81;
                }
                goto block_196;
            }
block_81:
        } else {
      u8 *temp_r6_3;
      u8 *temp_r4;
      u8 **temp_r7_2;
      u16 temp_r0_11;
      s32 var_r0;
      s32 temp_r0_10;
block_82:
            if (!(sub_DllStrInput_00000180() != 8)) {
                if (M2C_FIELD(var_r4, s32 *, 0x4C) != 0) {
                    goto block_85;
                }
            } else {
      s32 var_r6_2;
      s32 var_r0_2;
block_85:
                temp_r7_2 = M2C_FIELD(arg0, u8 ***, 0x64);
                temp_r4 = arg0 + 4;
                var_r6_2 = 0;
                if (M2C_FIELD(arg0, u16 *, 0x5A) == 0) {
                    goto block_98;
                }
                sub_DllStrInput_000033E0(arg0, 0U);
                M2C_FIELD(temp_r4, u16 *, 0x56) = 0U;
                Call1(M2C_FIELD(*temp_r7_2, void **, 4), 3, 0x35, 0);
block_87:
                var_r6_2 = 1;
                sub_DllStrInput_0000371C(*temp_r7_2, M2C_FIELD(temp_r4, u16 *, 0x54), M2C_FIELD(temp_r4, u16 *, 0x56));
                sub_DllStrInput_000034EC(arg0);
block_88:
                var_r0 = var_r6_2;
block_89:
                var_r4 = arg0 + 4;
                if (!(var_r0 == 0)) {
                    var_r0_2 = 0x60003;
                } else {
                    var_r0_2 = 0x6000C;
                }
                sub_DllStrInput_00000228(var_r0_2, 0, -1, 0);
                temp_r0_10 = sub_DllStrInput_00000180();
                if (!(M2C_FIELD(var_r4, s32 *, 0x48) != 1)) {
                    if (M2C_FIELD(var_r4, s32 *, 0x50) != 1) {
                        goto block_95;
                    }
                } else {
block_95:
                    goto block_196;
                }
                goto block_100;
            }
            var_r0 = sub_DllStrInput_0000411C(arg0);
            goto block_89;
block_98:
            temp_r0_11 = M2C_FIELD(temp_r4, u16 *, 0x54);
            if (temp_r0_11 == 0) {
                goto block_88;
            }
            M2C_FIELD(temp_r4, u16 *, 0x54) = (u16) (temp_r0_11 - 1);
            sub_DllStrInput_000033E0(arg0, 0U);
            temp_r6_3 = *temp_r7_2;
            s32 arg1_473 = M2C_FIELD(temp_r6_3, s32 *, 4);
            s32 arg3_473 = M2C_FIELD((&data_DllStrInput_00007154 + (M2C_FIELD(temp_r4, u16 *, 0x54) * 4)), s32 *, 0);
            sub_DllStrInput_000001B8(&sp0, arg1_473, 3, arg3_473);
            sp0.x += -9.0f;
            sub_DllStrInput_000001C0(M2C_FIELD(temp_r6_3, s32 *, 4), 3, 0x33, &sp0);
            goto block_87;
block_100:
            if (!(temp_r0_10 == 2)) {
                if (temp_r0_10 == 8) {
                    M2C_FIELD(var_r4, s32 *, 0x50) = 0;
                    goto block_164;
                }
                goto block_196;
            }
        }
block_103:
        M2C_FIELD(var_r4, s32 *, 0x50) = 0;
        goto block_164;
sw0_16:
        temp_r0_12 = sub_DllStrInput_00000180();
        if (!(temp_r0_12 == 1)) {
            if (temp_r0_12 == 8) {
                goto block_108;
            }
            temp_r0_13 = sub_DllStrInput_00002634(arg0);
        } else {
            s32 var_r0_3;
            var_r0_3 = sub_DllStrInput_000037C0(arg0);
            goto block_109;
block_108:
            var_r0_3 = sub_DllStrInput_000039D4(arg0);
block_109:
            if (!(var_r0_3 == 0)) {
                sub_DllStrInput_00000228(0x60001, 0, -1, 0);
                return 4;
            }
            temp_r0_13 = sub_DllStrInput_00002634(arg0);
        }
        if (!(temp_r0_13 == 1)) {
            if (temp_r0_13 == 0) {
                goto block_119;
            }
            sub_DllStrInput_00000228(0x6000C, 0, -1, 0);
            {
                s8 *at_4 = &M2C_FIELD(temp_r6, s8 *, 0x24);
                *at_4 = 1;
            }
            if (temp_r0_13 == 4) {
                goto block_120;
            }
            if (temp_r0_13 == 5) {
                goto block_121;
            }
            if (temp_r0_13 == 6) {
                goto block_122;
            }
            if (temp_r0_13 == 7) {
                goto block_123;
            }
sw0_0:
sw0_1:
sw0_2:
sw0_3:
sw0_4:
sw0_5:
sw0_6:
sw0_7:
sw0_8:
sw0_13:
sw0_17:
sw0_18:
sw0_21:
sw0_22:
sw0_23:
            sub_DllStrInput_00000188(0, 0, 0);
            goto block_196;
        }
        sub_DllStrInput_00000228(0x60002, 0, -1, 0);
        return sub_DllStrInput_00004900(arg0);
block_119:
        sub_DllStrInput_00000228(0x60002, 0, -1, 0);
        M2C_FIELD(var_r4, s32 *, 0x1C) = 0;
        return 6;
block_120:
        var_r2 = arg0 + 0x68;
        var_r1 = 2;
        goto block_124;
block_121:
        var_r2 = arg0 + 0x68;
        var_r1 = 3;
        goto block_124;
block_122:
        var_r2 = arg0 + 0x68;
        var_r1 = 4;
        goto block_124;
block_123:
        var_r2 = arg0 + 0x68;
        var_r1 = 5;
block_124:
        sub_DllStrInput_00003254(M2C_FIELD(temp_r6, u8 **, 0), var_r1, var_r2);
        goto block_196;
sw0_19:
        temp_r0_14 = sub_DllStrInput_00000180();
        if (temp_r0_14 != 1) {
            if (temp_r0_14 == 8) {
                sub_DllStrInput_000039D4(arg0);
            }
        } else {
            sub_DllStrInput_000037C0(arg0);
        }
        temp_r6_4 = M2C_FIELD(arg0, u8 ***, 0x64);
        var_r7 = 1;
        temp_r4_2 = arg0 + 4;
        if (!((u32) M2C_FIELD(arg0, u16 *, 0x58) < (u32) M2C_FIELD(arg0, u32 *, 0x5C))) {
            var_r7 = 0;
            goto block_137;
        }
        temp_r1_4 = M2C_FIELD(temp_r4_2, u16 *, 0x46);
        if (M2C_FIELD(temp_r4_2, u16 *, 0x56) == 0) {
            sub_DllStrInput_00003338(arg0, temp_r1_4);
            goto block_136;
        } else {
            u8 *temp_r8_3;
            u16 temp_r0_15;
            s32 var_r0_4;
            sub_DllStrInput_000033E0(arg0, temp_r1_4);
block_136:
            sub_DllStrInput_000034EC(arg0);
            temp_r0_15 = M2C_FIELD(temp_r4_2, u16 *, 0x54) + 1;
            M2C_FIELD(temp_r4_2, u16 *, 0x54) = temp_r0_15;
            temp_r8_3 = *temp_r6_4;
            s32 arg3_596 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStrInput_00007154) + (temp_r0_15 * 4))), s32 *, 0);
            s32 arg1_596 = M2C_FIELD(temp_r8_3, s32 *, 4);
            sub_DllStrInput_000001B8(&sp0, arg1_596, 3, arg3_596);
            sp0.x += -9.0f;
            sub_DllStrInput_000001C0(M2C_FIELD(temp_r8_3, s32 *, 4), 3, 0x33, &sp0);
block_137:
            M2C_FIELD(temp_r4_2, u16 *, 0x56) = kept;
            sub_DllStrInput_0000371C(*temp_r6_4, M2C_FIELD(temp_r4_2, u16 *, 0x54), kept);
            sub_DllStrInput_000001B0(M2C_FIELD(*temp_r6_4, void **, 4), 3, 0x35, kept);
            if (M2C_FIELD(temp_r4_2, u16 *, 0x54) == M2C_FIELD(temp_r4_2, s32 *, 0x58)) {
                sub_DllStrInput_00003574(arg0);
            }
            if (var_r7 != 0) {
                var_r0_4 = 0x60001;
            } else {
                var_r0_4 = 0x6000C;
            }
            sub_DllStrInput_00000228(var_r0_4, 0, -1, 0);
            var_r4 = arg0 + 4;
            temp_r0_16 = sub_DllStrInput_00000180();
            if (!(M2C_FIELD(var_r4, s32 *, 0x48) != 1)) {
                if (M2C_FIELD(var_r4, s32 *, 0x50) != 1) {
                    goto block_147;
                }
            } else {
block_147:
                goto block_196;
            }
        }
        if (!(temp_r0_16 == 2)) {
            if (temp_r0_16 == 8) {
                goto block_154;
            }
            goto block_196;
        }
block_154:
        M2C_FIELD(var_r4, s32 *, 0x50) = 0;
        goto block_164;
sw0_20:
        sub_DllStrInput_00000228(0x60001, 0, -1, 0);
        M2C_FIELD(var_r4, s32 *, 0x50) = (s32) (M2C_FIELD(var_r4, s32 *, 0x50) ^ 1);
        if (sub_DllStrInput_00000180() != 8) {
            s32 temp_r0_17;
            temp_r0_17 = sub_DllStrInput_00000180();
            if (temp_r0_17 != 1) {
                if (temp_r0_17 == 8) {
                    sub_DllStrInput_000039D4(arg0);
                }
                goto block_164;
            }
            sub_DllStrInput_000037C0(arg0);
        }
block_164:
        sub_DllStrInput_00003C8C(arg0, M2C_FIELD(var_r4, s32 *, 0x48));
        goto block_196;
block_165:
        if (!(sub_DllStrInput_00000180() == 8)) {
            if (M2C_FIELD(var_r4, s32 *, 0x48) == 0) {
                goto block_171;
            }
            temp_r1_5 = arg1 - 0x18;
            if (M2C_FIELD(var_r4, s32 *, 0x4C) == 2) {
                goto block_180;
            }
            var_r6_3 = sub_DllStrInput_00004C88(arg0, temp_r1_5);
            var_r4_2 = arg0 + 4;
            temp_r0_18 = sub_DllStrInput_00000180();
            if (M2C_FIELD(var_r4_2, s32 *, 0x48) == 1) {
                goto block_188;
            }
        } else {
            s32 temp_r0_20;
            s32 temp_r0_19;
            if (M2C_FIELD(var_r4, s32 *, 0x4C) != 0) {
block_171:
                var_r6_3 = sub_DllStrInput_00002F90(arg0, arg1 - 0x18);
                goto block_192;
            }
            var_r6_3 = sub_DllStrInput_00002988(arg0, arg1 - 0x18);
            var_r4_2 = arg0 + 4;
            temp_r0_19 = sub_DllStrInput_00000180();
            if (!(M2C_FIELD(var_r4_2, s32 *, 0x48) != 1)) {
                if (M2C_FIELD(var_r4_2, s32 *, 0x50) != 1) {
                    goto block_175;
                }
            } else {
block_175:
                goto block_192;
            }
            if (!(temp_r0_19 == 2)) {
                if (temp_r0_19 == 8) {
                    goto block_179;
                }
                goto block_192;
            }
block_179:
            goto block_191;
block_180:
            var_r6_3 = sub_DllStrInput_00002F90(arg0, temp_r1_5);
            var_r4_2 = arg0 + 4;
            temp_r0_20 = sub_DllStrInput_00000180();
            if (!(M2C_FIELD(var_r4_2, s32 *, 0x48) != 1)) {
                if (M2C_FIELD(var_r4_2, s32 *, 0x50) != 1) {
                    goto block_183;
                }
            } else {
block_183:
                goto block_192;
            }
            if (!(temp_r0_20 == 2)) {
                if (temp_r0_20 == 8) {
                    goto block_187;
                }
                goto block_192;
            }
block_187:
            goto block_191;
block_188:
            if (M2C_FIELD(var_r4_2, s32 *, 0x50) != 1) {
                goto block_192;
            }
            if (!(temp_r0_18 == 2)) {
                if (temp_r0_18 != 8) {
                    goto block_192;
                }
            }
block_191:
            M2C_FIELD(var_r4_2, s32 *, 0x50) = 0;
            sub_DllStrInput_00003C8C(arg0, M2C_FIELD(var_r4_2, s32 *, 0x48));
        }
block_192:
        if (var_r6_3 != 0) {
            var_r0_5 = 0x60001;
        } else {
            var_r0_5 = 0x6000C;
        }
        sub_DllStrInput_00000228(var_r0_5, 0, -1, 0);
    }
block_196:
    return 4;
}
