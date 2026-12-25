//@flags: fpreg
//! DllBattle:0x0001E750 sub_DllBattle_0001E750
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


extern "C" u32 sub_DllBattle_000004A0(s32, int);
extern "C" s32 sub_DllBattle_00000830(s32);
extern "C" s32 sub_DllBattle_0007126C(int, int);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" u32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(s32, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);










extern "C" s32 sub_DllBattle_0001E750(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s8 *arg4) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r4;
    s32 var_r6;
    s8 var_r0;
    u8 temp_r0;
    u8 temp_r5;
    u8 temp_r7;
    u8 temp_r7_2;
    u8 temp_sb;
    u8 temp_sl;
    u8 var_r5;
    var_r4 = arg3;
    temp_r7 = M2C_FIELD(arg1, u8 *, 0x19);
    var_r5 = sub_DllBattle_000004A0(arg2, 0x1E);
    var_r6 = 0;
    *arg4 = 0;
    if (!(var_r5 == 0)) {
        var_r6 = 1;
    } else {
        var_r5 = sub_DllBattle_000004A0(arg2, 0x1F);
        if (!(var_r5 == 0)) {
            var_r6 = 2;
        }
    }
    if (sub_DllBattle_00000830(arg2) == 8) {
        return 0;
    }
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, temp_r7);
    sub_DllBattle_0007126C(0x36, var_r5);
    sub_DllBattle_0007126C(0x37, 0U);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(arg0, 0x58);
    temp_sl = sub_DllBattle_00071668(0x36);
    temp_sb = sub_DllBattle_00071668(0x42);
    temp_r7_2 = sub_DllBattle_00071668(0x53);
    temp_r5 = sub_DllBattle_00071668(0x37);
    sub_DllBattle_000715CC();
    if (temp_r7_2 != 0 || temp_sb != 1) {
        temp_r0 = temp_sl + temp_r5;
        if (temp_r0 == 0) {
            return 0;
        }
        if (var_r6 == 2) {
            temp_r0_3 = sub_DllBattle_0007A934(arg1, 0xE) * temp_r0;
            if ((u32)temp_r0_3 - (u32)(var_r4 = (u32) MULTU_HI(0x51EB851F, temp_r0_3) >> 5) * 100U >= 50U) {
                var_r4 += 1;
            }
            if (!(var_r4 >= 1)) {
                var_r4 = 1;
            }
        } else if (var_r4 != 0) {
            temp_r0_2 = var_r4 * temp_r0;
            const s32 &k = 0x51EB851F;
            if ((u32)temp_r0_2 - (u32)(var_r4 = (u32) MULTU_HI(k, temp_r0_2) >> 5) * 100U >= 50U) {
                var_r4 += 1;
            }
            if (!(var_r4 >= 1)) {
                var_r4 = 1;
            }
        }
        if (!(temp_r7_2 == 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        *arg4 = var_r0;
        return var_r4;
    }
    return 0;
}
