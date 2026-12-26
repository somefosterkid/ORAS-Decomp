//! DllWazaOboe:0x0000150C sub_DllWazaOboe_0000150C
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


extern "C" s32 sub_DllWazaOboe_00000180(u8 *, int);
extern "C" s32 sub_DllWazaOboe_00000190(u8 *, s32, s32, s32);
extern "C" s32 sub_DllWazaOboe_000001D0(...);
extern "C" s32 sub_DllWazaOboe_00000228(u8 *, s32, s32);
extern "C" u16 sub_DllWazaOboe_000002B8(s32, u8);
extern "C" s32 sub_DllWazaOboe_00000370(u16, s32);
extern "C" s32 sub_DllWazaOboe_00000378(s32, s32);
extern "C" s32 sub_DllWazaOboe_00000380(...);
extern "C" s32 sub_DllWazaOboe_00000388(...);
extern "C" s32 sub_DllWazaOboe_00000390(s32, s32, int);










extern s32 data_DllWazaOboe_00007454;
extern s32 data_DllWazaOboe_00009FC4;

//! DllWazaOboe:0x0000150C sub_DllWazaOboe_0000150C
static inline void TwinHeld(s32 arg1, u8 * arg0, u8 * temp_r5, int kHeld)
{
    if (sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), M2C_FIELD(temp_r5, u8 *, 0)) == kHeld) {
        sub_DllWazaOboe_00000390(M2C_FIELD(arg0, s32 *, 0x48), arg1, 1);
    }
}

extern "C" void sub_DllWazaOboe_0000150C(u8 * arg0, s32 arg1) {
    s32 arg1_c20;
    s32 temp_r0_c;
    s32 temp_r0;
    s32 temp_r0_c2;
    s32 temp_sb;
    s32 temp_sb_c;
    u16 var_r8;
    u16 var_r1;
    u8 temp_r8;
    if (arg1 == 4) {
        {
            u16 rc = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
            var_r8 = rc;
        }
    } else {
        var_r8 = sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), u8 *, 0));
    }
    if (!(var_r8 != 0)) {
        sub_DllWazaOboe_00000228(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 8));
    } else {
        temp_r0 = sub_DllWazaOboe_00000180(arg0 + 0x1C, 0);
        temp_r0_c2 = temp_r0;
        temp_r0_c = temp_r0_c2;
        sub_DllWazaOboe_00000370(var_r8, temp_r0_c);
        sub_DllWazaOboe_00000190(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 8), temp_r0_c);
    }
    if (arg1 == 4) {
        var_r1 = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
    } else {
        var_r1 = sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), u8 *, 0));
    }
    if (!(var_r1 != 0)) {
        sub_DllWazaOboe_00000228(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 0x1C));
    } else {
        temp_sb = sub_DllWazaOboe_00000378(M2C_FIELD(arg0, s32 *, 0x90), var_r1);
        temp_sb_c = temp_sb;
        u8 tc2 = M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), u8 *, 0x24);
        sub_DllWazaOboe_000001D0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), (tc2), 1, 1);
        sub_DllWazaOboe_00000380(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), (tc2), 0);
        sub_DllWazaOboe_00000388(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), (tc2), temp_sb_c);
    }
    sub_DllWazaOboe_00000228(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 0xC));
    sub_DllWazaOboe_00000228(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 0x10));
    sub_DllWazaOboe_00000228(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 0x14));
    sub_DllWazaOboe_00000228(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), s32 *, 0x18));
    TwinHeld(arg1, arg0, ((u8 *) ((u8 *)&data_DllWazaOboe_00007454 + (arg1 * 0x30))), 0);
}
