//@flags: O2
//! DllBattle:0x0000E000 sub_DllBattle_0000E000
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

//! DllBattle:0x0000E000 sub_DllBattle_0000E000
extern "C" s32 sub_DllBattle_0000E000(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 v_c;
    s32 temp_r6;
    s32 temp_r1;
    s32 var_r2;
    u16 var_r1;
    u16 temp_ip;
    u16 temp_r6_2;
    u8 *temp_r1_2;
    u8 *temp_r5;
    s32 v4;
    s32 v8;
    s32 v10;
    s32 v14;
    temp_r1 = M2C_FIELD(arg2, s32 *, 0);
    temp_r6 = M2C_FIELD(arg0, s32 *, 8);
    if ((u32) (u8) temp_r1 >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r5 = (u8 *) (temp_r6 + ((u8) temp_r1 * 4));
    if (M2C_FIELD(temp_r5, u8 **, 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 *temp_r5_4 = temp_r5 + 0x4;
    temp_r1_2 = M2C_FIELD(temp_r5_4, u8 **, 0x80);
    v8 = M2C_FIELD(arg2, s32 *, 8);
    v4 = M2C_FIELD(arg2, s32 *, 4) & 0xff;
    v_c = M2C_FIELD(arg2, s32 *, 0xC);
    {
        s32 *g_10 = &M2C_FIELD(arg2, s32 *, 0x10);
        v10 = (*g_10);
        v14 = M2C_FIELD(arg2, s32 *, 0x14);
        var_r2 = (v8 != 0);
        temp_ip = (u16) v10;
        {
            temp_r6_2 = M2C_FIELD(temp_r1_2, u16 *, 0x160);
        }
        M2C_FIELD(temp_r1_2, s16 *, 0x162) = (s16) v14;
        M2C_FIELD(temp_r1_2, u16 *, 0x160) = temp_ip;
        {
            (*(&M2C_FIELD(temp_r1_2, u8 *, 0x15E))) = (u8) v4;
            {
                {
                    s32 *g_c = &M2C_FIELD(arg2, s32 *, 0xC);
                    (*((s8 *) (&M2C_FIELD(temp_r1_2, s8 *, 0x157)))) = (s8) v_c;
                    if (temp_r6_2 != temp_ip) {
                        M2C_FIELD(temp_r1_2, u16 *, 0x15C) = (u16) var_r2;
                    } else {
                        var_r1 = (var_r2 != 0) ? M2C_FIELD(temp_r1_2, u16 *, 0x15C) + 1 : 0;
                        M2C_FIELD(temp_r1_2, u16 *, 0x15C) = var_r1;
                    }
                    return 1;
                }
            }
        }
    }
}
