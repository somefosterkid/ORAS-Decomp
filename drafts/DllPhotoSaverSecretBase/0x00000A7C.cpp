//! DllPhotoSaverSecretBase:0x00000A7C sub_DllPhotoSaverSecretBase_00000A7C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllPhotoSaverSecretBase_000001F0(int, int, int, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000218(u8 *);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000220(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000268(u8 *);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000270(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000278(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000280(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000288(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000290(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000298(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002A0(void);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002A8(void);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002B0(s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002B8(s32, s32, f32);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002C0(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002C8(void);
extern "C" void *sub_DllPhotoSaverSecretBase_000002D0(void);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002D8(void* dev, u32 i);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002E0(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002E8(s32, int, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_000002F0(s32);





















static __forceinline bool Ask1(s32 temp_r0) {
    if (temp_r0 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllPhotoSaverSecretBase_00000A7C(u8 *arg0) {
    s32 (***temp_r0_7)(void *);
    s32 (***temp_r0_8)(s32);
    s32 (***temp_r0_9)(s32);
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 var_r5;
    s8 temp_r0_3;
    s8 temp_r1;
    s32 var_r0;
    sub_DllPhotoSaverSecretBase_00000268(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x80);
    if (!(Ask1(temp_r0))) {
        var_r5 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
            temp_r1 = M2C_FIELD(arg0, s8 *, 0x7C);
            if (!(temp_r1 == 1)) {
                if (temp_r1 == 3) {
                    goto block_5;
                }
                goto block_6;
            }
block_5:
            var_r5 = sub_DllPhotoSaverSecretBase_00000270(temp_r0);
        }
block_6:
        sub_DllPhotoSaverSecretBase_00000278(sub_DllPhotoSaverSecretBase_00000218(arg0));
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x84);
        if (!(temp_r0_2 == 0)) {
            sub_DllPhotoSaverSecretBase_00000280(temp_r0_2);
        }
        temp_r0_3 = M2C_FIELD(arg0, s8 *, 0x7C);
        switch (temp_r0_3) {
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
        case 9:
            goto sw0_9;
        case 10:
            goto sw0_10;
        case 11:
            goto sw0_11;
        default:
            goto block_10;
        }
    }
block_10:
    return;
sw0_0:
    temp_r5 = sub_DllPhotoSaverSecretBase_00000288(sub_DllPhotoSaverSecretBase_00000218(arg0), 1);
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x3C)(arg0, 2);
    sub_DllPhotoSaverSecretBase_00000290(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r5, temp_r6);
    sub_DllPhotoSaverSecretBase_00000298(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r5);
    sub_DllPhotoSaverSecretBase_00000218(arg0);
    sub_DllPhotoSaverSecretBase_000002A0();
    sub_DllPhotoSaverSecretBase_000002A8();
    var_r1 = 0;
    goto block_32;
sw0_1:
    if (!(var_r5 == 7)) {
        if (var_r5 != 8) {
            goto block_10;
        }
        goto block_30;
    }
    temp_r0_4 = sub_DllPhotoSaverSecretBase_000002B0(M2C_FIELD(arg0, s32 *, 0x80));
    if (!(temp_r0_4 != 0)) {
        var_r0 = 4;
    } else {
        if (temp_r0_4 != 1) {
            goto block_10;
        }
block_30:
        var_r0 = 2;
        goto block_53;
sw0_2:
        temp_r5_2 = sub_DllPhotoSaverSecretBase_00000288(sub_DllPhotoSaverSecretBase_00000218(arg0), 1);
        temp_r6_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x3C)(arg0, 3);
        sub_DllPhotoSaverSecretBase_00000290(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r5_2, temp_r6_2);
        sub_DllPhotoSaverSecretBase_00000298(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r5_2);
        sub_DllPhotoSaverSecretBase_00000218(arg0);
        sub_DllPhotoSaverSecretBase_000002A0();
        sub_DllPhotoSaverSecretBase_000002A8();
        var_r1 = 1;
block_32:
        sub_DllPhotoSaverSecretBase_000002B8(M2C_FIELD(arg0, s32 *, 0x80), var_r1, 0.0f);
        goto block_43;
sw0_3:
        if (!(var_r5 == 7)) {
            if (var_r5 != 8) {
                goto block_10;
            }
            goto block_38;
        }
        temp_r0_5 = sub_DllPhotoSaverSecretBase_000002B0(M2C_FIELD(arg0, s32 *, 0x80));
        if (temp_r0_5 != 0) {
            if (temp_r0_5 != 1) {
                goto block_10;
            }
block_38:
            var_r0 = 0;
            goto block_53;
sw0_4:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x40)(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x3C)(arg0, 4));
            sub_DllPhotoSaverSecretBase_00000218(arg0);
            sub_DllPhotoSaverSecretBase_000002A0();
            sub_DllPhotoSaverSecretBase_000002A8();
            goto block_43;
sw0_5:
            temp_r0_6 = sub_DllPhotoSaverSecretBase_000002C0(sub_DllPhotoSaverSecretBase_00000218(arg0));
            if (!(temp_r0_6 == 0)) {
                if (temp_r0_6 == 4) {
                    goto block_43;
                }
                goto block_10;
            }
block_43:
            var_r0 = (u8) M2C_FIELD(arg0, s8 *, 0x7C) + 1;
            goto block_53;
sw0_6:
            temp_r0_7 = M2C_FIELD(arg0, s32 (****)(void *), 0x8C);
            if (temp_r0_7 == 0) {
                goto block_43;
            }
            (**temp_r0_7)(temp_r0_7);
            goto block_43;
sw0_7:
            temp_r0_8 = M2C_FIELD(arg0, s32 (****)(s32), 0x8C);
            if (!(temp_r0_8 == 0)) {
                if (M2C_FIELD(*temp_r0_8, s32 (**)(s32 (***)(s32)), 4)(temp_r0_8) == 0) {
                    goto block_10;
                }
                temp_r0_9 = M2C_FIELD(arg0, s32 (****)(s32), 0x8C);
                if (!((s64) M2C_FIELD(*temp_r0_9, s32 (**)(s32 (***)(s32)), 8)(temp_r0_9) >= 0)) {
                    var_r0 = 8;
                    goto block_53;
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x40)(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x3C)(arg0));
                M2C_FIELD(arg0, s8 *, 0x7C) = 0xA;
                sub_DllPhotoSaverSecretBase_000001F0(0x6006F, 0, -1, 0);
                return;
            }
        }
block_51:
        var_r0 = 0xB;
        goto block_53;
sw0_8:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x40)(arg0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x3C)(arg0, 5));
        sub_DllPhotoSaverSecretBase_000001F0(0x6006E, 0, -1, 0);
        var_r0 = (u8) M2C_FIELD(arg0, s8 *, 0x7C) + 1;
    }
block_53:
    M2C_FIELD(arg0, s8 *, 0x7C) = var_r0;
    return;
sw0_9:
    sub_DllPhotoSaverSecretBase_000002C8();
    temp_r5_3 = sub_DllPhotoSaverSecretBase_000002D8(sub_DllPhotoSaverSecretBase_000002D0(), 0);
    sub_DllPhotoSaverSecretBase_000002C8();
    temp_r6_3 = sub_DllPhotoSaverSecretBase_000002E0(sub_DllPhotoSaverSecretBase_000002D0(), 0);
    temp_r0_10 = sub_DllPhotoSaverSecretBase_000002C0(sub_DllPhotoSaverSecretBase_00000218(arg0));
    if (!(temp_r0_10 == 0)) {
        if (temp_r0_10 == 4) {
            goto block_57;
        }
        goto block_10;
    }
block_57:
    if (sub_DllPhotoSaverSecretBase_000002E8(temp_r5_3, 0x10, 0) != 0) {
        goto block_51;
    }
    if (sub_DllPhotoSaverSecretBase_000002E8(temp_r5_3, 0x20, 0) != 0) {
        goto block_51;
    }
    if (sub_DllPhotoSaverSecretBase_000002F0(temp_r6_3) != 0) {
        goto block_51;
    }
    return;
sw0_10:
    sub_DllPhotoSaverSecretBase_000002C8();
    temp_r5_4 = sub_DllPhotoSaverSecretBase_000002D8(sub_DllPhotoSaverSecretBase_000002D0(), 0);
    sub_DllPhotoSaverSecretBase_000002C8();
    temp_r6_4 = sub_DllPhotoSaverSecretBase_000002E0(sub_DllPhotoSaverSecretBase_000002D0(), 0);
    temp_r0_11 = sub_DllPhotoSaverSecretBase_000002C0(sub_DllPhotoSaverSecretBase_00000218(arg0));
    if (!(temp_r0_11 == 0)) {
        if (temp_r0_11 == 4) {
            goto block_64;
        }
        goto block_10;
    }
block_64:
    if (!(sub_DllPhotoSaverSecretBase_000002E8(temp_r5_4, 0x10, 0) != 0)) {
        if (sub_DllPhotoSaverSecretBase_000002E8(temp_r5_4, 0x20, 0) != 0) {
            goto block_67;
        }
        if (sub_DllPhotoSaverSecretBase_000002F0(temp_r6_4) == 0) {
            goto block_10;
        }
    }
block_67:
    M2C_FIELD(arg0, s8 *, 0x7C) = 0xB;
    return;
sw0_11:
    if (!(sub_DllPhotoSaverSecretBase_00000220(sub_DllPhotoSaverSecretBase_00000218(arg0)) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x89) = 1;
    }
    return;
}
