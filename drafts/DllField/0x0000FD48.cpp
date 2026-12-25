//@flags: fpreg
//! DllField:0x0000FD48 sub_DllField_0000FD48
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

// by-value stack arguments of sub_DllField_000107B8 (belong in the shared DllField header)
struct Pair16 {
    s32 a;
    u16 b;
};

struct Span {
    u8 *p;
    u32 n;
};

extern "C" u8 **sub_DllField_000001F8(int, s32);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000590(...);
extern "C" s32 sub_DllField_000005E8(...);
extern "C" s32 sub_DllField_00000660(void);
extern "C" s32 sub_DllField_00000808(u8 *);
extern "C" s32 sub_DllField_00000810(int);
extern "C" u8 **sub_DllField_000107B8(u8 **, u8 *, s32, s32, s32, u8, s32, Pair16, Span, s32);








extern "C" void sub_DllField_0000FD48(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_c;
    u32 temp_r6;
    u32 var_r4;
    u8 **var_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    temp_r7 = sub_DllField_00000660();
    temp_r7_c = temp_r7;
    var_r4 = 0;
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x44), u32 *, 0x48);
    while (temp_r6 > var_r4) {
        temp_r0 = sub_DllField_000005E8(temp_r7, (var_r4 * 0x10) + 0x18 + M2C_FIELD(arg0_c, u8 **, 0x44));
        temp_r1 = arg0_c + (var_r4 * 4);
        var_r4 += 1;
        M2C_FIELD(temp_r1, s32 *, 4) = temp_r0;
    }
    temp_r4 = sub_DllField_00000278(0xEE);
    sub_DllField_00000590(arg0_c + 0x14, sub_DllField_00000278(0xED), temp_r4, 0xAE, 0x10000, 0xAF, 0x60000);
    var_r0 = sub_DllField_000001F8(0x90, M2C_FIELD(arg0_c, s32 *, 0x18));
    if (var_r0 != 0) {
        {
            u8 * *g_44 = &M2C_FIELD(arg0_c, u8 **, 0x44);
            temp_r0_2 = (*g_44);
            u32 temp_r6_in = temp_r6;
            Span sp = { arg0_c + 4, temp_r6_in };
            Pair16 val = M2C_FIELD(temp_r0_2, Pair16 *, 0);
            s32 val_2 = M2C_FIELD(temp_r0_2, s32 *, 0x4C);
            s32 val_2_in = val_2;
            var_r0 = sub_DllField_000107B8(var_r0, arg0_c + 0x14, M2C_FIELD(temp_r0_2, s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0xC), M2C_FIELD(temp_r0_2, s32 *, 0x10), M2C_FIELD(temp_r0_2, u8 *, 0x50), M2C_FIELD(temp_r0_2, s32 *, 0x14), val, sp, val_2_in);
        }
    }
    M2C_FIELD(arg0_c, u8 ***, 0x10) = var_r0;
    M2C_FIELD(var_r0, u8 **, 0x7C) = arg0_c;
    M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0x10), s32 (**)(...), 0x20)(M2C_FIELD(arg0_c, u8 ***, 0x10));
    sub_DllField_00000808(arg0_c + 0x30);
    sub_DllField_00000810(1);
    M2C_FIELD(arg0_c, s8 *, 0x48) = 1;
}
