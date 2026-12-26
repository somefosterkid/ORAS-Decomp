//@flags: fpreg
//! DllField:0x0002DCA8 sub_DllField_0002DCA8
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


extern "C" s32 sub_DllField_000001F8(int, u8 **);
extern "C" s32 sub_DllField_000012C8(s32, u8 **, int, int);
extern "C" s32 sub_DllField_000012D0(...);
extern "C" u8 *sub_DllField_00088874(...);




//softfp-evidence: 0x0002DCA8 loads its float argument from the caller stack (vldr s16, [sp, #0x28])
static __forceinline void Step1(s32 *arg5_c, s32 temp_r0_2, u8 *temp_r4, s32 *var_r0) {
    if (!(temp_r0_2 <= 0)) {
        var_r0 = (s32 *)((u8 *)(arg5_c) + 4);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r4, u8 **, 4) = (u8 *) (var_r0);
}
extern "C" __softfp u8 *sub_DllField_0002DCA8(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3, f32 arg4, s32 *arg5) {
  s32 arg2_l = arg2;
    s32 *arg5_c = arg5;
    s32 * arg5_c_self = arg5_c;
    s16 temp_r3_2;
    s16 var_r2;
    s32 temp_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    u16 temp_ip;
    u16 temp_r3_c;
    u8 temp_r2;
    u8 temp_r2_c;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    s32 *var_r0;
    {
        u8 *var_r0_2;
        M2C_FIELD(arg0, s8 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
        M2C_FIELD(arg0, s8 *, 0x10) = 0;
        M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
        temp_r0 = sub_DllField_00088874(sub_DllField_00088874(arg0 + 0x18) + 0x44);
        temp_r4 = temp_r0 - 0x5C;
        M2C_FIELD(temp_r0, s8 *, 0x44) = 0;
        temp_r0_2 = *arg5_c_self;
        var_r1 = 0;
        M2C_FIELD(temp_r4, s32 *, 8) = temp_r0_2;
        Step1(arg5_c, temp_r0_2, temp_r4, var_r0);
        if (!((s32) M2C_FIELD(temp_r4, s32 *, 8) <= 0)) {
            s16 var_ip;
            do {
                temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 4) + (var_r1 * 0x64);
                temp_r2 = M2C_FIELD(temp_r0_3, u8 *, 0x11);
                temp_r2_c = temp_r2;
                if (!(temp_r2_c == 1)) {
                    if (temp_r2_c == 2) {
                        goto block_11;
                    }
                } else {
                    var_r0_2 = temp_r0_3 + 0x34;
                    u16 ahead_2 = M2C_FIELD(var_r0_2, u16 *, 2);
                    temp_r3_c = ((u16) M2C_FIELD(temp_r0_3, s16 *, 0x34));
                    u32 rhs = (u32) (ahead_2);
                    if (!((u32) temp_r3_c <= rhs)) {
                        M2C_FIELD(temp_r0_3, s16 *, 0x34) = (s16) (M2C_FIELD(var_r0_2, u16 *, 2));
                        M2C_FIELD(var_r0_2, u16 *, 2) = temp_r3_c;
                    }
                    var_r2 = (s16) M2C_FIELD(var_r0_2, u16 *, 4);
                    var_ip = (s16) M2C_FIELD(var_r0_2, u16 *, 6);
                    if ((u32) var_r2 <= (u32) var_ip) {
                        goto block_15;
                    }
                    goto block_14;
block_11:
                    s16 ahead = M2C_FIELD(temp_r0_3, s16 *, 0x34);
                    var_r0_2 = temp_r0_3 + 0x34;
                    temp_r3_2 = M2C_FIELD(var_r0_2, s16 *, 2);
                    if (!((s32) ahead <= (s32) temp_r3_2)) {
                        M2C_FIELD(var_r0_2, s16 *, 0) = temp_r3_2;
                        {
                            s16 *g_2 = &M2C_FIELD(var_r0_2, s16 *, 2);
                            (*g_2) = ahead;
                        }
                    }
                    var_r2 = M2C_FIELD(var_r0_2, s16 *, 4);
                    var_ip = M2C_FIELD(var_r0_2, s16 *, 6);
                    if ((s32) var_r2 <= (s32) var_ip) {
                        goto block_15;
                    }
block_14:
                    {
                        s16 *at_10 = &M2C_FIELD(var_r0_2, s16 *, 4);
                        *at_10 = var_ip;
                    }
                    M2C_FIELD(var_r0_2, s16 *, 6) = var_r2;
                }
block_15:
                var_r1 += 1;
            } while ((s32) M2C_FIELD(temp_r4, s32 *, 8) > var_r1);
        }
    }
    M2C_FIELD(temp_r4, u8 ***, 0xA4) = arg1;
    M2C_FIELD(((u8 *) (temp_r4 + 0xA4)), s32 *, 4) = arg2_l;
    M2C_FIELD(((u8 *) (temp_r4 + 0xA4)), s32 *, 8) = arg3;
    u8 ** arg1_in = arg1;
    M2C_FIELD(temp_r4, f32 *, 0xB0) = arg4;
    var_r0_3 = sub_DllField_000001F8(0x78, arg1_in);
    if (!(var_r0_3 == 0)) {
        const s32 &k = 0x3E;
        const s32 &k_2 = 0;
        var_r0_3 = sub_DllField_000012C8(var_r0_3, M2C_FIELD(temp_r4, u8 ***, 0xA4), k, k_2);
    }
    M2C_FIELD(temp_r4, s32 *, 0xBC) = var_r0_3;
    sub_DllField_000012D0(M2C_FIELD(temp_r4, s32 *, 0xBC), M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0xA4), s32 (**)(...), 0x34)(M2C_FIELD(temp_r4, u8 ***, 0xA4)), M2C_FIELD(temp_r4, u8 ***, 0xA4));
    M2C_FIELD(temp_r4, s16 *, 0xD2) = 0;
    M2C_FIELD(temp_r4, s16 *, 0xD0) = 0;
    return temp_r4;
}
