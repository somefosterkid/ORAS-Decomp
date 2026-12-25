//! 0x0043A5B4 sub_main_0043A5B4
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
extern "C" u32 sub_main_001F6628(const void *);


extern "C" s32 sub_main_00430160(u8 *);
extern "C" s32 sub_main_00430178(u8 *);
extern "C" u32 sub_main_0043047C(u8 *, u32, s32, s32, u16 *);
extern "C" u32 sub_main_00430494(u8 *, s32, s32);




extern "C" u32 sub_main_0043A5B4(u8 *arg0) {
    s32 (***temp_r0_2)(void *);
    s32 (***temp_r0_3)(s32);
    s32 (***temp_r0_4)(s32);
    s32 (***temp_r0_7)(s32);
    s32 temp_r2;
    s32 var_r6;
    u32 var_r0;
    u32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x24);
    if (!(temp_r0 == 0)) {
        sub_main_00430178(temp_r0);
    }
    if (!(M2C_FIELD(arg0, u8 *, 9) == 0)) {
        M2C_FIELD(arg0, u32 *, 4) = 4U;
        M2C_FIELD(arg0, u8 *, 9) = 0U;
    }
    var_r0 = sub_main_001F6628(arg0);
    switch (var_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 4:
        goto sw0_4;
    case 3:
        goto sw0_3;
    default:
        return var_r0;
    }
block_6:
    return var_r0;
sw0_0:
    var_r0 = (u32) M2C_FIELD(arg0, u8 **, 0x24);
    if (var_r0 != 0) {
        if (!(M2C_FIELD(M2C_FIELD(var_r0, u8 **, 4), s8 *, 0x81) != 0)) {
            var_r0 = M2C_FIELD(arg0, u32 *, 4);
        } else {
            temp_r0_2 = M2C_FIELD(arg0, s32 (****)(void *), 0x28);
            if (!(temp_r0_2 == 0)) {
                (**temp_r0_2)(temp_r0_2);
            }
            var_r0 = M2C_FIELD(arg0, u32 *, 4) + 1;
            M2C_FIELD(arg0, u32 *, 4) = var_r0;
        }
        const u32 &jt = var_r0;
        if (jt == 0) {
            return var_r0;
        }
sw0_1:
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (!(temp_r2 == 0)) {
            var_r0 = (u32) M2C_FIELD(arg0, u8 **, 0x24);
            if (var_r0 == 0) {
                return var_r0;
            }
        } else {
block_22:
            return var_r0;
        }
        var_r0 = sub_main_00430494(M2C_FIELD(var_r0, u8 **, 4), M2C_FIELD(arg0, s32 *, 0x14), temp_r2);
        if (var_r0 == 0) {
            return var_r0;
        }
        temp_r0_3 = M2C_FIELD(arg0, s32 (****)(s32), 0x28);
        if (temp_r0_3 == 0) {
            goto block_45;
        }
        M2C_FIELD(*temp_r0_3, s32 (**)(s32 (***)(s32), s32), 0x10)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x18));
        goto block_45;
sw0_2:
        var_r6 = 0;
        var_r5 = 0;
        do {
            u16 sp4;
            {
                u8 * c84_0 = M2C_FIELD(arg0, u8 **, 0x24);
                s32 val_2 = M2C_FIELD(arg0, s32 *, 0xC);
                s32 val_3 = M2C_FIELD(arg0, s32 *, 0x10);
                var_r0 = sub_main_0043047C(M2C_FIELD(c84_0, u8 **, 4), var_r5, val_2, val_3, &sp4);
            }
            if (var_r0 != 0) {
                temp_r0_4 = M2C_FIELD(arg0, s32 (****)(s32), 0x28);
                if (!(temp_r0_4 == 0)) {
                    M2C_FIELD(*temp_r0_4, s32 (**)(s32 (***)(s32), s32, u16, u32), 0xC)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0xC), sp4, var_r5);
                }
                if (!(sub_main_00430160(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 4)) == 0)) {
                    if (var_r5 != 1) {
                        goto block_33;
                    }
                    var_r6 = 1;
                }
block_33:
                var_r0 = sub_main_00430160(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 4)) | var_r5;
                if (!(var_r0 != 0)) {
                    var_r6 = 1;
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2U);
        if (var_r6 != 0) {
            var_r0 = (u32) M2C_FIELD(arg0, s32 (****)(s32), 0x28);
            M2C_FIELD(arg0, u32 *, 4) = (u32) (M2C_FIELD(arg0, u32 *, 4) + 1);
            if (var_r0 == 0) {
                return var_r0;
            }
            return M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0), u32 (**)(u32), 8)(var_r0);
sw0_4:
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x24);
            if (!(temp_r0_5 == 0)) {
                var_r0 = (u32) M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 4), s8 *, 0x80);
                if (var_r0 == 0) {
                    return var_r0;
                }
                temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x24);
                if (temp_r0_6 == 0) {
                    goto block_43;
                }
                M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_6);
                M2C_FIELD(arg0, u8 **, 0x24) = 0;
            }
block_43:
            temp_r0_7 = M2C_FIELD(arg0, s32 (****)(s32), 0x28);
            if (!(temp_r0_7 == 0)) {
                M2C_FIELD(*temp_r0_7, s32 (**)(s32 (***)(s32)), 4)(temp_r0_7);
            }
block_45:
            var_r0 = M2C_FIELD(arg0, u32 *, 4) + 1;
            M2C_FIELD(arg0, u32 *, 4) = var_r0;
sw0_3:
        }
    }
block_46:
    return var_r0;
}
