//@flags: fpreg
//! DllDendouDemo:0x00002BE4 sub_DllDendouDemo_00002BE4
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllDendouDemo_00000330(u8 **);
extern "C" s32 sub_DllDendouDemo_000003D8(u8 **, int, int);
extern "C" s32 sub_DllDendouDemo_000004E0(s32);
extern "C" s32 sub_DllDendouDemo_000004E8(s32, s32);
extern "C" s32 sub_DllDendouDemo_000004F0(s32, s32);
extern "C" s32 sub_DllDendouDemo_000005C8(s32, s32);
extern "C" s32 sub_DllDendouDemo_000005D0(s32, s32);
extern "C" s32 sub_DllDendouDemo_000005D8(s32);
extern "C" s32 sub_DllDendouDemo_000005E0(s32);
extern "C" s32 sub_DllDendouDemo_000005E8(void);
extern "C" s32 sub_DllDendouDemo_000005F0(s32, s32, int, int);
extern "C" s32 sub_DllDendouDemo_000005F8(u8 **);
extern "C" s32 sub_DllDendouDemo_00000600(...);
extern "C" s32 sub_DllDendouDemo_00000608(...);
extern "C" s32 sub_DllDendouDemo_00000610(...);
extern "C" s32 sub_DllDendouDemo_00000618(u8 **);
extern "C" s32 sub_DllDendouDemo_00000620(u8 **);


















extern "C" s32 sub_DllDendouDemo_00002BE4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 var_r8;
    u32 var_r5;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    if (!(M2C_FIELD(arg0, u8 ***, 8) != 0)) {
        return 1;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x58);
    if (temp_r5 == 0) goto block_14;
    temp_r0 = M2C_FIELD(temp_r5, s32 *, 0xC);
    if (!(temp_r0 == 0)) {
        temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x10);
        if (!(temp_r1 == 0)) {
            if (sub_DllDendouDemo_000005C8(temp_r0, temp_r1) == 0) goto block_62;
            if (M2C_FIELD(temp_r5, u8 *, 0x18) == 1) goto block_21;
            sub_DllDendouDemo_000005D0(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10));
            M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        }
        if (sub_DllDendouDemo_000005D8(M2C_FIELD(temp_r5, s32 *, 0xC)) == 0) goto block_62;
        temp_r0_2 = M2C_FIELD(temp_r5, s32 *, 0xC);
        if (!(temp_r0_2 == 0)) {
            sub_DllDendouDemo_000005E0(temp_r0_2);
            _ZdlPv();
        }
        M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
        sub_DllDendouDemo_000005E8();
        if (M2C_FIELD(arg0, u8 **, 0x58) == 0) goto block_13;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x58);
    M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
block_13:
    M2C_FIELD(arg0, u8 **, 0x58) = 0;
block_14:
    if (!(M2C_FIELD(arg0, u8 **, 0x10) == 0)) {
        var_r8 = 1;
        var_r5 = 0;
        goto loop_17;
    }
    goto block_30;
loop_17:
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r0_4 = temp_r7 + (var_r5 * 0x34);
    temp_r6 = temp_r0_4 + 0x18;
    M2C_FIELD(temp_r0_4, s8 *, 0x2B) = 0;
    temp_r0_5 = M2C_FIELD(temp_r0_4, s32 *, 0x24);
    if (temp_r0_5 == 0) goto block_25;
    if (sub_DllDendouDemo_000004E0(temp_r0_5) == 0) goto block_24;
    if (M2C_FIELD(temp_r6, u8 *, 0x12) == 1) goto block_22;
    sub_DllDendouDemo_000004E8(M2C_FIELD(temp_r7, s32 *, 0x14), M2C_FIELD(temp_r6, s32 *, 0xC));
    M2C_FIELD(temp_r6, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x11) = 0;
    goto block_25;
block_21:
    sub_DllDendouDemo_000005F0(M2C_FIELD(temp_r5, s32 *, 0x10), M2C_FIELD(temp_r5, s32 *, 0x14), 1, -1);
    M2C_FIELD(temp_r5, u8 *, 0x18) = 0U;
    goto block_62;
block_22:
    temp_r0_6 = M2C_FIELD(temp_r6, s32 *, 0xC);
    if (!(temp_r0_6 == 0)) {
        sub_DllDendouDemo_000004F0(temp_r0_6, M2C_FIELD(temp_r7, s32 *, 0x10));
        M2C_FIELD(temp_r6, u8 *, 0x12) = 0U;
    }
block_24:
    var_r8 = 0;
block_25:
    var_r5 += 1;
    if (var_r5 < 6U) goto loop_17;
    if (var_r8 == 0) goto block_62;
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x10);
    if (!(temp_r0_7 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_7);
    }
    M2C_FIELD(arg0, u8 **, 0x10) = 0;
block_30:
    sub_DllDendouDemo_000005F8(M2C_FIELD(arg0, u8 ***, 8));
    if (!(M2C_FIELD(arg0, u8 ***, 0x60) == 0)) {
        sub_DllDendouDemo_00000600(sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 ***, 8)), M2C_FIELD(arg0, u8 ***, 0x60));
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x60);
        if (!(temp_r0_8 == 0)) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
        }
        temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x64);
        M2C_FIELD(arg0, u8 ***, 0x60) = 0;
        if (temp_r0_9 != 0) {
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
        }
    }
    if (!(M2C_FIELD(arg0, u8 ***, 0x48) == 0)) {
        sub_DllDendouDemo_00000608(sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 ***, 8)), M2C_FIELD(arg0, u8 ***, 0x48));
        temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x48);
        if (!(temp_r0_10 == 0)) {
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x4C);
        M2C_FIELD(arg0, u8 ***, 0x48) = 0;
        if (temp_r0_11 != 0) {
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
        }
    }
    if (!(M2C_FIELD(arg0, u8 ***, 0x40) == 0)) {
        sub_DllDendouDemo_00000608(sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 ***, 8)), M2C_FIELD(arg0, u8 ***, 0x40));
        temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x40);
        if (!(temp_r0_12 == 0)) {
            M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 4)(temp_r0_12);
        }
        temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x44);
        M2C_FIELD(arg0, u8 ***, 0x40) = 0;
        if (temp_r0_13 != 0) {
            M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 4)(temp_r0_13);
        }
    }
    if (!(M2C_FIELD(arg0, u8 ***, 0x38) == 0)) {
        sub_DllDendouDemo_00000610(sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 ***, 8)), M2C_FIELD(arg0, u8 ***, 0x38));
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x3C);
        if (!(temp_r0_14 == 0)) {
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
        }
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x38);
        if (!(temp_r0_15 == 0)) {
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 4)(temp_r0_15);
        }
        M2C_FIELD(arg0, u8 ***, 0x38) = 0;
    }
    if (!(M2C_FIELD(arg0, u8 ***, 0x18) == 0)) {
        sub_DllDendouDemo_00000610(sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 ***, 8)), M2C_FIELD(arg0, u8 ***, 0x18));
        sub_DllDendouDemo_000003D8(M2C_FIELD(arg0, u8 ***, 8), 1, 0);
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x18);
        if (!(temp_r0_16 == 0)) {
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
        }
        temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x20);
        M2C_FIELD(arg0, u8 ***, 0x18) = 0;
        if (!(temp_r0_17 == 0)) {
            M2C_FIELD(*temp_r0_17, s32 (**)(u8 **), 4)(temp_r0_17);
        }
        temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x1C);
        if (temp_r0_18 == 0) goto block_58;
        M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 4)(temp_r0_18);
    }
block_58:
    sub_DllDendouDemo_00000618(M2C_FIELD(arg0, u8 ***, 8));
    sub_DllDendouDemo_00000620(M2C_FIELD(arg0, u8 ***, 8));
    temp_r0_19 = M2C_FIELD(arg0, u8 ***, 8);
    if (!(temp_r0_19 == 0)) {
        M2C_FIELD(*temp_r0_19, s32 (**)(u8 **), 4)(temp_r0_19);
    }
    M2C_FIELD(arg0, u8 ***, 8) = 0;
    return 1;
block_62:
    return 0;
}
