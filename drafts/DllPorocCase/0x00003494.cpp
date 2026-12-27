//@flags: fpreg
//! DllPorocCase:0x00003494 sub_DllPorocCase_00003494
#include "types.h"
#include <string.h>
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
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


extern "C" s32 sub_DllPorocCase_0000021C(u8 *);
extern "C" s32 sub_DllPorocCase_0000043C(s32);
extern "C" s32 sub_DllPorocCase_0000050C(s32);
extern "C" s32 sub_DllPorocCase_000005A4(int, s32, int);
extern "C" s32 sub_DllPorocCase_0000060C(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000614(s32, s32, s32, s32);
extern "C" s32 sub_DllPorocCase_0000061C(...);
extern "C" s32 sub_DllPorocCase_00000624(s32, s32);








extern s32 data_DllPorocCase_0000FC00[0x100];

//! DllPorocCase:0x00003494 sub_DllPorocCase_00003494
extern "C" void sub_DllPorocCase_00003494(Unk_DllPorocCase_vtable_000109FC *arg0, u8 *arg1, s32 arg2) {
    s32 arg2_c53;
    s32 var_r0_2;
    arg2_c53 = arg2;
    s32 arg2_c53_t92 = arg2_c53;
    s32 args[9];
    s32 obj = sub_DllPorocCase_000005A4(0x28, M2C_FIELD(arg1, s32 *, 4), 1);
    s32 mem = obj;
    s32 h1 = mem;
    if (mem != 0) {
        s32 temp_r8;
        s32 temp_r7 = sub_DllPorocCase_0000060C(((u8 *)arg0), 1);
        temp_r8 = sub_DllPorocCase_0000021C(((u8 *)arg0));
        s32 temp_r3 = sub_DllPorocCase_0000043C(temp_r8);
        temp_r3 = sub_DllPorocCase_0000050C(temp_r3);
        args[5] = 0;
        args[6] = 1;
        args[4] = 1;
        args[7] = 0;
        args[8] = 0;
        args[1] = arg2_c53_t92;
        args[0] = temp_r8;
        args[2] = 0;
        args[3] = temp_r7;
        u8 * h0 = arg1;
        obj = sub_DllPorocCase_00000614(h1, M2C_FIELD(h0, s32 *, 4), M2C_FIELD((h0 + 4), s32 *, 4), temp_r3);
    }
    (*(s32 *)&arg0->m_d4) = obj;
    args[0] = data_DllPorocCase_0000FC00[0x2F4 / 4];
    args[6] = data_DllPorocCase_0000FC00[0x30C / 4];
    memcpy(&args[1], &data_DllPorocCase_0000FC00[0x2F8 / 4], 20);
    args[4] = data_DllPorocCase_0000FC00[0x304 / 4];
    var_r0_2 = sub_DllPorocCase_000005A4(0x3c, M2C_FIELD(arg1, s32 *, 4), 1);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllPorocCase_0000061C(var_r0_2, M2C_FIELD(arg1, s32 *, 4), &args[0]);
    }
    (*(s32 *)&arg0->m_d8) = var_r0_2;
    sub_DllPorocCase_00000624((*(s32 *)&arg0->m_d4), var_r0_2);
}
