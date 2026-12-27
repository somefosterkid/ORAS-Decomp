//@flags: fpreg
//! DllField:0x000B179C sub_DllField_000B179C
#include "types.h"
#include "DllField/Unk_DllField_Obj8.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000850(s32, int, int, int, int, int);


extern "C" void sub_DllField_000B179C(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_6;
    s32 temp_r4_5;
    s32 temp_r8;
    s32 temp_r5_2;
    s32 temp_r4_7;
    s32 temp_r4_9;
    s32 temp_r5;
    s32 temp_r4_8;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_sb;
    s32 temp_sl;
    s32 kept;
    kept = M2C_FIELD(arg0, Unk_DllField_Obj8 *, 0x98).Get8();
    sp8 = M2C_FIELD(arg0, s32 *, 0x98);
    if (arg1 == 0) {
        temp_r8 = sub_DllField_00000850(sp8, 0x1B8, 0xC, 0x1E, 0x414, 0xFFFF);
        temp_sb = sub_DllField_00000850(sp8, 0x122, 0xC, 0x1E, 0x415, 0xFFFF);
        temp_sl = sub_DllField_00000850(sp8, 0x140, 0xC, 0x1E, 0x416, 0xFFFF);
        temp_r5_2 = sub_DllField_00000850(sp8, 0x15E, 0xC, 0x1E, 0x417, 0xFFFF);
        s32 temp_r7 = sub_DllField_00000850(sp8, 0x104, 0xD, 0x1E, 0x419, 0xFFFF);
        temp_r6 = sub_DllField_00000850(sp8, 0xE6, 0xD, 0x1E, 0x41A, 0xFFFF);
        temp_r4_5 = sub_DllField_00000850(sp8, 0x19A, 2, 0x1E, 0x41B, 0xFFFF);
        temp_r0 = sub_DllField_00000850(sp8, 0x17C, 0xE, 0x1E, 0x41C, 0xFFFF);
        if (temp_sb == 0x1E && temp_r6 == 0x1E && temp_r7 == 0x1E && temp_sl == 0x1E && temp_r5_2 == 0x1E && temp_r0 == 0x1E && temp_r4_5 == 0x1E && temp_r8 == 0x1E) {
            return;
        }
    } else if (arg1 == 1) {
        temp_r4_6 = sub_DllField_00000850(sp8, 0x4B, 3, 0x1E, 0x410, 0xFFFF);
        temp_r4_7 = temp_r4_6 + sub_DllField_00000850(sp8, 0xF, 4, 0x1E, 0x410, 0xFFFF);
        temp_r4_8 = temp_r4_7 + sub_DllField_00000850(sp8, 0x2D, 5, 0x1E, 0x410, 0xFFFF);
        temp_r4_9 = temp_r4_8 + sub_DllField_00000850(sp8, 0x87, 6, 0x1E, 0x410, 0xFFFF);
        temp_r6_2 = 0x410 | (0x410 >> 0xA);
        temp_r5_3 = sub_DllField_00000850(sp8, 0x69, 7, 0x1E, 0x410, 0xFFFF) + temp_r4_9;
        temp_r4_10 = sub_DllField_00000850(sp8, 0xC8, 3, 0xA, temp_r6_2, 0xFFFF);
        s32 temp_r4_11 = temp_r4_10 + sub_DllField_00000850(sp8, 0xB4, 4, 0xA, temp_r6_2, 0xFFFF);
        temp_r4_12 = temp_r4_11 + sub_DllField_00000850(sp8, 0xBE, 5, 0xA, temp_r6_2, 0xFFFF);
        s32 h1 = temp_r4_12 + sub_DllField_00000850(sp8, 0xDC, 6, 0xA, temp_r6_2, 0xFFFF);
        temp_r4_13 = h1;
        temp_r0_2 = sub_DllField_00000850(sp8, 0xD2, 7, 0xA, temp_r6_2, 0xFFFF) + temp_r4_13;
        if (temp_r5_3 == 0x96 && temp_r0_2 == 0x32) {
            return;
        }
    } else {
        s32 h0 = 0x56;
        temp_r5 = sub_DllField_00000850(kept, 2, 1, 0xF, h0, 0xFFFF);
        temp_r4 = sub_DllField_00000850(sp8, 0xAB, 3, 3, 0x412, 0xFFFF);
        temp_r4_2 = temp_r4 + sub_DllField_00000850(sp8, 0xA5, 4, 3, 0x412, 0xFFFF);
        temp_r4_3 = temp_r4_2 + sub_DllField_00000850(sp8, 0xA8, 5, 3, 0x412, 0xFFFF);
        temp_r4_4 = temp_r4_3 + sub_DllField_00000850(sp8, 0xB1, 6, 3, 0x412, 0xFFFF);
        if ((sub_DllField_00000850(sp8, 0xAE, 7, 3, 0x412, 0xFFFF) + temp_r4_4) == 0xF && temp_r5 == 0xF) {
            return;
        }
    }
    sub_DllField_00000330(0, 0, 0);
}
