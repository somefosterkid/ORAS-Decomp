//@flags: fpreg
//! DllBag:0x000127D8 sub_DllBag_000127D8
#include "types.h"
#include "Unk_Rec16_DllBag_00000590.h"
#include "Unk_Rec8_DllBag_00000A28.h"
#include "InlineCopy.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllBag/Unk_sub_DllBag_00010718_Arg0.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBag_000003F8(s32);
extern "C" s32 sub_DllBag_00000400(s32);
extern "C" s32 sub_DllBag_00000590(...);
extern "C" s32 sub_DllBag_00000A08(s32);
extern "C" s32 sub_DllBag_00000A10(s32, s32);
extern "C" s32 sub_DllBag_00000A18(...);
extern "C" s32 sub_DllBag_00000A20(s32, s32, s32, s32);
extern "C" s32 sub_DllBag_00000A28(s32, s32 *, int);










extern "C" void sub_DllBag_000127D8(u8 *arg0, u8 *arg1, s32 arg2, u32 arg3, s32 arg4, u32 arg5) {
    s32 var_r5;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r1;
    s32 var_r5_2;
    Unk_Rec16_DllBag_00000590 rec_0;
    Unk_Rec8_DllBag_00000A28 rec_10;
    s32 c0;
    s32 c1;
    temp_fp = sub_DllBag_00000A08(arg2);
    temp_r5 = sub_DllBag_00000400(arg2);
    temp_r0 = sub_DllBag_000003F8(arg2);
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    if (((temp_r5 - 0x100) - 0xE7) == 0) {
        var_r5 = 0;
    } else if (temp_r5 == 0x1EC) {
        var_r5 = 1;
    } else if (((temp_r5 - 0x200) - 0x81) == 0) {
        var_r5 = 2;
    } else if (((temp_r5 - 0x200) - 0x82) == 0) {
        var_r5 = 3;
    } else if (((temp_r5 - 0x200) - 0x85) == 0) {
        var_r5 = 4;
    } else if (((temp_r5 - 0x200) - 0x86) == 0) {
        switch (temp_r0) {
        case 1:
            var_r5 = 9;
            break;
        case 2:
            var_r5 = 8;
            break;
        default:
            sub_DllBag_00000218(0, 0, 0);
            var_r5 = 8;
            break;
        case 0:
            var_r5 = 7;
            M2C_FIELD(arg0, s32 *, 0x64) = 2;
            break;
        }
    } else if (temp_r5 == 0x2D0) {
        var_r5 = 0xA;
    } else {
        sub_DllBag_00000218(0, 0, 0);
        var_r5 = 0;
    }
    sub_DllBag_00000A10(arg2, temp_fp);
    rec_0.m_0 = sub_DllBag_00000A18(M2C_FIELD(arg0, s32 *, 0xC));
    rec_0.m_4 = 0;
    rec_0.m_8 = 0;
    rec_0.m_C = 0;
    sub_DllBag_00000A20(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD((arg1 + 0xC), s32 *, 4), var_r5);
    if (arg3 >= 6U) {
        sub_DllBag_00000590((s32 *)&rec_0, M2C_FIELD(arg0, s32 *, 8), 1, 0xBA);
        c0 = M2C_FIELD(&rec_0, s32 *, 0x0); c1 = M2C_FIELD(&rec_0, s32 *, 0x4);
    } else {
        sub_DllBag_00000590((s32 *)&rec_0, M2C_FIELD(arg0, s32 *, 8), 1, M2C_FIELD(((u8 *)&data_DllBag_000153A4 + (arg3 * 0x28)), s32 *, 4));
        c0 = M2C_FIELD(&rec_0, s32 *, 0x0); c1 = M2C_FIELD(&rec_0, s32 *, 0x4);
    }
    M2C_FIELD(&rec_10, s32 *, 0x0) = c0; M2C_FIELD(&rec_10, s32 *, 0x4) = c1;
    sub_DllBag_00000A28(M2C_FIELD(arg0, s32 *, 0x60), (s32 *)&rec_10, 0);
    if (M2C_FIELD(arg0, s32 *, 0x64) == 2) {
        temp_r1 = (sub_DllBag_00000400(arg4) - 0x200) - 0x83;
        if (temp_r1 == 0) {
            var_r5_2 = 6;
        } else {
            var_r5_2 = 5;
        }
        rec_0.m_0 = sub_DllBag_00000A18(M2C_FIELD(arg0, s32 *, 0xC), temp_r1);
        rec_0.m_4 = 0;
        rec_0.m_8 = 0;
        rec_0.m_C = 1;
        sub_DllBag_00000A20(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD((arg1 + 0xC), s32 *, 4), var_r5_2);
        if (arg5 >= 6U) {
            sub_DllBag_00000590((s32 *)&rec_0, M2C_FIELD(arg0, s32 *, 8), 1, 0xBA);
            c0 = M2C_FIELD(&rec_0, s32 *, 0x0); c1 = M2C_FIELD(&rec_0, s32 *, 0x4);
        } else {
            sub_DllBag_00000590((s32 *)&rec_0, M2C_FIELD(arg0, s32 *, 8), 1, M2C_FIELD(((u8 *)&data_DllBag_000153A4 + (arg5 * 0x28)), s32 *, 4));
            c0 = M2C_FIELD(&rec_0, s32 *, 0x0); c1 = M2C_FIELD(&rec_0, s32 *, 0x4);
        }
        M2C_FIELD(&rec_10, s32 *, 0x0) = c0; M2C_FIELD(&rec_10, s32 *, 0x4) = c1;
        sub_DllBag_00000A28(M2C_FIELD(arg0, s32 *, 0x60), (s32 *)&rec_10, 1);
    }
}
