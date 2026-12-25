//@flags: fpregO2
//! DllTitle:0x0001C6CC sub_DllTitle_0001C6CC
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllTitle_0000D8F8(s32 *);

extern s32 data_DllTitle_00022D80;

extern "C" s32 sub_DllTitle_0001C6CC(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s32 rec[14];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r7;
    u32 temp_r1;
    if ((arg1 != 0) && (arg2 != 0) && (arg0 != 0)) {
        if ((arg1 == arg2) && (M2C_FIELD(arg2, s32 *, 0x28) == 1)) {
            var_r0 = 3;
            return var_r0;
        }
        u8 * arg0_c = arg0;
        rec[13] = 1;
        rec[0] = M2C_FIELD(arg1, s32 *, 0);
        rec[1] = M2C_FIELD(arg1, s32 *, 4);
        rec[2] = M2C_FIELD(arg1, s32 *, 8);
        rec[6] = M2C_FIELD(arg1, s32 *, 0x18);
        rec[7] = M2C_FIELD(arg1, s32 *, 0x1C);
        rec[8] = M2C_FIELD(arg1, s32 *, 0xC);
        rec[9] = M2C_FIELD(arg1, s32 *, 0x10);
        rec[10] = M2C_FIELD(arg1, s32 *, 0x20);
        rec[11] = M2C_FIELD(arg1, s32 *, 0x24);
        if (arg1 != arg2) {
            if (arg3 != 0) {
                if (arg3 != 1) {
                    var_r0 = 4;
                    return var_r0;
                }
                rec[12] = 1;
                var_r7 = M2C_FIELD(arg1, u32 *, 0xC) * (M2C_FIELD(arg1, u32 *, 0x1C) + 1);
            } else {
                rec[12] = 3;
                u32 v_C = M2C_FIELD(arg1, u32 *, 0xC);
                var_r7 = (M2C_FIELD(arg1, u32 *, 0x1C) + ((M2C_FIELD(arg1, u32 *, 0x1C) >> 1) + 1)) * v_C;
            }
            if ((s32) M2C_FIELD(arg0_c, s32 *, 0) < var_r7) {
                if (M2C_FIELD(arg0_c, s32 *, 4) != 0) {
                    M2C_FIELD(&data_DllTitle_00022D80, s32 (**)(), 4)();
                }
                M2C_FIELD(arg0_c, s32 *, 0) = var_r7;
                temp_r0_2 = M2C_FIELD(&data_DllTitle_00022D80, s32 (**)(s32), 0)(var_r7);
                M2C_FIELD(arg0_c, s32 *, 4) = temp_r0_2;
                if (temp_r0_2 == 0) {
                    var_r0 = 5;
                    return var_r0;
                }
            }
            temp_r0_3 = M2C_FIELD(arg0_c, s32 *, 4);
            rec[3] = temp_r0_3;
            temp_r0_4 = (M2C_FIELD(arg1, u32 *, 0xC) * M2C_FIELD(arg1, u32 *, 0x1C)) + temp_r0_3;
            rec[4] = temp_r0_4;
            var_r0_2 = temp_r0_4 + ((u32) M2C_FIELD(arg1, u32 *, 0xC) >> 1);
            rec[5] = var_r0_2;
        } else {
            rec[3] = M2C_FIELD(arg1, s32 *, 0);
            rec[4] = M2C_FIELD(arg1, s32 *, 4);
            var_r0_2 = M2C_FIELD(arg1, s32 *, 8);
            rec[5] = var_r0_2;
        }
        temp_r0_5 = sub_DllTitle_0000D8F8(rec);
        temp_r1 = temp_r0_5 + 5;
        switch (temp_r1) {
        case 0:
        case 1:
        case 2:
            var_r0 = 2;
            return var_r0;
        case 3:
        case 4:
            return 6;
        default:
            CopyBlockTo<u32, 8>(&M2C_FIELD(arg2, u32 *, 0), &M2C_FIELD(arg1, u32 *, 0));
            M2C_FIELD(arg2, Vec3 *, 0x20) = M2C_FIELD(arg1, Vec3 *, 0x20);
            if (temp_r0_5 & 1) {
                M2C_FIELD(arg2, s32 *, 0) = rec[3];
            }
            if (temp_r0_5 & 2) {
                M2C_FIELD(arg2, s32 *, 4) = rec[4];
                M2C_FIELD(arg2, s32 *, 8) = rec[5];
            }
            M2C_FIELD(arg2, s32 *, 0x20) = 0;
            M2C_FIELD(arg2, s32 *, 0x24) = 0;
            return 0;
        }
    } else {
        var_r0 = 1;
        return var_r0;
    }
}
