//@flags: fpreg
//! DllBattle:0x00020788 sub_DllBattle_00020788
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(...);
extern "C" s32 sub_DllBattle_00069DB4(u8 *, s32);
extern "C" s32 sub_DllBattle_0006E3E0(u8 *, u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_0006F7CC(...);
extern "C" s32 sub_DllBattle_0006F9A0(u8 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0006FB18(...);
extern "C" s32 sub_DllBattle_00070FD0(s32 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_000C5300(u8 *, u8 *);















extern s32 data_DllBattle_001092B0;

static __forceinline bool IsDead(u8 *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00020788(u8 *arg0, s32 arg1) {
    s32 *sp8;
    u8 *spC;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r7_2;
    u32 var_r6;
    u8 temp_r4;
    u8 temp_r4_3;
    u8 temp_r7_3;
    u8 *temp_r4_2;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r8;
    u8 *var_r0;
    u8 *var_r4;
    var_r6 = 0;
    if (IsIndexValid(0, (u32) *M2C_FIELD(arg0, u8 **, 0xDC0))) {
        spC = arg0 + 0x4000 + 0x328;
        sp8 = (s32 *)(arg0 + 0x4000 + 0x37C);
        do {
            temp_r7 = M2C_FIELD(arg0, s32 *, 8);
            temp_r4 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xDC0) + (var_r6 + 1)), u8 *, 0);
            if ((u32) temp_r4 >= 0x18U) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r4_2 = (u8 *) (temp_r7 + (temp_r4 * 4));
            if (M2C_FIELD(temp_r4_2, u8 **, 0x84) == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            {
                temp_r8 = M2C_FIELD(temp_r4_2, u8 **, 0x84);
            }
            temp_r7_2 = M2C_FIELD(arg0, s32 *, 8);
            temp_r4_3 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xDC0) + (var_r6 + 0x15)), u8 *, 0);
            if ((u32) temp_r4_3 >= 0x18U) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r4_4 = (u8 *) (temp_r7_2 + (temp_r4_3 * 4));
            if (M2C_FIELD(temp_r4_4, u8 **, 0x84) == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r4_5 = M2C_FIELD(temp_r4_4, u8 **, 0x84);
            if ((sub_DllBattle_00000828(M2C_FIELD(temp_r8, s32 *, 0), 2) == 0) && (!IsDead(temp_r8))) {
                temp_r0 = sub_DllBattle_00070FD0(sp8);
                s32 arg1_c = arg1;
                sub_DllBattle_000718D0(temp_r0);
                sub_DllBattle_0007180C(2, M2C_FIELD(temp_r8, u8 *, 0x19));
                sub_DllBattle_0007180C(3, M2C_FIELD(temp_r4_5, u8 *, 0x19));
                sub_DllBattle_0007180C(0x12, arg1_c);
                sub_DllBattle_00071748(0x53, 0);
                sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, 9));
                s32 temp_r0_in = temp_r0;
                *sp8 = temp_r0_in;
                sub_DllBattle_0006F9A0(arg0, arg1, temp_r8, M2C_FIELD(arg0, u8 **, 0x40FC));
                M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x40FC)), s32 *, 0x10) = (s32) (M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x40FC)), s32 *, 0x10) | 1);
                sub_DllBattle_0006F7CC(spC, arg0, temp_r8, M2C_FIELD((M2C_FIELD(arg0, u8 **, 0xDC0) + (var_r6 + 0xB)), u8 *, 0), M2C_FIELD(arg0, u8 **, 0x40FC), M2C_FIELD(arg0, s32 *, 0x1264));
                temp_r7_3 = M2C_FIELD(temp_r8, u8 *, 0x19);
                var_r4 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
                if (var_r4 != 0) {
                    do {
                        if ((M2C_FIELD(var_r4, u8 *, 0x10) == 0) && (M2C_FIELD(var_r4, u8 *, 0x3B) == temp_r7_3)) {
                            if (sub_DllBattle_000C5300(var_r4, var_r4 + 0x1C) != 0) {
                                M2C_FIELD(var_r4, s32 *, 0x18) = (s32) (M2C_FIELD(var_r4, s32 *, 0x18) | 0x02000000);
                            }
                        }
                        var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                    } while (var_r4 != 0);
                }
                sub_DllBattle_0006FB18(temp_r8, arg1, sub_DllBattle_0007A934(temp_r8, 0xC));
                sub_DllBattle_0006E3E0(arg0, temp_r8, M2C_FIELD(arg0, u8 **, 0x40FC), M2C_FIELD(arg0, s32 *, 0x1264));
                sub_DllBattle_00069DB4(temp_r8, arg1);
                var_r0 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
                u8 temp_r1 = M2C_FIELD(temp_r8, u8 *, 0x19);
                if (var_r0 != 0) {
                    do {
                        if ((M2C_FIELD(var_r0, u8 *, 0x10) == 0) && (M2C_FIELD(var_r0, u8 *, 0x3B) == temp_r1)) {
                            M2C_FIELD(var_r0, s32 *, 0x18) = (s32) (M2C_FIELD(var_r0, s32 *, 0x18) & ~0x02000000);
                        }
                        var_r0 = M2C_FIELD(var_r0, u8 **, 4);
                    } while (var_r0 != 0);
                }
            }
            var_r6 += 1;
        } while ((u32) *M2C_FIELD(arg0, u8 **, 0xDC0) > var_r6);
    }
}
