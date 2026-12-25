//! DllBattle:0x00065830 sub_DllBattle_00065830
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattle_0001CE88(...);
extern "C" s32 sub_DllBattle_0006B990(...);
extern "C" s32 sub_DllBattle_00070FD0(...);
extern "C" s32 sub_DllBattle_0007132C(...);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" u8 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_000716F0(...);
extern "C" s32 sub_DllBattle_00071748(...);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(...);
extern "C" s32 sub_DllBattle_00071934(...);
extern "C" s32 sub_DllBattle_00078818(...);












//! DllBattle:0x00065830 sub_DllBattle_00065830
extern "C" s32 sub_DllBattle_00065830(u8 *arg0, u8 arg1, u8 *arg2, u8 arg3, s32 arg4, s32 arg5, f32 arg6, s32 arg7, s32 arg8, f32 arg9, s32 argA, s32 argB) {
    s32 r_;
    s32 teq;
    u8 *arg0_c;
    u8*arg0_c5;
    int k4;
    u8 arg3_c;
    u8 arg1_c2;
    u8 arg1_c;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_fp;
    s8 temp_r8;
    u8 *temp_fp;
    u8 *temp_fp_2;
    s32 val;
    u8 arg1_c_t88;
    u8 a_92;
    arg0_c = arg0;
    arg0_c5 = arg0_c;
    k4 = 0x37C;
    arg3_c = arg3;
    arg1_c2 = arg1;
    arg1_c = arg1_c2;
    if (sub_DllBattle_0006B990(arg0) == 0) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, M2C_FIELD(arg2, u8 *, 0x19));
        sub_DllBattle_0007180C(3, arg5);
        sub_DllBattle_0007180C(0x20, arg3);
        sub_DllBattle_00071748(0x21, arg4);
        sub_DllBattle_000716F0(arg0_c, 0x63);
        temp_r8 = sub_DllBattle_00071668(0x21);
        sub_DllBattle_000715CC();
        if (sub_DllBattle_00078818(arg2, arg3_c, temp_r8) == 0) {
            if (arg8 != 0) {
                temp_r0 = M2C_FIELD(arg0_c5, s32 *, 0xC);
                temp_r0_c = temp_r0;
                if (!(!((s32) temp_r8 > 0))) {
                    sub_DllBattle_0007132C(temp_r0_c, 0x6A, 0x99, M2C_FIELD(arg2, u8 *, 0x19), arg3, 0xFFFF0000);
                } else {
                    sub_DllBattle_0007132C(temp_r0_c, 0x6A, 0xAE, M2C_FIELD(arg2, u8 *, 0x19), arg3, 0xFFFF0000);
                }
                M2C_FIELD(arg0_c5, u8 *, 0x1093) = ((M2C_FIELD(arg0_c5, u8 *, 0x1093) | 0x10) & 0xff);
            }
            return 0;
        }
        if (M2C_FIELD(arg2, u16 *, 0x208) != 0 && argB == 0) {
            if (arg1_c != M2C_FIELD(arg2, u8 *, 0x19)) {
                if (0 != arg8) {
                    val = 0xFFFF0000;
                    sub_DllBattle_0007132C(M2C_FIELD(arg0_c5, s32 *, 0xC), 0x6A, 0xD2, M2C_FIELD(arg2, u8 *, 0x19), val);
                }
                return 0;
            }
        }
        sp8 = 1;
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, M2C_FIELD(arg2, u8 *, 0x19));
        arg1_c_t88 = arg1_c;
        a_92 = arg1_c_t88;
        sub_DllBattle_0007180C(3, a_92);
        sub_DllBattle_0007180C(0x20, arg3);
        r_ = sub_DllBattle_0007180C(0x21, temp_r8);
        sub_DllBattle_0007180C(0x1A, r_);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_000716F0(arg0_c, 0x64);
        var_fp = !(sub_DllBattle_00071668(0x42) != 0) ? 0 : 1;
        sub_DllBattle_000715CC();
        temp_fp = arg0_c5 + 0x4000;
        temp_fp_2 = temp_fp + (u32)k4;
        if ((teq = (var_fp) ^ 1, teq != 0)) {
            if (argA != 0) {
                sub_DllBattle_00071934(arg0_c5, argA);
            }
            sub_DllBattle_0001CE88(arg0_c5, arg2, arg3_c, temp_r8, arg6, arg9);
            temp_r6 = sub_DllBattle_00070FD0(temp_fp_2);
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(3, arg1_c);
            sub_DllBattle_0007180C(2, M2C_FIELD(arg2, u8 *, 0x19));
            sub_DllBattle_0007180C(0x20, arg3);
            sub_DllBattle_0007180C(0x21, temp_r8);
            sub_DllBattle_000716F0(arg0_c5, 0x66);
            sub_DllBattle_000715CC();
            M2C_FIELD(temp_fp_2, s32 *, 0) = temp_r6;
            return sp8;
        }
        if (arg8 != 0) {
            M2C_FIELD(arg0_c5, u8 *, 0x1093) = (u8) (M2C_FIELD(arg0_c5, u8 *, 0x1093) | 0x10);
            temp_r6_2 = sub_DllBattle_00070FD0(temp_fp_2);
            u8 arg7_in = arg7;
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(2, M2C_FIELD(arg2, u8 *, 0x19));
            sub_DllBattle_0007180C(0x1A, arg7_in);
            sub_DllBattle_000716F0(arg0_c5, 0x65);
            sub_DllBattle_000715CC();
            M2C_FIELD(temp_fp_2, s32 *, 0) = temp_r6_2;
        }
        sp8 = 0;
        return 0;
    }
    return 0;
}
