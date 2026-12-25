//! DllHologramMail:0x0000A824 sub_DllHologramMail_0000A824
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


extern "C" s32 sub_DllHologramMail_000001A8(...);
extern "C" s32 sub_DllHologramMail_00000210(s32, void *, s32, s32);
extern "C" s32 sub_DllHologramMail_00000218(...);
extern "C" s32 sub_DllHologramMail_00000280(...);
extern "C" s32 sub_DllHologramMail_00000380(...);
extern "C" s32 sub_DllHologramMail_00000AE8(...);
extern "C" s32 sub_DllHologramMail_0000658C(...);
extern "C" s32 sub_DllHologramMail_0000802C(...);








static void sub_DllHologramMail_0000A824_body(u8 *arg0, u8 *arg1, s32 k0) {
    s32 var_r0;
    void *n = 0;
    s32 var_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    M2C_FIELD(arg0, s32 *, 0x8308) = (s32) (*M2C_FIELD(arg1, s32 **, 0x1C) + 0x14800 + 0x18);
    var_r0 = sub_DllHologramMail_000001A8(0x101CBC, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), s32 *, 8));
    if (var_r0 != 0) {
        var_r0 = sub_DllHologramMail_00000AE8(var_r0, M2C_FIELD(arg0, s32 *, 0x8308), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x8304) = var_r0;
    sub_DllHologramMail_00000280(0x10);
    {
        u8 **at_2 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x90);
        *at_2 = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x8C), u8 **, 0xF8) = (u8 *) (arg0 + 4);
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88);
    const s32 &k = 0;
    sub_DllHologramMail_00000210(M2C_FIELD(temp_r5, s32 *, 0x5C), (void *)0, 0x5A, k0);
    M2C_FIELD(temp_r5, s8 *, 0xA9) = 1;
    sub_DllHologramMail_00000218(M2C_FIELD(temp_r5, s32 *, 0xAC), k0);
    sub_DllHologramMail_0000802C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88), s32 *, 0x8C), 2);
    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88);
    sub_DllHologramMail_00000210(M2C_FIELD(temp_r5_2, s32 *, 0x5C), n, 0x2D, k0);
    {
        s32 k0_in = k0;
        sub_DllHologramMail_00000210(M2C_FIELD(temp_r5_2, s32 *, 0x5C), 0, 0x33, k0_in);
    }
    var_r0_2 = sub_DllHologramMail_000001A8(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), s32 *, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllHologramMail_00000380(var_r0_2, 0x200, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8310), s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0x831C) = var_r0_2;
    sub_DllHologramMail_0000658C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x830C), u8 **, 0x88), 0x1D);
}

extern "C" void sub_DllHologramMail_0000A824(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    sub_DllHologramMail_0000A824_body(arg0_c, arg1, 0);
}
