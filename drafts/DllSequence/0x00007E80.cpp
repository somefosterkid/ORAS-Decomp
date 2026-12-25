//! DllSequence:0x00007E80 sub_DllSequence_00007E80
#include "types.h"
#include <string.h>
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


extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllSequence_00000248(u32 size, void* heap);
extern "C" s32 sub_DllSequence_00000290(u8 ** *, int);
extern "C" s32 sub_DllSequence_00000298(u8 ** *);
extern "C" s32 sub_DllSequence_00000458(...);
extern "C" s32 sub_DllSequence_00000460(s32, s32 *, s32, M2C_UNK32 *, s32 *);
extern "C" s32 sub_DllSequence_00000468(s32, s32, s32, s32, s32 *);
extern "C" u8 **sub_DllSequence_00000470(u8 **);
extern "C" s32 sub_DllSequence_00000478(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSequence_00000480(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSequence_00000540(u8 ** *);
extern "C" s32 sub_DllSequence_00000548(u8 ** *, s32);
extern "C" s32 sub_DllSequence_00000550(u8 **);
extern "C" s32 sub_DllSequence_00000558(...);
extern "C" s32 sub_DllSequence_00000560(s32 * *, int);















extern s32 data_DllSequence_000177A0;
extern s32 data_DllSequence_000237F4;

static inline void TwinHeld(M2C_UNK32 *sp18, int kHeld)
{
    sp18[1] = kHeld;
}

static __forceinline void Call1(s32 * * const &a0) { sub_DllSequence_00000560(a0, 0); }
extern "C" void sub_DllSequence_00007E80(u8 *arg0) {
    s32 *sp0;
    u8 **sp4;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_8;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_gt;
    s32 var_r5;
    u32 var_r5_2;
    u8 **temp_r0_10;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 **var_r0_2;
    u8 *temp_r0_11;
    u8 *temp_r1_2;
    int kHeld3F800000;
    u8 *sp8[4];
    M2C_UNK32 sp18[4];
    M2C_UNK32 var_r0;
    kHeld3F800000 = 0x3F800000;
    if (!(M2C_FIELD(arg0, s32 *, 0x60) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
            goto block_3;
        }
    } else {
block_3:
        sp18[0] = 0x10000;
        TwinHeld(sp18, 65536);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x64);
        if (!(temp_r0 != 1)) {
            var_r0 = 0x20000;
        } else {
            if (!(temp_r0 != 2)) {
                var_r0 = 0x30000;
                goto block_8;
            }
            goto block_9;
        }
block_8:
        sp18[1] = var_r0;
block_9:
        temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x300);
        sub_DllSequence_00000540(&sp4);
        sub_DllSequence_00000548(&sp4, M2C_FIELD(arg0, s32 *, 0x58));
        sub_DllSequence_00000458(M2C_FIELD(arg0, s32 *, 0x40), sub_DllSequence_00000290(&sp4, 0));
        sub_DllSequence_00000460(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 **, 0x44), M2C_FIELD(arg0, s32 *, 0x48), &sp18[0], M2C_FIELD(arg0, s32 **, 0x44));
        sub_DllSequence_00000468(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(((u8 *) (arg0 + 0x40)), s32 *, 4), M2C_FIELD(((u8 *) (arg0 + 0x40)), s32 *, 8), temp_r6, M2C_FIELD(arg0, s32 **, 0x50));
        sub_DllSequence_00000298(&sp4);
block_10:
        var_r0_2 = sub_DllSequence_00000248(0x17C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), void **, 0));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllSequence_00000470(var_r0_2);
        }
        M2C_FIELD(arg0, u8 ***, 0x3C) = var_r0_2;
        {
            s32 *at = &M2C_FIELD(sp8, s32 *, 0x4);
            *at = 1;
        }
        M2C_FIELD(sp8, u8 *, 0xC) = 0;
        M2C_FIELD(sp8, s32 *, 0x8) = 4;
        sp8[0] = (u8 *)4;
        sp4 = &sp8[0];
        sp0 = 0;
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 0xC);
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x3C), s32 (**)(u8 **, s32, s32, s32), 0x104)(M2C_FIELD(arg0, u8 ***, 0x3C), M2C_FIELD(temp_r1_2, s32 *, 4), M2C_FIELD((temp_r1_2 + 4), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x38));
        var_r5 = 0;
        if (!(sub_DllSequence_00000550(M2C_FIELD(arg0, u8 ***, 0x3C)) <= 0)) {
loop_15:
            sp18[0] = kHeld3F800000;
            sp18[1] = 0;
            M2C_FIELD(sp18, f32 *, 0x8) = 0.0f;
            M2C_FIELD(sp18, f32 *, 0xC) = 0.0f;
            u8 ** val = M2C_FIELD(arg0, u8 ***, 0x3C);
            sub_DllSequence_00000558(val, var_r5, ((s32 *)"MirrorMatrix0"), &sp18[0]);
            sp18[0] = 0;
            sp18[1] = 0x3F800000;
            sp18[0] = 0;
            sp18[1] = 0;
            M2C_FIELD(sp18, f32 *, 0x8) = 1.0f;
            M2C_FIELD(sp18, f32 *, 0xC) = 0.0f;
            sub_DllSequence_00000558(M2C_FIELD(arg0, u8 ***, 0x3C), var_r5, (s32 *)"MirrorMatrix2", &sp18[0]);
            sp18[0] = kHeld3F800000;
            sp18[1] = kHeld3F800000;
            M2C_FIELD(sp18, f32 *, 0x8) = 1.0f;
            M2C_FIELD(sp18, f32 *, 0xC) = 1.0f;
            sub_DllSequence_00000558(M2C_FIELD(arg0, u8 ***, 0x3C), var_r5, (s32 *)"MirrorEnable", &sp18[0]);
            var_r5 += 1;
            if (sub_DllSequence_00000550(M2C_FIELD(arg0, u8 ***, 0x3C)) > var_r5) {
                goto loop_15;
            }
        }
        sp0 = &data_DllSequence_000177A0;
        sp4 = M2C_FIELD(arg0, u8 ***, 0x3C);
        Call1(&sp0);
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (!(temp_r0_4 == 0xAB)) {
            if (temp_r0_4 == 0xAC) {
                goto block_19;
            }
        } else {
block_19:
            var_r5_2 = 0;
            goto loop_22;
        }
        goto block_28;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x300);
    sub_DllSequence_00000540(&sp4);
    sub_DllSequence_00000548(&sp4, M2C_FIELD(arg0, s32 *, 0x58));
    sub_DllSequence_00000458(M2C_FIELD(arg0, s32 *, 0x40), sub_DllSequence_00000290(&sp4, 0));
    sub_DllSequence_00000468(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(((u8 *) (arg0 + 0x40)), s32 *, 4), M2C_FIELD(((u8 *) (arg0 + 0x40)), s32 *, 8), temp_r5, M2C_FIELD(arg0, s32 **, 0x50));
    sub_DllSequence_00000298(&sp4);
    goto block_10;
loop_22:
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x3C);
    temp_r6_2 = M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 0xA0)(temp_r0_6);
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x3C);
    temp_r0_8 = M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0xA8)(temp_r0_7, M2C_FIELD((&data_DllSequence_000237F4 + var_r5_2), s32 *, 0));
    if (temp_r0_8 >= 0 && temp_r6_2 > temp_r0_8) {
        temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x3C);
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, s32), 0xB4)(temp_r0_9, temp_r0_8, 0);
    } else {
        sub_DllSequence_00000220(0, 0, 0);
    }
    var_r5_2 += 1;
    if (var_r5_2 < 4U) {
        goto loop_22;
    }
block_28:
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x3C);
    M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32), 0x48)(temp_r0_10, 0);
    temp_r0_11 = M2C_FIELD(arg0, u8 **, 0xC);
    sub_DllSequence_00000478(M2C_FIELD(temp_r0_11, void **, 0xC), M2C_FIELD(arg0, u8 ***, 0x3C), M2C_FIELD(temp_r0_11, s32 *, 0x1C));
    if (!(M2C_FIELD(arg0, s32 *, 0x34) != -1)) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x18);
    }
    sub_DllSequence_00000480(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), void **, 0xC), M2C_FIELD(arg0, u8 ***, 0x3C), M2C_FIELD(arg0, s32 *, 0x34));
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x1C) != M2C_FIELD(arg0, s32 *, 0x20)) {
            return;
        }
    } else {
block_33:
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
    return;
}
