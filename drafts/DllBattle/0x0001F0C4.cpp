//! DllBattle:0x0001F0C4 sub_DllBattle_0001F0C4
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


extern "C" u32 sub_DllBattle_000003E0(s32, int);
extern "C" u32 sub_DllBattle_000004A0(u8, int);
extern "C" s32 sub_DllBattle_0007126C(int, u8);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" u32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(s32, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(void);









extern s32 data_DllBattle_000DB290;
extern s32 data_DllBattle_001092B0;

//! DllBattle:0x0001F0C4 sub_DllBattle_0001F0C4
extern "C" void sub_DllBattle_0001F0C4(s32 arg0, u8 *arg1, u8 arg2, u8 *arg3, s32 arg4) {
    s32 arg0_c2 = arg0;
    s32 arg0_c = arg0_c2;
    s32 arg4_c66 = arg4;
    u8 temp_r6;
    s32 arg4_c;
    u8 arg2_c;
    u8 temp_r0;
    arg4_c = arg4_c66;
    arg2_c = arg2;
    u8 temp_r6_c;
    u8 var_r5;
    var_r5 = sub_DllBattle_000004A0(arg2_c, 8);
    u8 var_r6;
    if (!((u32) var_r5 <= 1U)) {
        if (var_r5 == 5) {
            temp_r0 = sub_DllBattle_000003E0(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), 0x64);
            var_r6 = 0;
            for (;;) {
                if ((u32) temp_r0 >= (u32) *((u8 *)&data_DllBattle_000DB290 + var_r6)) {
                    var_r6 += 1;
                    if ((u32) var_r6 >= 6U) {
                        var_r6 = var_r5;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            var_r6 = var_r5;
        }
    } else {
        var_r5 = 1;
        var_r6 = 1;
    }
    M2C_FIELD(arg3, s8 *, 1) = 0;
    M2C_FIELD(arg3, s8 *, 5) = 7;
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, M2C_FIELD(arg1, u8 *, 0x19));
    sub_DllBattle_0007180C(0x2A, var_r5);
    sub_DllBattle_0007180C(0x12, arg2_c);
    sub_DllBattle_0007180C(0x4E, arg4_c);
    sub_DllBattle_0007126C(0x2B, var_r6);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_00071748(0x43, 0);
    sub_DllBattle_000716F0(arg0_c, 0x3A);
    temp_r6 = sub_DllBattle_00071668(0x2B);
    temp_r6_c = temp_r6;
    if ((u32) var_r5 > 1U) {
        if (((u32) var_r5 <= 5U) && (sub_DllBattle_00071668(0x53) != 0)) {
            M2C_FIELD(arg3, u8 *, 0) = var_r5;
            M2C_FIELD(arg3, u8 *, 2) = 0U;
        } else {
            M2C_FIELD(arg3, u8 *, 0) = temp_r6_c;
            M2C_FIELD(arg3, u8 *, 2) = sub_DllBattle_00071668(0x43);
        }
        M2C_FIELD(arg3, s8 *, 3) = 1;
    } else {
        if ((u32) temp_r6_c <= 1U) {
            M2C_FIELD(arg3, u8 *, 0) = 1U;
            M2C_FIELD(arg3, u8 *, 2) = 0U;
        } else {
            M2C_FIELD(arg3, u8 *, 0) = temp_r6_c;
            M2C_FIELD(arg3, u8 *, 2) = sub_DllBattle_00071668(0x43);
        }
        M2C_FIELD(arg3, s8 *, 3) = 0;
    }
    sub_DllBattle_000715CC();
}
