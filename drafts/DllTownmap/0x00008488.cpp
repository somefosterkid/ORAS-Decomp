//@flags: fpreg
//! DllTownmap:0x00008488 sub_DllTownmap_00008488
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
#define BSWAP16(x) ((u16) M2C_rev16((u32) (x)))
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" u16 sub_DllTownmap_00000258(s32, u16);
extern "C" s32 sub_DllTownmap_000002F0(void* dst, const void* src, u32 size);
extern "C" u32 sub_DllTownmap_000003B0(s32);
extern "C" u16 *sub_DllTownmap_000003B8(s32, u32);
extern "C" u8 *sub_DllTownmap_00000578(int, u32, int);
extern "C" void *sub_DllTownmap_00000640(int, u32, int);
extern "C" s32 sub_DllTownmap_00000648(s32, u16 *);
extern "C" s32 *sub_DllTownmap_00000650(s32, u32);
extern "C" s32 sub_DllTownmap_00000668(...);
extern "C" s32 sub_DllTownmap_00000678(void* p);
extern "C" s32 sub_DllTownmap_00000828(u8 *, int);
extern "C" u8 *sub_DllTownmap_00000830(u8 *, u32);
extern "C" s32 sub_DllTownmap_00000838(...);
extern "C" s32 sub_DllTownmap_00000840(...);
extern "C" s32 sub_DllTownmap_00000848(void);

















static __forceinline void Call1(u8 * a0, const int &a1) { sub_DllTownmap_00000828(a0, a1); }
static __forceinline bool Ask1(u32 var_r5_2, u32 arg2) {
    if (var_r5_2 < arg2) {
        return true;
    }
    return false;
}

extern "C" void sub_DllTownmap_00008488(u8 *arg0, s32 arg1, u32 arg2) {
    u32 sp0;
    u8 *sp4;
    s32 *sp8;
    s32 spC;
    s32 *var_r2;
    u8 *temp_fp;
    u8 *temp_fp_c;
    s32 temp_r0;
    u8 *temp_r0_p;
    s32 temp_r2;
    u16 *temp_r0_3;
    u32 temp_r0_2;
    u16 temp_sb;
    u16 temp_sl;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r5;
    u32 var_r1;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r8;
    u8 *var_r0;
    u8 *temp_fp_2;
    u8 *temp_r1_2;
    u8 *temp_r3;
    u8 *temp_r7;
    u8 *temp_sl_2;
    temp_r0_p = arg0 + 0x3400 + 0xB4;
    Call1(temp_r0_p, arg2 * 0x48);
    var_r5 = 0;
    if (!(arg2 <= 0U)) {
loop_1:
        if (!((var_r0 = sub_DllTownmap_00000578(0x38, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), u32 *, 4), 1)) == 0)) {
            var_r0 = sub_DllTownmap_00000830(var_r0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), u32 *, 4));
        }
        M2C_FIELD((arg0 + (var_r5 * 4)), u8 **, 0x32D4) = var_r0;
        temp_r0_2 = *(u16 *)(arg1 + (var_r5 * 0x10));
        temp_r3 = arg0 + (var_r5 * 2);
        var_r5 += 1;
        M2C_FIELD(temp_r3, u16 *, 0x3414) = temp_r0_2;
        if (var_r5 < arg2) {
            goto loop_1;
        }
    }
    temp_r5 = (arg2 >> 5) + 1;
    temp_fp = (u8 *)(sub_DllTownmap_00000640(temp_r5 * 4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), u32 *, 4), 1));
    temp_fp_c = temp_fp;
    if (temp_r5 != 0) {
        var_r2 = (s32 *)(temp_fp_c - 4);
        if (!(!(temp_r5 & 1))) {
            var_r2 = (s32 *)((u8 *)(var_r2) + 4);
            *var_r2 = 0;
        }
        var_r1 = temp_r5 >> 1;
        if (var_r1 == 0) {
            goto block_9;
        }
loop_8:
        M2C_FIELD(var_r2, s32 *, 4) = 0;
        var_r2 = (s32 *)((u8 *)(var_r2) + 8);
        var_r1 -= 1;
        *var_r2 = 0;
        if (var_r1 != 0) {
            goto loop_8;
        }
    }
block_9:
    sub_DllTownmap_00000838(arg0 + 0x3400 + 0x14, arg0 + 0x3000 + 0x2D4, temp_r0_p, arg2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), u32 *, 4));
    sp0 = 0;
    if (!(sub_DllTownmap_000003B0(M2C_FIELD(arg0, s32 *, 0x80)) <= 0U)) {
        s32 temp_r1;
loop_10:
        temp_r0_3 = sub_DllTownmap_000003B8(M2C_FIELD(arg0, s32 *, 0x80), sp0);
        if (sub_DllTownmap_00000648(M2C_FIELD(arg0, s32 *, 0x80), temp_r0_3) != 0) {
            sp8 = sub_DllTownmap_00000650(M2C_FIELD(arg0, s32 *, 0x80), sp0);
            temp_sl = sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x80), *temp_r0_3);
            var_r5_2 = 0;
            if (!(!IsIndexValid(0, arg2))) {
                spC = (s32) temp_sl;
            } else {
                goto block_19;
            }
loop_14:
            if ((u32) M2C_FIELD(arg0, u32 *, 0x32B0) >= 0x50U) {
                goto block_19;
            }
            temp_r7 = (u8 *) (arg1 + (var_r5_2 * 0x10));
            if (!(sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(temp_r7, u16 *, 8)) != temp_sl)) {
                temp_r0_4 = var_r5_2 >> 5;
                temp_r2 = *(s32 *)(temp_fp_c + (temp_r0_4 * 4));
                temp_r1 = 1 << (var_r5_2 & 0x1F);
                if (!(temp_r2 & temp_r1)) {
                    temp_r1_2 = arg0 + (var_r5_2 * 4);
                    *(s32 *)(temp_fp_c + (temp_r0_4 * 4)) = temp_r2 | temp_r1;
                    sp4 = temp_r1_2 + 0x3000;
                    {
                        u16 *at_4 = &M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0xB0);
                        *at_4 = (u16) M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x32D4), u16 *, 0x12);
                    }
                    {
                        s32 *at_5 = &M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), s32 *, 0xB8);
                        *at_5 = (s32) M2C_FIELD(temp_r7, s32 *, 4);
                    }
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0xB2) = (u16) M2C_FIELD(temp_r7, u16 *, 8);
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0xB4) = (u16) spC;
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0xB6) = (u16) *sp8;
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0x148) = (u16) M2C_FIELD(temp_r7, u16 *, 0xA);
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0x14A) = (u16) M2C_FIELD(temp_r7, u16 *, 0xC);
                    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0)), u16 *, 0x14C) = (u16) M2C_FIELD(temp_r7, u16 *, 0xE);
                    sub_DllTownmap_00000840(M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x32D4), s32 *, 0x28), arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0) + 0x104, 0xD);
                    sub_DllTownmap_00000840(M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x32D4), s32 *, 0x2C), arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0) + 0x100 + 0x1E, 0x15);
                    sub_DllTownmap_00000668(arg0 + (M2C_FIELD(arg0, u32 *, 0x32B0) * 0xA0) + 0xBC, arg0 + (var_r5_2 * 0x48) + 0x3400 + 0xB4, 0x48);
                    M2C_FIELD(arg0, u32 *, 0x32B0) = (u32) (M2C_FIELD(arg0, u32 *, 0x32B0) + 1);
                }
            }
            var_r5_2 += 1;
            if (Ask1(var_r5_2, arg2)) {
                goto loop_14;
            }
        }
block_19:
        sp0 += 1;
        if (sub_DllTownmap_000003B0(M2C_FIELD(arg0, s32 *, 0x80)) > sp0) {
            goto loop_10;
        }
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x32B0) == arg2)) {
        sub_DllTownmap_00000210(0, 0, 0);
    }
    sub_DllTownmap_00000678(temp_fp_c);
    var_r5_3 = 0;
    if (!(arg2 <= 0U)) {
loop_23:
        if (!(M2C_FIELD((arg0 + (var_r5_3 * 4)), s32 *, 0x32D4) == 0)) {
            sub_DllTownmap_00000848();
            _ZdlPv();
        }
        var_r5_3 += 1;
        if (var_r5_3 < arg2) {
            goto loop_23;
        }
    }
    temp_fp_2 = sub_DllTownmap_00000578(0xA0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), u32 *, 4), 1);
    var_r8 = 0;
    for (;;) {
        temp_r0_5 = M2C_FIELD(arg0, u32 *, 0x32B0);
        if (!(var_r8 < temp_r0_5)) {
            _ZdlPv(temp_fp_2);
            return;
        }
        var_r5_4 = var_r8 + 1;
        temp_sb = M2C_FIELD((arg0 + (var_r8 * 0xA0)), u16 *, 0xB6);
        var_r8 = var_r5_4;
        if (var_r5_4 >= temp_r0_5) {
            continue;
        }
loop_30:
        if (!(M2C_FIELD(((u8 *) (arg0 + (var_r5_4 * 0xA0))), u16 *, 0xB6) != temp_sb)) {
            temp_sl_2 = arg0 + (var_r8 * 0xA0);
            sub_DllTownmap_000002F0(temp_fp_2, temp_sl_2 + 0xB0, 0xA0);
            u8 * val = temp_sl_2 + 0xB0;
            sub_DllTownmap_000002F0(val, ((u8 *) (arg0 + (var_r5_4 * 0xA0))) + 0xB0, 0xA0);
            sub_DllTownmap_000002F0(((u8 *) (arg0 + (var_r5_4 * 0xA0))) + 0xB0, temp_fp_2, 0xA0);
            var_r8 += 1;
        }
        var_r5_4 += 1;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x32B0) > var_r5_4) {
            goto loop_30;
        }
    }
}
