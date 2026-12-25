//! DllSequence:0x0000A0B0 sub_DllSequence_0000A0B0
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSequence_00000280(void* allocation);
extern "C" u8 *sub_DllSequence_000002C8(u8 *, u8 *);
extern "C" s32 sub_DllSequence_000002D0(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllSequence_00000510(void* p);
extern "C" s32 sub_DllSequence_00000708(...);
extern "C" s32 sub_DllSequence_00000740(s32);
extern "C" s32 sub_DllSequence_00000748(s32);
extern "C" s32 sub_DllSequence_00000750(void* p, s32 id);
extern "C" s32 sub_DllSequence_00001A0C(...);











static inline void TwinHeld(u8 * temp_r6, u8 * var_r5_2, int kHeld)
{
    if (!(M2C_FIELD(var_r5_2, u8 *, 0x26) != kHeld)) {
      M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r6);
      M2C_FIELD(temp_r6, s8 *, 0x2A) = 1;
    }
}

extern "C" void sub_DllSequence_0000A0B0(u8 *arg0, s32 arg1) {
    u8 *arg0_s = arg0;
    s32 temp_r0_4;
    s32 var_r5_4;
    u32 var_r5;
    u8 **temp_r0_11;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **temp_r6_2;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r6;
    u8 *var_r5_2;
    u8 *var_r5_3;
    if (M2C_FIELD(arg0, u8 **, 0xC) == 0) {
        return;
    }
    if (!(arg1 != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x28) != 1) {
            goto block_4;
        }
        sub_DllSequence_00000220(0, 0, 0);
    }
block_4:
    M2C_FIELD(arg0, u8 *, 0x28) = 0U;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xC);
    if (!(M2C_FIELD(temp_r0, s32 *, 0x2B4) == 0)) {
        var_r5 = 0;
        if (!(!IsIndexValid(0, (u32) M2C_FIELD(temp_r0, u32 *, 0x2B8)))) {
            do {
                temp_r0_2 = M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2B4) + (var_r5 * 4)), u8 ***, 0);
                if (!(temp_r0_2 == 0)) {
                    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
                    M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2B4) + (var_r5 * 4)), s32 *, 0) = 0;
                }
                var_r5 += 1;
            } while ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u32 *, 0x2B8) > var_r5);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2B4) == 0) {
                goto block_11;
            }
        }
        sub_DllSequence_00000510(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), void **, 0x2B4));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2B4) = 0;
    }
block_11:
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 ***, 0x2B0);
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 ***, 0x2B0) = 0;
    }
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2BC);
    if (!(temp_r0_4 == 0)) {
        sub_DllSequence_00000740(temp_r0_4);
        _ZdlPv();
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x2BC) = 0;
    }
    sub_DllSequence_00000748(M2C_FIELD(arg0, s32 *, 0x10));
    {
        u8 * rc = M2C_FIELD(arg0, u8 **, 0x20);
        var_r5_2 = rc;
    }
    if (var_r5_2 != (arg0 + 0x20)) {
loop_18:
        temp_r6 = var_r5_2 - 4;
        TwinHeld(temp_r6, var_r5_2, 0);
        var_r5_2 = M2C_FIELD(var_r5_2, u8 **, 0);
        u8 *arg0_s_20 = arg0_s + 0x20;
        if (var_r5_2 != (arg0_s_20)) {
            goto loop_18;
        }
    }
    var_r5_3 = M2C_FIELD(arg0_s, u8 **, 0x20);
    if (!(var_r5_3 == (arg0_s + 0x20))) {
        do {
            temp_r6_2 = (u8 **) (var_r5_3 - 4);
            {
                u8 * val = arg0_s + 0x1C;
                var_r5_3 = sub_DllSequence_000002C8(val, var_r5_3);
            }
            if (!(((s32) (temp_r6_2 == 0)))) {
                M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 0x1C)(temp_r6_2);
                M2C_FIELD(*temp_r6_2, s32 (**)(u8 **), 4)(temp_r6_2);
            }
        } while (var_r5_3 != (arg0_s + 0x20));
    }
    sub_DllSequence_000002D0(arg0_s + 0x1C, M2C_FIELD(arg0_s, u8 **, 0x20), arg0_s + 0x20);
    sub_DllSequence_00001A0C(M2C_FIELD(arg0_s, u8 **, 0xC) + 0x14C);
    temp_r0_5 = M2C_FIELD(arg0_s, u8 **, 0xC);
    if (!(M2C_FIELD(temp_r0_5, u8 ***, 0x160) == 0)) {
        var_r5_4 = 0;
        if (!((s32) M2C_FIELD(temp_r0_5, s32 *, 0x168) <= 0)) {
            do {
                temp_r0_6 = M2C_FIELD(arg0_s, u8 **, 0xC);
                sub_DllSequence_00000708(M2C_FIELD(temp_r0_6, s32 *, 0xC), M2C_FIELD((M2C_FIELD(temp_r0_6, s32 *, 0x164) + (var_r5_4 * 4)), s32 *, 0));
                temp_r0_7 = M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), s32 *, 0x164) + (var_r5_4 * 4)), u8 ***, 0);
                M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 0x10)(temp_r0_7);
                temp_r0_8 = M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), s32 *, 0x164) + (var_r5_4 * 4)), u8 ***, 0);
                if (!(temp_r0_8 == 0)) {
                    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
                }
                var_r5_4 += 1;
            } while ((s32) M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), s32 *, 0x168) > var_r5_4);
        }
        sub_DllSequence_00000510(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), void **, 0x164));
        temp_r0_9 = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), u8 ***, 0x160);
        if (!(temp_r0_9 == 0)) {
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
        }
        M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), u8 ***, 0x160) = 0;
        sub_DllSequence_00000280(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), void **, 0x16C));
    }
    sub_DllSequence_00000750(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), void **, 0x27C), 0x98);
    sub_DllSequence_00000750(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), void **, 0x27C), 0x69);
    temp_r0_10 = M2C_FIELD(arg0_s, u8 **, 0xC);
    if (!(M2C_FIELD(temp_r0_10, u8 *, 0x2FC) == 0)) {
        sub_DllSequence_00000750(M2C_FIELD(temp_r0_10, void **, 0x27C), 0x15);
        M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xC), u8 *, 0x2FC) = 0U;
    }
    temp_r0_11 = M2C_FIELD(arg0_s, u8 ***, 0x14);
    if (!(temp_r0_11 == 0)) {
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
        M2C_FIELD(arg0_s, u8 ***, 0x14) = 0;
    }
block_37:
    return;
}
