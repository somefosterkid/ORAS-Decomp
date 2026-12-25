//! DllPorocCase:0x0000C544 sub_DllPorocCase_0000C544
#include "types.h"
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

extern "C" s32 sub_DllPorocCase_000001AC(s32 n, void *p);
extern "C" u8 *sub_DllPorocCase_0000043C(void);
extern "C" s32 sub_DllPorocCase_0000050C(void);
extern "C" s32 sub_DllPorocCase_000006A4(s32 h, void *p, s32 c, s32 d, s32 e);
extern "C" void *sub_DllPorocCase_000004DC(u8 *self);
extern "C" s32 sub_DllPorocCase_0000056C(void *p, s32 k);
extern "C" void sub_DllPorocCase_00000BF4(s32 h, void *p, s32 idx, s32 r3, s32 a4, s32 a5, s32 a6, s32 id, u8 *owner);
extern "C" void sub_DllPorocCase_000006B4(s32 h, s32 idx, s32 v);
extern "C" void sub_DllPorocCase_000006BC(s32 h, s32 idx, s32 a, s32 b);

extern "C" void sub_DllPorocCase_0000C544(u8 *arg0) {
    s32 result;
    u8 *ptr5 = M2C_FIELD(arg0, u8 **, 0x7C);
    result = sub_DllPorocCase_000001AC(0x30, M2C_FIELD(ptr5, void **, 4));
    if (result != 0) {
        sub_DllPorocCase_0000043C();
        s32 temp_r2 = sub_DllPorocCase_0000050C();
        u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0x7C);
        u8 * ptr4_in = ptr4;
        result = sub_DllPorocCase_000006A4(result, M2C_FIELD(ptr4_in, void **, 4), temp_r2, 4, -1);
    }
    M2C_FIELD(arg0, s32 *, 0x118) = result;
    s32 temp_r3 = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(arg0), 0);
    u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0x7C);
    sub_DllPorocCase_00000BF4(M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(ptr3, void **, 4), 0, temp_r3, 0x128, 0x11, 0x21, 0x31, arg0);
    s32 temp_r3_2 = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(arg0), 0);
    u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x7C);
    sub_DllPorocCase_00000BF4(M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(ptr2, void **, 4), 1, temp_r3_2, 0x15F, 0x12, 0x22, 0x32, arg0);
    sub_DllPorocCase_000006B4(M2C_FIELD(arg0, s32 *, 0x118), 0, 0x60003);
    sub_DllPorocCase_000006B4(M2C_FIELD(arg0, s32 *, 0x118), 1, 0x60003);
    sub_DllPorocCase_000006BC(M2C_FIELD(arg0, s32 *, 0x118), 1, 0x20, 0);
    s32 temp_r3_3 = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(arg0), 0);
    u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0x7C);
    sub_DllPorocCase_00000BF4(M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(ptr1, void **, 4), 2, temp_r3_3, 4, 0x13, 0x23, 0x33, arg0);
    sub_DllPorocCase_000006B4(M2C_FIELD(arg0, s32 *, 0x118), 2, 0x60001);
    sub_DllPorocCase_000006BC(M2C_FIELD(arg0, s32 *, 0x118), 2, 0x80, 0);
    s32 temp_r3_4 = sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(arg0), 0);
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x7C);
    sub_DllPorocCase_00000BF4(M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(ptr0, void **, 4), 3, temp_r3_4, 2, 4, 0x14, 0x24, arg0);
    sub_DllPorocCase_000006B4(M2C_FIELD(arg0, s32 *, 0x118), 3, 0x60001);
}
