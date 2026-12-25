//! DllWazaOmoidashi:0x000034D0 sub_DllWazaOmoidashi_000034D0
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


extern "C" s32 sub_DllWazaOmoidashi_00000260(s32);
extern "C" s32 sub_DllWazaOmoidashi_00000320(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000340(s32, int, int);
extern "C" s32 sub_DllWazaOmoidashi_00000348(s32, int, int);
extern "C" s32 sub_DllWazaOmoidashi_000003A0(s32, int, int, s32);
extern "C" s32 sub_DllWazaOmoidashi_000003D0(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000005A8(s32, s32);







extern "C" void sub_DllWazaOmoidashi_000034D0(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_2_c3;
    u8 *temp_r4_2_c2;
    u8 *temp_r4_2_c;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x7C);
    sub_DllWazaOmoidashi_000003A0(M2C_FIELD(temp_r4, s32 *, 0x5C), 0, 0x200, arg1);
    sub_DllWazaOmoidashi_00000340(M2C_FIELD(temp_r4, s32 *, 0x90), 1, arg1 ^ 1);
    sub_DllWazaOmoidashi_00000348(M2C_FIELD(temp_r4, s32 *, 0x90), 0x21, arg1 ^ 1);
    sub_DllWazaOmoidashi_00000348(M2C_FIELD(temp_r4, s32 *, 0x90), 0x23, arg1 ^ 1);
    sub_DllWazaOmoidashi_000005A8(M2C_FIELD(temp_r4, s32 *, 0x90), arg1);
    sub_DllWazaOmoidashi_000003D0(M2C_FIELD(temp_r4, s32 *, 0xA4), arg1 ^ 1);
    M2C_FIELD(temp_r4, s8 *, 0xAD) = 0;
    if (M2C_FIELD(temp_r4, u8 *, 0xAC) != 0) {
        sub_DllWazaOmoidashi_00000320(M2C_FIELD(temp_r4, s32 *, 0x98), arg1 ^ 1);
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x7C);
    temp_r0_c = temp_r0;
    M2C_FIELD(temp_r0_c, u8 *, 0xA1) = (s8) (arg1 ^ 1);
    sub_DllWazaOmoidashi_00000260(M2C_FIELD(temp_r0_c, s32 *, 0x90));
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x84);
    temp_r4_2_c3 = temp_r4_2;
    temp_r4_2_c2 = temp_r4_2_c3;
    temp_r4_2_c = temp_r4_2_c2;
    sub_DllWazaOmoidashi_000003A0(M2C_FIELD(temp_r4_2_c, s32 *, 0x5C), 0, 0x68, arg1);
    int arg3_2 = arg1 ^ 1;
    sub_DllWazaOmoidashi_00000340(M2C_FIELD(temp_r4_2_c, s32 *, 0x94), 1, arg3_2);
    int arg2_2 = arg1 ^ 1;
    sub_DllWazaOmoidashi_00000348(M2C_FIELD(temp_r4_2_c, s32 *, 0x94), 0x21, arg2_2);
    int arg4_2 = arg1 ^ 1;
    sub_DllWazaOmoidashi_00000348(M2C_FIELD(temp_r4_2_c, s32 *, 0x94), 0x22, arg4_2);
    sub_DllWazaOmoidashi_000005A8(M2C_FIELD(temp_r4_2_c, s32 *, 0x94), arg1);
    int arg5_1 = arg1 ^ 1;
    sub_DllWazaOmoidashi_000003D0(M2C_FIELD(temp_r4_2_c, s32 *, 0xA8), arg5_1);
    M2C_FIELD(temp_r4_2_c, s8 *, 0xB1) = 0;
    if (M2C_FIELD(temp_r4_2_c, u8 *, 0xB0) != 0) {
        sub_DllWazaOmoidashi_00000320(M2C_FIELD(temp_r4_2_c, s32 *, 0x9C), arg1 ^ 1);
    }
    u8 *q = M2C_FIELD(arg0, u8 **, 0x84);
    M2C_FIELD(q, u8 *, 0xA5) = (u8)arg1 ^ 1;
    sub_DllWazaOmoidashi_00000260(M2C_FIELD(q, s32 *, 0x94));
}
