//@flags: fpreg
//! DllSangoZukan:0x000217C4 sub_DllSangoZukan_000217C4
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSangoZukan_00000180(void* allocation);
extern "C" s32 sub_DllSangoZukan_00000188(s32, s32);
extern "C" s32 sub_DllSangoZukan_000003E8(s32, int);
extern "C" s32 sub_DllSangoZukan_000003F0(void* mgr, u32 handle);
extern "C" s32 sub_DllSangoZukan_000003F8(void* data, s32 count);
extern "C" s32 sub_DllSangoZukan_00000560(u8 **);
extern "C" s32 sub_DllSangoZukan_00011F4C(u8 **);
extern "C" s32 sub_DllSangoZukan_000175F8(s32);
extern "C" s32 sub_DllSangoZukan_00017B00(u8 **);
extern "C" s32 sub_DllSangoZukan_00018E38(u8 **);
extern "C" s32 sub_DllSangoZukan_00028018(u8 **, s32, s32);












static __forceinline void Piece1(u8 *arg0, s32 kept) { { s32 * at = & M2C_FIELD ( M2C_FIELD ( M2C_FIELD ( arg0 , u8 * * , 0x18 ) , u8 * * , 0x2C ) , s32 * , 0xE0 ) ; * at = kept ; } }
//! DllSangoZukan:0x000217C4 sub_DllSangoZukan_000217C4
extern "C" s32 sub_DllSangoZukan_000217C4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 kept;
    u8 *arg5_1;
    u8 *arg3_0;
    u32 arg4_0;
    s32 temp_r0;
    void *temp_r0_21;
    s32 temp_r0_23;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_sb;
    s32 var_r4_3;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_20;
    u8 **temp_r0_22;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 *temp_r0_10;
    u8 *temp_r0_14;
    u8 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r7_2;
    u8 *temp_sl;
    {
        s32 rc = M2C_FIELD(arg0, s32 *, 0x65C);
        temp_r0 = rc;
    }
    temp_sl = arg0 + 0x400 + 0x25C;
    switch (temp_r0) {
    default:
        return 1;
    case 0:
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x610);
        if (!(temp_r0_2 == 0)) {
            sub_DllSangoZukan_00028018(temp_r0_2, arg1, arg2);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x630);
        if (!(temp_r0_3 == 0)) {
            sub_DllSangoZukan_00017B00(temp_r0_3);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x634);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(temp_r0_4, u8 *, 4) = 6U;
        }
        sub_DllSangoZukan_00000560(M2C_FIELD(arg0, u8 ***, 0x698));
        if (!(M2C_FIELD(arg0, s32 *, 0x684) == 3)) {
            temp_r0_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 ***, 0x44);
            if (temp_r0_5 != 0) {
                M2C_FIELD(temp_r0_5, s8 *, 4) = 6;
            }
        }
        {
            s32 *at_2 = &M2C_FIELD(temp_sl, s32 *, 0);
            *at_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1);
        }
    case 1:
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x610);
        var_r4 = 1;
        if (!(temp_r0_6 == 0)) {
            if (sub_DllSangoZukan_00011F4C(temp_r0_6) <= 0) {
            } else {
                var_r4 = 0;
            }
        }
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x630);
        if (!(temp_r0_7 == 0)) {
            if (sub_DllSangoZukan_00018E38(temp_r0_7) <= 0) {
            } else {
                var_r4 = 0;
            }
        }
        temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x634);
        if (!(temp_r0_8 == 0)) {
            if (M2C_FIELD(temp_r0_8, u8 *, 4) != 0) {
                var_r4 = 0;
            }
        }
        if (!(sub_DllSangoZukan_00000560(M2C_FIELD(arg0, u8 ***, 0x698)) != 0)) {
            var_r4 = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x684) != 3) {
            temp_r0_9 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 ***, 0x44);
            if (temp_r0_9 != 0 && M2C_FIELD(temp_r0_9, u8 *, 4) != 0) {
                return 1;
            }
        }
        if (var_r4 == 0) {
            return 1;
        }
        temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x634);
        if (!(temp_r0_10 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_10);
            M2C_FIELD(arg0, u8 **, 0x634) = 0;
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x610);
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
            M2C_FIELD(arg0, u8 ***, 0x610) = 0;
        }
        temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x630);
        if (!(temp_r0_12 == 0)) {
            M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 4)(temp_r0_12);
            M2C_FIELD(arg0, u8 ***, 0x630) = 0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x684) == 3)) {
            temp_r0_13 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 ***, 0x44);
            if (temp_r0_13 != 0) {
                M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 4)(temp_r0_13);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 ***, 0x44) = 0;
            }
        }
        {
            s32 *at_7 = &M2C_FIELD(temp_sl, s32 *, 0);
            *at_7 = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1);
        }
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x684) != 3) {
            sub_DllSangoZukan_000175F8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x48));
            if (M2C_FIELD(arg0, s32 *, 0x684) != 3) {
                temp_r0_14 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30);
                if (temp_r0_14 != 0) {
                    sub_DllSangoZukan_000003E8(M2C_FIELD(temp_r0_14, s32 *, 0x20), 0);
                }
            }
        }
        kept = 0;
        Piece1(arg0, kept);
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x698);
        if (!(temp_r0_15 == 0)) {
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 4)(temp_r0_15);
            M2C_FIELD(arg0, u8 ***, 0x698) = 0;
        }
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x69C);
        if (!(temp_r0_16 == 0)) {
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
            M2C_FIELD(arg0, u8 ***, 0x69C) = 0;
        }
        temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x690);
        if (!(temp_r0_17 == 0)) {
            M2C_FIELD(*temp_r0_17, s32 (**)(u8 **), 4)(temp_r0_17);
            M2C_FIELD(arg0, u8 ***, 0x690) = 0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x694) == 0)) {
            _ZdlPv(*(u32 *)((u8 *)arg0 + 0x694));
            M2C_FIELD((arg0 + 0x400), s32 *, 0x294) = 0;
        }
        temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x6AC);
        if (!(temp_r0_18 == 0)) {
            M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 4)(temp_r0_18);
            M2C_FIELD(arg0, u8 ***, 0x6AC) = 0;
        }
        sub_DllSangoZukan_00000188(M2C_FIELD((arg0 + 0x400), s32 *, 0x23C), M2C_FIELD(((arg0 + 0x400) + 0x23C), s32 *, 4));
        temp_r0_20 = M2C_FIELD(arg0, u8 ***, 0x640);
        if (!(temp_r0_20 == 0)) {
            M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 4)(temp_r0_20);
        }
        M2C_FIELD(arg0, u8 ***, 0x640) = 0;
        M2C_FIELD(arg0, s32 *, 0x63C) = 0;
        arg5_1 = arg0;
        M2C_FIELD(arg0, s32 *, 0x638) = 0;
        sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x3C));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg5_1, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        sub_DllSangoZukan_000003F0(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), void **, 0x50), M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        arg3_0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C);
        sub_DllSangoZukan_000003F8(M2C_FIELD(arg3_0, void **, 0x50), M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        temp_r0_21 = M2C_FIELD(arg0, void **, 0x2C);
        if (!(temp_r0_21 == 0)) {
            sub_DllSangoZukan_00000180(temp_r0_21);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x684) == 3)) {
            var_sb = 0;
            temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34);
            do {
                var_r4_2 = 0;
                do {
                    if (!(M2C_FIELD(temp_r5, u8 *, 0xE0) == var_r4_2)) {
                        temp_r0_22 = M2C_FIELD((temp_r5 + (var_sb * 0x1C) + (var_r4_2 * 4)), u8 ***, 0xC);
                        if (temp_r0_22 != 0) {
                            M2C_FIELD(*temp_r0_22, s32 (**)(u8 **), 4)(temp_r0_22);
                            M2C_FIELD((temp_r5 + (var_sb * 0x1C) + (var_r4_2 * 4)), u8 ***, 0xC) = 0;
                        }
                    }
                    var_r4_2 += 1;
                } while (var_r4_2 < 7);
                var_sb += 1;
            } while (var_sb < 7);
            M2C_FIELD(temp_r5, s8 *, 0xE1) = 0;
            var_r4_3 = 0;
            temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x38);
            do {
                u8 rhs = (u8)var_r4_3;
                if (!(M2C_FIELD(temp_r5_2, u8 *, 0x94) == rhs)) {
                    temp_r7_2 = temp_r5_2 + (var_r4_3 * 4);
                    temp_r1 = M2C_FIELD(temp_r7_2, s32 *, 0x20);
                    if (temp_r1 != 0xFFFF) {
                        sub_DllSangoZukan_000003F8(M2C_FIELD(temp_r5_2, void **, 0x18), temp_r1);
                        M2C_FIELD(temp_r7_2, s32 *, 0x20) = 0xFFFF;
                    }
                }
                var_r4_3 += 1;
            } while ((s32) var_r4_3 < 7);
            M2C_FIELD(temp_r5_2, s8 *, 0x95) = 0;
        }
        M2C_FIELD(temp_sl, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x65C) + 1);
    case 3:
        temp_r0_23 = M2C_FIELD(arg0, u8 *, 4) + 1;
        arg4_0 = 0xAAAAAAAB;
        M2C_FIELD(arg0, u8 *, 4) = (u8) (temp_r0_23 + (((u32) MULTU_HI(arg4_0, temp_r0_23) >> 3) * -0xC));
        return 0;
    }
}
