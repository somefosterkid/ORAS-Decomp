//@flags: fpreg
//! DllTitle:0x0001CB70 sub_DllTitle_0001CB70
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllTitle/Unk_DllTitle_this_0000E560.h"
#include <new>
#include "DllTitle/Unk_DllTitle_vtable_0001F0B4.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F078.h"
#include "DllTitle/Unk_DllTitle_ctx_0001CB70.h"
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


extern "C" s32 sub_DllTitle_0000E560(Unk_DllTitle_this_0000E560 *self, s32);
extern "C" u64 sub_DllTitle_0001ACC0(Unk_DllTitle_this_0000E560 *, u32);
extern "C" Unk_DllTitle_this_0000E560 *sub_DllTitle_0001B618(...);
extern "C" u8 data_DllTitle_00022D94;


extern s32 data_DllTitle_0001F078;
extern s32 data_DllTitle_0001F0B4;

extern "C" s32 sub_DllTitle_0001CB70(Unk_DllTitle_this_0000E560 **arg0, s32 arg1, s32 arg2) {
    Unk_DllTitle_this_0000E560 *temp_r0;
    Unk_DllTitle_this_0000E560 *temp_r0_2;
    Unk_DllTitle_this_0000E560 *var_r0_2;
    s32 temp_r1;
    u64 temp_ret;
    s32 var_r0;
    u32 temp_r0_3;
    s8 temp_r0_4;
    if (!(M2C_FIELD(&data_DllTitle_00022D94, Unk_DllTitle_this_0000E560 *(**)(s32), 4) == 0)) {
        if (M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8) == 0) {
            var_r0 = 0x12;
            return var_r0;
        }
    } else {
block_3:
        var_r0 = 0x12;
        return var_r0;
    }
    temp_r0 = M2C_FIELD(&data_DllTitle_00022D94, Unk_DllTitle_this_0000E560 *(**)(s32), 4)(8);
    if (temp_r0 != 0) {
        temp_r0_2 = M2C_FIELD(&data_DllTitle_00022D94, Unk_DllTitle_this_0000E560 *(**)(s32), 4)(4);
        if (!(temp_r0_2 == 0)) {
            new (temp_r0_2) Unk_DllTitle_vtable_0001F0B4;
        }
        temp_r0->m_0 = (u32) (temp_r0_2);
        Unk_DllTitle_this_0000E560 * const &jt_2 = temp_r0_2;
        if (!(jt_2 == 0)) {
            var_r0_2 = M2C_FIELD(&data_DllTitle_00022D94, Unk_DllTitle_this_0000E560 *(**)(s32), 4)(0x14D0);
            if (!(var_r0_2 == 0)) {
                var_r0_2 = sub_DllTitle_0001B618(var_r0_2, temp_r0->m_0, 0);
                M2C_FIELD(var_r0_2, s32 **, 0x14C0) = &data_DllTitle_0001F078;
            }
            temp_r0->m_4 = (u32) var_r0_2;
            Unk_DllTitle_this_0000E560 * const &jt = var_r0_2;
            if (jt == 0) {
                goto block_28;
            }
            M2C_FIELD((((Unk_DllTitle_this_0000E560 *) &M2C_FIELD(var_r0_2, u8 *, 0x1400))), s32 *, 0xC8) = arg1;
            M2C_FIELD((temp_r0->m_4 + 0x1400), s32 *, 0xC4) = arg2;
            temp_r0_3 = temp_r0->m_4;
            temp_ret = sub_DllTitle_0001ACC0((Unk_DllTitle_this_0000E560 *) temp_r0_3, temp_r0_3 + 0x14C0);
            var_r0 = (u32) temp_ret;
            temp_r1 = (u32) (temp_ret >> 32);
            if (!(var_r0 != 0)) {
                *arg0 = temp_r0;
                return var_r0;
            }
            sub_DllTitle_0000E560((Unk_DllTitle_this_0000E560 *) temp_r0->m_4, temp_r1);
            M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8)(temp_r0->m_4);
            M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8)(temp_r0->m_0);
            M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8)((u32) temp_r0);
            if (!(var_r0 != 0x46)) {
                var_r0 = 0xC;
                return var_r0;
            }
            if (var_r0 > 0x46) {
                goto block_40;
            }
            if (var_r0 == 0x41) {
                return 4;
            }
            if (var_r0 > 0x41) {
                goto block_34;
            }
            if (!(var_r0 != 2)) {
                var_r0 = 0x10;
                return var_r0;
            }
            if (!(var_r0 > 2)) {
            } else {
                goto block_29;
            }
            if (!(var_r0 != 0)) {
                var_r0 = 0;
                return var_r0;
            }
            if (!(var_r0 != 1)) {
                var_r0 = 3;
                return var_r0;
            }
            return 4;
        }
block_26:
        M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8)((u32) temp_r0);
        var_r0 = 9;
block_27:
        return var_r0;
block_28:
        M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8)(temp_r0->m_0);
        M2C_FIELD(&data_DllTitle_00022D94, s32 (**)(u32), 8)((u32) temp_r0);
        var_r0 = 9;
        return var_r0;
block_29:
        if (!(var_r0 != 3)) {
            var_r0 = 0x11;
            return var_r0;
        }
        if (!(var_r0 != 0x40)) {
            var_r0 = 1;
            return var_r0;
        }
        return 4;
block_34:
        if (!(var_r0 != 0x42)) {
            var_r0 = 5;
            return var_r0;
        }
        if (var_r0 != 0x43) {
            switch (var_r0) {
            case 68:
                return 0xF;
            case 69:
                break;
            default:
                return 4;
            }
            return 0xE;
block_40:
            if (var_r0 >= 0x4C) {
                return 4;
            }
            temp_r0_4 = var_r0 - 0x47;
            switch (temp_r0_4) {
            case 2:
                goto sw0_2;
            case 0:
                return 0xE;
            case 1:
                goto sw0_1;
            default:
                return 4;
            }
block_43:
            return 4;
sw0_2: ;
        }
block_48:
        return 0xE;
    }
block_49:
    return 0xF;
sw0_0:
    return 0xE;
sw0_1:
    return 0xF;
}
