//@flags: fpreg
//! DllBattle:0x0003F288 sub_DllBattle_0003F288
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBattle_00000E78(s32, s8 *);


extern "C" void sub_DllBattle_0003F288(u8 *arg0, s32 arg1) {
    s8 sp0[40];
    s32 temp_r0;
    s32 var_r5;
    u8 *temp_r6;
    var_r5 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x1B4) != 0) {
        var_r5 = 1;
    }
    temp_r6 = arg0 + (var_r5 * 4);
    if (M2C_FIELD(temp_r6, s32 *, 0x1B8) != 0) {
        _ZdlPv();
        M2C_FIELD(temp_r6, s32 *, 0x1B8) = 0;
    }
    {
        s32 *at = &M2C_FIELD(sp0, s32 *, 0x4);
        *at = arg1 + 0x98;
    }
    {
        s32 h2_0 = 0;
        int const &c0 = 0x10;
        sp0[h2_0] = c0;
    }
    M2C_FIELD(sp0, s32 *, 0x4) = 0x88;
    sp0[12] = 0;
    M2C_FIELD(sp0, u8 ** *, 0x10) = 0;
    M2C_FIELD(sp0, s32 *, 0x14) = 0;
    const s32 &c = 0x80;
    M2C_FIELD(sp0, s32 *, 0x1C) = c;
    M2C_FIELD(sp0, s32 *, 0x18) = 0;
    u8 * h1 = temp_r6;
    M2C_FIELD(sp0, u8 * *, 0x20) = (u8 *) (h1 + 0x1B8);
    M2C_FIELD(sp0, s32 *, 0x24) = 0;
    M2C_FIELD(sp0, s32 *, 0x18) = M2C_FIELD(temp_r6, s32 *, 0x60);
    M2C_FIELD(sp0, u8 ** *, 0x10) = M2C_FIELD(arg0, u8 ***, 0x28);
    temp_r0 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x28), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x28));
    sp0[12] = 1;
    M2C_FIELD(sp0, s32 *, 0x14) = temp_r0;
    sub_DllBattle_00000E78(M2C_FIELD(arg0, s32 *, 0xCC), &sp0[0]);
    M2C_FIELD(arg0, s32 *, 0x1B0) = var_r5;
}
