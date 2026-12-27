//@flags: fpreg
//! 0x00333378 sub_main_00333378
#include "types.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_sub_003363BC_Arg0.h"
struct Unk_main_vtable_005DC668_Node;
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


extern "C" s32 sub_main_00187BA4(...);
extern "C" s32 sub_main_0018F378(Unk_main_vtable_005DC668_Node *);
extern "C" s32 sub_main_0030093C(...);
extern "C" s32 sub_main_0032F26C(...);
extern "C" s32 sub_main_0032F300(...);
extern "C" s32 sub_main_0032F320(...);
extern "C" s32 sub_main_0032F398(...);
extern "C" Unk_sub_003363BC_Arg0 *sub_main_00335B5C(u8 *, u8, s32 *);
extern "C" f32 sub_main_003362FC(u32);
extern "C" void sub_main_003363BC(Unk_sub_003363BC_Arg0 *, u32, u8, f32);
extern "C" s32 sub_main_0033662C(Unk_sub_003363BC_Arg0 *);









extern s32 data_005BB2F4;

static __forceinline void Part1(Unk_sub_003363BC_Bytes *obj1, u8 var_r7_1) {
    u8 temp_sb;
    u8 var_r0_3;
    u32 val = ( u32 ) obj1-> m_2;
    if (! ( ( u32 ) ( ( u16 ) ( obj1-> m_4 ) ) < val )) {
        var_r0_3 = obj1-> m_1 ;
    } else {
        temp_sb = obj1-> m_0 ;
        var_r0_3 = sub_main_0030093C ( ( obj1-> m_1 - temp_sb ) * ( ( u16 ) ( obj1-> m_4 ) ) ) + temp_sb ;
    }
    obj1-> m_0 = var_r0_3 ;
    obj1-> m_1 = var_r7_1 ;
}
static __forceinline void Part2(Unk_sub_003363BC_Bytes *obj2, Unk_sub_003363BC_Arg0 *obj3, u8 *obj4) { obj2-> m_2 = 0 ; obj2-> m_4 = 0 ; obj3 -> m_134 = M2C_FIELD ( M2C_FIELD ( obj4 , u8 * * , 0x12C ) , u8 * , 0x5C ) ; }
static __forceinline void Step1(u8 *arg0, u8 arg1, u32 arg3, s32 arg4, u32 var_r0_2, u8 temp_r4, s32 first1, s32 *sp0) {
    s32 *sp0_at;
    Vec4 first2 = M2C_FIELD(&data_005BB2F4, Vec4 *, 0x10);
    sp0[3] = first1;
    sp0_at = sp0;
    M2C_FIELD(sp0_at, Vec4 *, 0x10) = first2;
    sp0[2] = (s32) temp_r4;
    sp0[0] = M2C_FIELD(arg0, s32 *, 0x84);
    sp0[1] = (s32) arg1;
    if (!(arg4 == 0)) {
        var_r0_2 = -1U;
    } else {
        var_r0_2 = arg3;
    }
    M2C_FIELD(sp0_at, u32 *, 0xC) = var_r0_2;
    M2C_FIELD(sp0_at, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(arg0, s8 *, 0xF2);
    M2C_FIELD(sp0_at, u8 * *, 0x1C) = arg0;
}
extern "C" Unk_sub_003363BC_Arg0 *sub_main_00333378(u8 *arg0, u8 arg1, s32 arg2, u32 arg3, s32 arg4) {
    u8 * arg0_self = arg0;
    Unk_sub_003363BC_Arg0 *var_r0;
    Unk_sub_003363BC_Arg0 *var_r4;
    Unk_sub_003363BC_Arg0 *var_r5;
    f32 var_s0;
    f32 var_s2;
    s16 temp_r1_7;
    s32 temp_r1;
    s32 temp_r1_2;
    u32 var_r0_2;
    u8 *temp_sl;
    s32 temp_r0_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 temp_r1_5;
    u8 temp_r1_6;
    u8 temp_r4;
    u8 temp_sb;
    u8 var_r0_3;
    u8 var_r7;
    s32 *temp_r0;
    s32 *temp_r3;
    s32 first1;
    s32 *sp0_at;
    u8 *arg0_10;
    s32 sp0[8];
    temp_r1 = M2C_FIELD(arg0_self, u8 *, 0xF0) * arg2;
    temp_r1_2 = (0 + (temp_r1 << 0x20) + (0x81020409 * temp_r1)) >> 0x20;
    temp_r4 = (temp_r1_2 >> 6) - (temp_r1_2 >> 0x1F);
    var_r5 = 0;
    u8 * arg0_in = arg0_self;
    temp_sl = M2C_FIELD(arg0_in, u8 **, 0x12C) + 0x74;
    if (!(arg4 == 0)) {
        if ((var_r5 = M2C_FIELD(arg0_self, Unk_sub_003363BC_Arg0 **, 0x130)) == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_5;
    }
    var_r5->m_18E = arg1;
    var_r5->m_198 = sub_main_003362FC((u32) temp_r4);
block_5:
    if (!(M2C_FIELD(arg0_self, u8 *, 0x27) == 0)) {
        var_r5 = M2C_FIELD(arg0_self, Unk_sub_003363BC_Arg0 **, 0x130);
        if (var_r5 == 0) {
            goto block_11;
        }
        if (!(var_r5->m_90[0] == 4)) {
            var_r5->m_18E = arg1;
            var_r5->m_198 = sub_main_003362FC((u32) temp_r4);
            var_r5->m_188 = arg3;
            goto block_23;
        }
        sub_main_0033662C(var_r5);
        goto block_11;
    }
    if (var_r5 == 0) {
block_11:
        temp_r0 = (s32 *)((u8 *)(&data_005BB2F4) + 4);
        temp_r3 = (s32 *)((u8 *)(&data_005BB2F4) + 0x10);
        s32 first1_2 = M2C_FIELD(&data_005BB2F4, s32 *, 4);
        s32 first2_2 = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        sp0[1] = first1_2;
        sp0[2] = first2_2;
        first1 = (s32) M2C_FIELD(temp_r0, s32 *, 8);
        Step1(arg0, arg1, arg3, arg4, var_r0_2, temp_r4, first1, sp0);
        sp0[5] = *temp_sl + M2C_FIELD(arg0_self, u8 *, 0xF5);
        arg0_10 = arg0_self + 0x10;
        u8 val = M2C_FIELD(arg0_self, u8 *, 0x83);
        var_r0 = sub_main_00335B5C(M2C_FIELD(arg0_self, u8 **, 0x12C), val, &sp0[0]);
        var_r5 = var_r0;
        if (var_r5 == 0) {
            return var_r0;
        }
        if (!(var_r5->m_190 == 0)) {
            var_r4 = M2C_FIELD(arg0_self, Unk_sub_003363BC_Arg0 **, 0x130);
            if (var_r4 == 0) {
                goto block_18;
            }
        } else {
block_18:
            goto block_22;
        }
loop_19:
        if (!(var_r4->m_190 != var_r5->m_190)) {
            sub_main_0032F26C(var_r4->m_90, 0x7EU);
            sub_main_0018F378((Unk_main_vtable_005DC668_Node *)var_r4);
        }
        var_r4 = (Unk_sub_003363BC_Arg0 *) var_r4->m_1A8;
        if (var_r4 != 0) {
            goto loop_19;
        }
block_22:
        var_r5->m_1A8 = (u32) M2C_FIELD(arg0_self, Unk_sub_003363BC_Arg0 **, 0x130);
        M2C_FIELD(arg0_self, Unk_sub_003363BC_Arg0 **, 0x130) = var_r5;
    }
block_23:
    s32 h0 = M2C_FIELD(arg0_self, u8 *, 0xF8);
    temp_r1_3 = h0;
    if (!((u32) temp_r1_3 > 0x7FU)) {
        sub_main_0032F398(var_r5->m_90, temp_r1_3);
    }
    temp_r1_4 = M2C_FIELD(arg0_self, u8 *, 0xF9);
    if (!((u32) temp_r1_4 > 0x7FU)) {
        sub_main_0032F320(var_r5->m_90, temp_r1_4);
    }
    temp_r1_5 = M2C_FIELD(arg0_self, u8 *, 0xFA);
    if (!((u32) temp_r1_5 > 0x7FU)) {
        var_r5->m_90[0x14] = temp_r1_5;
    }
    temp_r1_6 = M2C_FIELD(arg0_self, u8 *, 0xFB);
    if (!((u32) temp_r1_6 > 0x7FU)) {
        sub_main_0032F26C(var_r5->m_90, temp_r1_6);
    }
    temp_r1_7 = M2C_FIELD(arg0_self, s16 *, 0xFC);
    if (!((s32) temp_r1_7 > 0x7F)) {
        sub_main_0032F300(var_r5->m_90, temp_r1_7);
    }
    var_s0 = M2C_FIELD(arg0_self, f32 *, 0x88);
    if (!(M2C_FIELD(arg0_self, u8 *, 0x81) == 0)) {
        var_s0 += (f32) (M2C_FIELD(arg0_self, u8 *, 0xF6) - arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0_self, u8 *, 0xF7);
    if (temp_r0_2 == 0) {
        goto block_48;
    }
    if (!(var_s0 < 0.0f)) {
        var_s2 = var_s0;
    } else {
        var_s2 = -var_s0;
    }
    sub_main_003363BC(var_r5, ((s32) (var_s2 * (f32) (temp_r0_2 * temp_r0_2)) >> 5) * 5, 1U, var_s0);
    goto block_49;
block_48:
    sub_main_003363BC(var_r5, arg3, 0U, var_s0);
block_49:
    M2C_FIELD(arg0_self, u8 *, 0xF6) = arg1;
    if (!(M2C_FIELD(arg0_self, u8 *, 0x7B) == 0)) {
        var_r7 = 0;
    } else {
        var_r7 = 0xFF;
    }
    Part1(&var_r5->m_178, var_r7);
    Part2(&var_r5->m_178, var_r5, arg0_self);
    var_r5->m_18C = M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x12C), u8 *, 0x34);
    var_r5->m_18D = M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x12C), u8 *, 0x35);
    sub_main_00187BA4(var_r5->pad_1a4, M2C_FIELD(arg0_self, s8 *, 0x79));
    var_r0 = var_r5;
block_56:
    return var_r0;
}
