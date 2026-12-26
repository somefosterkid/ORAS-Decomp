//! DllBox:0x0001E230 sub_DllBox_0001E230
#include "types.h"
#include "DllBox/Unk_DllBox_flow_0000CDBC_A0.h"
struct Unk_PostmanPokeObj;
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


extern "C" s32 sub_DllBox_00000180(u8 **);
extern "C" u32 sub_DllBox_000001B0(s32);
extern "C" u8 **sub_DllBox_00000210(s32, s32);
extern "C" u8 **sub_DllBox_00000220(s32, u8 **, u8 **);
extern "C" s32 sub_DllBox_00000280(s32, u8 **, s32, u32);
extern "C" s32 sub_DllBox_00000288(s32, u8 **, u32);
extern "C" s32 sub_DllBox_00000310(s32, u32);
extern "C" s32 sub_DllBox_00000318(s32, s32, u32, u8 **);
extern "C" s32 sub_DllBox_00000320(s32, u32, u8 **);
extern "C" s32 sub_DllBox_00000538(void* a, Unk_PostmanPokeObj* o);
extern "C" s32 sub_DllBox_00000540(int, u8 **, int);
extern "C" s32 sub_DllBox_00000638(s32, u8 **, s32, u32);
extern "C" s32 sub_DllBox_00000640(s32, u8 **, u32);
extern "C" s32 sub_DllBox_00000948(s32, u8 ** *);
extern "C" s32 sub_DllBox_00000950(u8, u8, int);
extern "C" u8 **sub_DllBox_00000958(s32, u32);
extern "C" s32 sub_DllBox_00000960(s32, u8 **, s32, u32);
extern "C" u32 sub_DllBox_00000968(s32, u8 **);
extern "C" s32 sub_DllBox_00000970(s32, u8 **, u8 **);
extern "C" s32 sub_DllBox_00000978(s32, s32, u8 **);
extern "C" s32 sub_DllBox_00000980(s32, u8 **, s32, u32);
extern "C" s32 sub_DllBox_00000988(s32, u32, u8 **);
extern "C" s32 sub_DllBox_00000990(s32, u8 **, u8 **);
extern "C" s32 sub_DllBox_00000998(s32, u32, u32, s32);
extern "C" u8 **sub_DllBox_000009A0(s32, u32, u8 **);
extern "C" s32 sub_DllBox_000009A8(s32, s32, u32, s32);
extern "C" s32 sub_DllBox_0000CDBC(...);
extern "C" s32 sub_DllBox_000132B4(u8 *, u8 **, s32, u32);




























static __forceinline void Part1(u8 ** *sp0_1, Unk_DllBox_flow_0000CDBC_A0 *arg0_1, s32 arg2_1, u32 arg3_1, s32 arg4_1) { sp0_1 [ 1 ] = M2C_FIELD ( ( ( u8 * ) arg0_1 ) , u8 * * * , 0x14 ) ; sub_DllBox_000009A8 ( ( * ( s32 * ) & arg0_1 -> m_4 ) , arg2_1 , arg3_1 , arg4_1 ) ; }
static __forceinline u8 ** Step1(Unk_DllBox_flow_0000CDBC_A0 *arg0, u8 **arg1, u32 arg3, s32 arg4, u32 arg5, u8 ** &temp_r0_10) {
    sub_DllBox_00000638((*(s32 *)&arg0->m_4), arg1, arg4, arg5);
    temp_r0_10 = sub_DllBox_000009A0((*(s32 *)&arg0->m_8), arg3, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14));
    sub_DllBox_00000280((*(s32 *)&arg0->m_4), temp_r0_10, arg4, arg5);
    if (!(temp_r0_10 == 0)) {
        M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 8)(temp_r0_10);
    }
    u8 ** arg1_in = arg1;
    return arg1_in;
}
static __forceinline s32 Step2(Unk_DllBox_flow_0000CDBC_A0 *arg0, u32 arg3, u32 arg5, u8 **arg1_self, u8 ** &temp_r0_8, u8 ** &var_r5_2, s32 &temp_r0_9) {
    s32 temp_r6_2;
    temp_r6_2 = arg5 - 0x1E;
    sub_DllBox_00000640((*(s32 *)&arg0->m_8), arg1_self, arg3);
    temp_r0_8 = sub_DllBox_00000210((*(s32 *)&arg0->m_0), temp_r6_2);
    sub_DllBox_0000CDBC(((u8 *)arg0), temp_r0_8, arg3);
    sub_DllBox_00000288((*(s32 *)&arg0->m_8), temp_r0_8, arg3);
    temp_r0_9 = sub_DllBox_00000540(0x10, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), 1);
    if (!(temp_r0_9 != 0)) {
        var_r5_2 = 0;
    } else {
        var_r5_2 = sub_DllBox_00000220(temp_r0_9, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), arg1_self);
    }
    sub_DllBox_00000978((*(s32 *)&arg0->m_0), temp_r6_2, var_r5_2);
    return temp_r6_2;
}
extern "C" void sub_DllBox_0001E230(Unk_DllBox_flow_0000CDBC_A0 *arg0, u8 **arg1, s32 arg2, u32 arg3, s32 arg4, u32 arg5) {
    u8 ** arg1_self = arg1;
    u8 **sp0[2];
    s32 temp_r0_12;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r7_2;
    s32 temp_sb;
    u8 var_r5;
    u8 var_r6;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_11_c;
    u8 **temp_r0_13;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_8;
    u8 **temp_r6;
    u8 **var_r5_2;
    u8 **var_r6_2;
    u8 **var_r6_3;
    (*(s32 *)&arg0->m_10) = 0;
    sub_DllBox_000132B4(((u8 *)arg0), arg1_self, arg4, arg5);
    if (!(arg3 < 0x1EU)) {
        if (!(arg5 < 0x1EU)) {
            if (sub_DllBox_00000180(arg1_self) != 0) {
                var_r6 = 0;
                for (var_r5 = 0; sub_DllBox_000001B0((*(s32 *)&arg0->m_0)) > var_r5; var_r5 += 1) {
                    if (!(var_r5 == ((s32) (arg3 - 0x1E)))) {
                        ((u8 *)&sp0[0])[var_r6] = var_r5;
                        var_r6 += 1;
                    }
                }
                ((u8 *)&sp0[0])[var_r6] = ((s32) (arg3 - 0x1E));
                sub_DllBox_00000948((*(s32 *)&arg0->m_0), &sp0[0]);
                return;
            }
            s32 val = 0x1E;
            sub_DllBox_00000950((*(s32 *)&arg0->m_0), ((s32) (arg3 - 0x1E)), (arg5 - val));
        }
        (*(s32 *)&arg0->m_c) = arg4;
        if (!(arg4 == 0xFF)) {
            if (sub_DllBox_00000180(arg1_self) == 0) {
                goto block_20;
            }
            temp_r0 = sub_DllBox_00000958((*(s32 *)&arg0->m_0), arg3 - 0x1E);
            sub_DllBox_0000CDBC(((u8 *)arg0), temp_r0, arg5);
            sp0[0] = arg1_self;
            u32 r_ = sub_DllBox_00000960((*(s32 *)&arg0->m_4), temp_r0, arg4, arg5);
            sub_DllBox_00000310((*(s32 *)&arg0->m_0), r_);
            return;
        }
        if (!(sub_DllBox_00000180(arg1_self) == 0)) {
            temp_r6 = sub_DllBox_00000958((*(s32 *)&arg0->m_0), arg3 - 0x1E);
            sub_DllBox_0000CDBC(((u8 *)arg0), temp_r6, sub_DllBox_00000968((*(s32 *)&arg0->m_8), M2C_FIELD(((u8 *)arg0), u8 ***, 0x14)));
            sub_DllBox_00000970((*(s32 *)&arg0->m_8), temp_r6, arg1_self);
            sub_DllBox_00000310((*(s32 *)&arg0->m_0), arg3 - 0x1E);
            return;
        }
        temp_r7_2 = arg3 - 0x1E;
        sub_DllBox_00000640((*(s32 *)&arg0->m_8), arg1_self, arg5);
        temp_r0_2 = sub_DllBox_00000210((*(s32 *)&arg0->m_0), temp_r7_2);
        sub_DllBox_0000CDBC(((u8 *)arg0), temp_r0_2, arg5);
        sub_DllBox_00000288((*(s32 *)&arg0->m_8), temp_r0_2, arg5);
        temp_r0_3 = sub_DllBox_00000540(0x10, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), 1);
        if (!(temp_r0_3 != 0)) {
            var_r5_2 = 0;
        } else {
            var_r5_2 = sub_DllBox_00000220(temp_r0_3, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), arg1_self);
        }
        sub_DllBox_00000978((*(s32 *)&arg0->m_0), temp_r7_2, var_r5_2);
        u8 ** var_r5_2_in = var_r5_2;
        if (var_r5_2_in != 0) {
            M2C_FIELD(*var_r5_2_in, s32 (**)(u8 **), 8)(var_r5_2_in);
            return;
        }
        return;
block_20:
        temp_sb = arg3 - 0x1E;
        sub_DllBox_00000638((*(s32 *)&arg0->m_4), arg1_self, arg4, arg5);
        temp_r0_4 = sub_DllBox_00000210((*(s32 *)&arg0->m_0), temp_sb);
        sub_DllBox_0000CDBC(((u8 *)arg0), temp_r0_4, arg5);
        sub_DllBox_00000280((*(s32 *)&arg0->m_4), temp_r0_4, arg4, arg5);
        temp_r0_5 = sub_DllBox_00000540(0x10, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), 1);
        if (!(temp_r0_5 != 0)) {
            var_r5_2 = 0;
        } else {
            var_r5_2 = sub_DllBox_00000220(temp_r0_5, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), arg1_self);
        }
        sub_DllBox_00000978((*(s32 *)&arg0->m_0), temp_sb, var_r5_2);
        if (var_r5_2 != 0) {
            M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 8)(var_r5_2);
            return;
        }
        return;
    }
    if (arg2 != 0xFF) {
        if (arg5 < 0x1EU) {
            goto block_61;
        }
        if (sub_DllBox_00000180(arg1_self) == 0) {
            goto block_56;
        }
        sub_DllBox_00000638((*(s32 *)&arg0->m_4), arg1_self, arg2, arg3);
        temp_r0_6 = sub_DllBox_00000540(0x10, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), 1);
        if (!(temp_r0_6 != 0)) {
            var_r6_2 = 0;
        } else {
            var_r6_2 = sub_DllBox_00000220(temp_r0_6, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), arg1_self);
        }
        sub_DllBox_00000538(M2C_FIELD(((u8 *)arg0), void **, 0), (Unk_PostmanPokeObj *)var_r6_2);
        if (!(var_r6_2 == 0)) {
            M2C_FIELD(*var_r6_2, s32 (**)(u8 **), 8)(var_r6_2);
        }
        sub_DllBox_00000318((*(s32 *)&arg0->m_4), arg2, arg3, arg1_self);
        return;
    }
    if (arg5 < 0x1EU) {
        goto block_47;
    }
    if (sub_DllBox_00000180(arg1_self) == 0) {
        goto block_42;
    }
    sub_DllBox_00000640((*(s32 *)&arg0->m_8), arg1_self, arg3);
    temp_r0_7 = sub_DllBox_00000540(0x10, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), 1);
    if (!(temp_r0_7 != 0)) {
        var_r6_3 = 0;
    } else {
        var_r6_3 = sub_DllBox_00000220(temp_r0_7, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), arg1_self);
    }
    sub_DllBox_00000538(M2C_FIELD(((u8 *)arg0), void **, 0), (Unk_PostmanPokeObj *)var_r6_3);
    if (!(var_r6_3 == 0)) {
        M2C_FIELD(*var_r6_3, s32 (**)(u8 **), 8)(var_r6_3);
    }
    for (;;) {
        s32 temp_r0_9;
        sub_DllBox_00000320((*(s32 *)&arg0->m_8), arg3, arg1_self);
block_42:
        (*(s32 *)&arg0->m_c) = arg2;
        temp_r6_2 = Step2(arg0, arg3, arg5, arg1_self, temp_r0_8, var_r5_2, temp_r0_9);
        if (var_r5_2 != 0) {
            M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 8)(var_r5_2);
            return;
        }
        return;
block_47:
        if (!(arg4 == 0xFF)) {
            if (sub_DllBox_00000180(arg1_self) == 0) {
                goto block_53;
            }
            sub_DllBox_00000640((*(s32 *)&arg0->m_8), arg1_self, arg3);
            sp0[0] = M2C_FIELD(((u8 *)arg0), u8 ***, 0x14);
            sub_DllBox_00000980((*(s32 *)&arg0->m_4), arg1_self, arg4, arg5);
            continue;
        }
        if (!(sub_DllBox_00000180(arg1_self) == 0)) {
            sub_DllBox_00000640((*(s32 *)&arg0->m_8), arg1_self, arg3);
            sub_DllBox_00000988((*(s32 *)&arg0->m_8), arg3, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14));
            sub_DllBox_00000990((*(s32 *)&arg0->m_8), arg1_self, M2C_FIELD((((u8 *)arg0) + 8), u8 ***, 0xC));
            return;
        }
        s32 arg6_3 = M2C_FIELD((((u8 *)arg0) + 8), s32 *, 0xC);
        sub_DllBox_00000998((*(s32 *)&arg0->m_8), arg3, arg5, arg6_3);
        return;
block_53:
        u8 **arg1_in = Step1(arg0, arg1, arg3, arg4, arg5, temp_r0_10);
        sub_DllBox_00000288((*(s32 *)&arg0->m_8), arg1_in, arg3);
        return;
block_56:
        (*(s32 *)&arg0->m_c) = arg2;
        temp_r6_3 = arg5 - 0x1E;
        sub_DllBox_00000638((*(s32 *)&arg0->m_4), arg1_self, arg2, arg3);
        temp_r0_11 = sub_DllBox_00000210((*(s32 *)&arg0->m_0), temp_r6_3);
        temp_r0_11_c = temp_r0_11;
        sub_DllBox_0000CDBC(((u8 *)arg0), temp_r0_11_c, arg3);
        sub_DllBox_00000280((*(s32 *)&arg0->m_4), temp_r0_11_c, arg2, arg3);
        temp_r0_12 = sub_DllBox_00000540(0x10, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), 1);
        if (!(temp_r0_12 != 0)) {
            var_r5_2 = 0;
        } else {
            var_r5_2 = sub_DllBox_00000220(temp_r0_12, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14), arg1_self);
        }
        sub_DllBox_00000978((*(s32 *)&arg0->m_0), temp_r6_3, var_r5_2);
        if (var_r5_2 == 0) {
            return;
        }
block_60:
        M2C_FIELD(*var_r5_2, s32 (**)(u8 **), 8)(var_r5_2);
        return;
block_61:
        if (!(!(arg4 == 0xFF))) {
            if (!(!(sub_DllBox_00000180(arg1_self) == 0))) {
                s32 arg2_in = arg2;
                sub_DllBox_00000638((*(s32 *)&arg0->m_4), arg1_self, arg2_in, arg3);
                temp_r0_13 = sub_DllBox_000009A0((*(s32 *)&arg0->m_8), arg5, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14));
                sub_DllBox_00000280((*(s32 *)&arg0->m_4), temp_r0_13, arg2_in, arg3);
                if (!(temp_r0_13 == 0)) {
                    M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 8)(temp_r0_13);
                }
                sub_DllBox_00000288((*(s32 *)&arg0->m_8), arg1_self, arg5);
                return;
            }
            sub_DllBox_00000638((*(s32 *)&arg0->m_4), arg1_self, arg2, arg3);
            sub_DllBox_00000990((*(s32 *)&arg0->m_8), arg1_self, M2C_FIELD(((u8 *)arg0), u8 ***, 0x14));
            sub_DllBox_00000318((*(s32 *)&arg0->m_4), arg2, arg3, arg1_self);
            return;
        }
        sp0[0] = (u8 **) (arg5);
        Part1(sp0, arg0, arg2, arg3, arg4);
        return;
    }
}
