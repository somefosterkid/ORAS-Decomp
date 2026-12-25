//@flags: O2
//! DllPorocCase:0x0000C764 sub_DllPorocCase_0000C764
#include "types.h"
struct Unk_main_vtable_005DCC80_Target;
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


extern "C" s32 sub_DllPorocCase_0000021C(u8 *);
extern "C" s32 sub_DllPorocCase_000004D4(void);
extern "C" Unk_main_vtable_005DCC80_Target *sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_000004E4(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
extern "C" s32 sub_DllPorocCase_000006CC(s32, int);
extern "C" s32 sub_DllPorocCase_000006D4(s32, s32, int, s32, s32);
extern "C" void sub_DllPorocCase_000006DC(s32 obj, f32 value);
extern "C" s32 sub_DllPorocCase_000006EC(...);
extern "C" s32 sub_DllPorocCase_00000BFC(s32, s32 *, f32 *);









extern "C" void sub_DllPorocCase_0000C764(u8 *arg0) {
    {
        f32 sp0;
        s32 sp4;
        s32 temp_r0_2;
        s32 temp_r5;
        s32 temp_r6;
        s8 temp_r0;
        u8 *temp_r5_2;
        if (sub_DllPorocCase_000004D4() != 0) {
            temp_r5 = sub_DllPorocCase_0000021C(arg0);
            sub_DllPorocCase_000004E4(sub_DllPorocCase_000004DC(arg0), temp_r5, 0);
            temp_r0 = M2C_FIELD(arg0, s8 *, 0x11C);
            if (temp_r0 == 0) {
                goto block_9;
            }
            if (temp_r0 == 1) {
                return;
            }
            if (temp_r0 != 2) {
                return;
            }
            sub_DllPorocCase_000006EC(M2C_FIELD(arg0, s32 *, 0xAC), sub_DllPorocCase_0000021C(arg0), 1);
            s32 * arg1_1 = &sp4;
            sub_DllPorocCase_00000BFC(M2C_FIELD(arg0, s32 *, 0xE8), arg1_1, &sp0);
            if (M2C_FIELD(arg0, s32 *, 0xEC) == 0) {
                return;
            }
            sub_DllPorocCase_000006DC(M2C_FIELD(arg0, s32 *, 0xEC), sp0);
        }
block_8:
        return;
block_9:
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xA8);
        temp_r6 = sub_DllPorocCase_0000021C(arg0);
        if (!(M2C_FIELD(temp_r5_2, u8 *, 0x21) == 0)) {
            if (M2C_FIELD(temp_r5_2, s32 *, 0x10) == 0) {
                goto block_12;
            }
        } else {
block_12:
            goto block_14;
        }
        temp_r0_2 = sub_DllPorocCase_000006CC(temp_r6, 1);
        sub_DllPorocCase_000006D4(M2C_FIELD(temp_r5_2, s32 *, 0x10), temp_r6, 1, temp_r0_2, 0);
block_14:
        if (M2C_FIELD(arg0, u8 *, 0x11D) == 4) {
            return;
        }
    }
    sub_DllPorocCase_000006DC(M2C_FIELD(arg0, M2C_UNK32 *, 0xB4), (f32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0), s16 *, 0xDC));
    return;
}
