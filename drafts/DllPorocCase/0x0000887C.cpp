//@flags: fpreg
//! DllPorocCase:0x0000887C sub_DllPorocCase_0000887C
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


extern "C" s32 sub_DllPorocCase_00000224(u8 *, int, int, int);
extern "C" s32 sub_DllPorocCase_0000043C(void);
extern "C" void *sub_DllPorocCase_0000050C(void);
extern "C" s32 sub_DllPorocCase_00000544(s32, s32);
extern "C" s32 sub_DllPorocCase_0000054C(...);
extern "C" s32 sub_DllPorocCase_0000062C(u8 *, int, int = 0);
extern "C" s32 sub_DllPorocCase_00000654(void* p);
extern "C" s32 sub_DllPorocCase_000006B4(s32, int, int);
extern "C" s32 sub_DllPorocCase_0000084C(...);
extern "C" s32 sub_DllPorocCase_00000854(s32);
extern "C" s32 sub_DllPorocCase_00000874(s32, int, int);
extern "C" s32 sub_DllPorocCase_0000087C(s32, int);
extern "C" s32 sub_DllPorocCase_000008C4(void* dev, u32 i);
extern "C" s32 sub_DllPorocCase_000008F4(u8 *);
extern "C" s32 sub_DllPorocCase_0000091C(void* p);
extern "C" s32 sub_DllPorocCase_0000092C(void* p);
extern "C" s32 sub_DllPorocCase_00000934(s32);
extern "C" s32 sub_DllPorocCase_0000093C(s32);
extern "C" s32 sub_DllPorocCase_00000944(s32);
extern "C" s32 sub_DllPorocCase_0000094C(s32);
extern "C" s32 sub_DllPorocCase_000009CC(u8 **);
extern "C" s32 sub_DllPorocCase_000009D4(u8 **);
extern "C" s32 sub_DllPorocCase_000009DC(u8 **);
extern "C" s32 sub_DllPorocCase_000009E4(u8 **);
extern "C" s32 sub_DllPorocCase_000036EC(u8 *);
extern "C" s32 sub_DllPorocCase_00008EE8(u8 *);
extern "C" s32 sub_DllPorocCase_00009208(s32, int);



























//! DllPorocCase:0x0000887C sub_DllPorocCase_0000887C
extern "C" void sub_DllPorocCase_0000887C(u8 *arg0) {
    s32 temp_r0_12;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_8;
    s32 temp_r5;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_c;
    s32 var_r5;
    s8 temp_r0;
    s8 var_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 *temp_r5_2;
    int kHeld8 = 8;
    sub_DllPorocCase_0000043C();
    temp_r7 = sub_DllPorocCase_000008C4(sub_DllPorocCase_0000050C(), 0);
    temp_r7_c = temp_r7;
    sub_DllPorocCase_0000043C();
    { s32 rc = sub_DllPorocCase_0000084C(sub_DllPorocCase_0000050C(), 0); temp_r6 = rc; }
    sub_DllPorocCase_00008EE8(arg0);
    temp_r0 = M2C_FIELD(arg0, s8 *, 0xDC);
    if (!(temp_r0 == 0)) {
        switch (temp_r0) {
        case 1:
            goto block_24;
        case 2:
            goto block_35;
        case 3:
            break;
        default:
            goto block_65;
        }
    } else {
        sub_DllPorocCase_000008F4(arg0);
        sub_DllPorocCase_00008EE8(arg0);
        temp_r5 = sub_DllPorocCase_00000654(M2C_FIELD(arg0, void **, 0xD0));
        temp_r0_2 = sub_DllPorocCase_00008EE8(arg0);
        if (!(temp_r5 == 0)) {
            if (temp_r5 != 3) {
                goto block_65;
            }
        } else {
            if (temp_r0_2 != 0) {
                goto block_65;
            }
            if (sub_DllPorocCase_00000854(temp_r6) != 0) {
                goto block_65;
            }
            if (!(sub_DllPorocCase_00000874(temp_r7_c, 0x100, 0) != 0)) {
                if (sub_DllPorocCase_00000874(temp_r7_c, 0x200, 0) == 0) {
                    goto block_65;
                }
            }
            sub_DllPorocCase_0000087C(M2C_FIELD(arg0, s32 *, 0xD0), 2);
            temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x94);
            sub_DllPorocCase_0000062C(temp_r5_2, 0);
            temp_r0_3 = M2C_FIELD(temp_r5_2, s32 *, 0xBC);
            if (temp_r0_3 != 0) {
                sub_DllPorocCase_00009208(temp_r0_3, 0);
            }
            goto block_65;
        }
        temp_r0_4 = sub_DllPorocCase_0000091C(M2C_FIELD(arg0, void **, 0xD0));
        if (!(temp_r0_4 == 0)) {
            switch (temp_r0_4) {
            case 1:
                goto block_21;
            case 2:
                goto block_23;
            }
            goto block_65;
        }
block_21:
        var_r0 = 4;
block_22:
        M2C_FIELD(arg0, s8 *, 0xDD) = var_r0;
        goto block_65;
block_23:
        sub_DllPorocCase_000006B4(M2C_FIELD(arg0, s32 *, 0xD0), 2, 0x60001);
        M2C_FIELD(arg0, s8 *, 0xDD) = 2;
        goto block_65;
block_24:
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0xD4);
        if (temp_r0_5 == 0) {
            goto block_65;
        }
        sub_DllPorocCase_000009CC(temp_r0_5);
        sub_DllPorocCase_000009D4(M2C_FIELD(arg0, u8 ***, 0xD4));
        if (sub_DllPorocCase_000009DC(M2C_FIELD(arg0, u8 ***, 0xD4)) == 0) {
            goto block_65;
        }
        temp_r5_3 = sub_DllPorocCase_000009E4(M2C_FIELD(arg0, u8 ***, 0xD4));
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0xD8);
        if (!(temp_r0_6 == 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
            M2C_FIELD(arg0, u8 ***, 0xD8) = 0;
        }
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0xD4);
        if (!(temp_r0_7 == 0)) {
            M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
            M2C_FIELD(arg0, u8 ***, 0xD4) = 0;
        }
        if (!(temp_r5_3 != 0)) {
            var_r0 = 5;
            M2C_FIELD(arg0, s8 *, 0xDD) = var_r0;
            goto block_65;
        }
        if (!(temp_r5_3 != 1)) {
            var_r0 = 6;
            M2C_FIELD(arg0, s8 *, 0xDD) = var_r0;
            goto block_65;
        }
        goto block_65;
block_35:
        sub_DllPorocCase_000008F4(arg0);
        sub_DllPorocCase_00008EE8(arg0);
        var_r5 = 0;
        if (!(sub_DllPorocCase_0000092C(M2C_FIELD(arg0, void **, 0xD0)) != 0)) {
            var_r5 = sub_DllPorocCase_00000934(M2C_FIELD(arg0, s32 *, 0xC4));
            M2C_FIELD(arg0, s32 *, 0xF0) = sub_DllPorocCase_0000093C(M2C_FIELD(arg0, s32 *, 0xC4));
            sub_DllPorocCase_000036EC(arg0);
        }
        if (!(sub_DllPorocCase_0000054C(sub_DllPorocCase_00000544(M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0)), 2) != 0)) {
            sub_DllPorocCase_00000224(arg0, 0, 0x2E5, 0xB);
        }
        if (var_r5 != 5) {
            if (!(var_r5 == 7)) {
                if (var_r5 == kHeld8) {
                    M2C_FIELD(arg0, s8 *, 0xDD) = 8;
                    goto block_65;
                }
                if (var_r5 == 0xA) {
                    goto block_50;
                }
                temp_r5_4 = sub_DllPorocCase_00000654(M2C_FIELD(arg0, void **, 0xD0));
                sub_DllPorocCase_00008EE8(arg0);
                if (temp_r5_4 != 3) {
                    goto block_65;
                }
                goto block_52;
            }
            if (!(sub_DllPorocCase_0000054C(sub_DllPorocCase_00000544(M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0)), 2) != 0)) {
                var_r0 = 7;
            } else {
                goto block_65;
            }
            goto block_22;
block_49:
            M2C_FIELD(arg0, s8 *, 0xDD) = 8;
            goto block_65;
        }
block_50:
        if (sub_DllPorocCase_0000054C(sub_DllPorocCase_00000544(M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0)), 2) == 0) {
            goto block_65;
        }
        sub_DllPorocCase_00000224(arg0, 0, 0x2E5, 0x14);
        goto block_65;
block_52:
        temp_r0_8 = sub_DllPorocCase_0000091C(M2C_FIELD(arg0, void **, 0xD0));
        if (temp_r0_8 == 0) {
            goto block_49;
        }
        if (temp_r0_8 != 1) {
              goto block_49;
        }
        goto block_65;
    }
    sub_DllPorocCase_000008F4(arg0);
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0xD4);
    if (!(temp_r0_9 == 0)) {
        sub_DllPorocCase_000009CC(temp_r0_9);
        sub_DllPorocCase_000009D4(M2C_FIELD(arg0, u8 ***, 0xD4));
        if (sub_DllPorocCase_000009DC(M2C_FIELD(arg0, u8 ***, 0xD4)) == 0) {
            goto block_65;
        }
        temp_r5_5 = sub_DllPorocCase_000009E4(M2C_FIELD(arg0, u8 ***, 0xD4));
        temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0xD8);
        if (!(temp_r0_10 == 0)) {
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
            M2C_FIELD(arg0, u8 ***, 0xD8) = 0;
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0xD4);
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
            M2C_FIELD(arg0, u8 ***, 0xD4) = 0;
        }
        if (!(temp_r5_5 != 0)) {
            var_r0 = 9;
            goto block_22;
        }
        if (temp_r5_5 != 1) {
            goto block_65;
        }
        var_r0 = 0xA;
        goto block_22;
    }
block_65:
    temp_r0_12 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s32 *, 0x10);
    if (!(temp_r0_12 == 0)) {
        sub_DllPorocCase_00000944(temp_r0_12);
    }
    sub_DllPorocCase_0000094C(M2C_FIELD(arg0, s32 *, 0x90));
    return;
}
