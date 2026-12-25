//@flags: fpreg
//! 0x0047FE94 sub_main_0047FE94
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

extern "C" void sub_main_003A3498(f32 a, f32 b);
extern "C" void *sub_main_001235A8(u32 size, void *heap);
extern "C" f32 sub_main_003A36D8(u8 *obj, s32 index);
extern "C" u8 *sub_main_003A5F30(u8 *obj, u8 *text, void *heap);
extern "C" void sub_main_0017A868(u8 *list, u8 *before, u8 *n);
extern "C" void sub_main_003717E0(s32 a0, u8 *a1);
extern "C" void sub_main_00175A58(u8 *obj);
extern "C" void sub_main_003A346C(u8 *p);
extern "C" void sub_main_003A44C4(s32 a0, s32 a1, u8 *a2, u8 *a3, s32 a4);
extern "C" void sub_main_003A4734();

extern "C" void sub_main_0047FE94(u8 *arg0, u8 *arg1, f32 arg_s0) {
    u8 *temp;
    u8 *var;

    sub_main_003A3498(arg_s0, arg_s0);
    temp = (u8 *)sub_main_001235A8(0x34, M2C_FIELD(arg0, void **, 0));
    u8 *temp_s = temp;
    u8 *temp_s_s = temp_s;
    if (temp != 0) {
        M2C_FIELD(temp, s32 *, 0x0) = 0;
        M2C_FIELD(temp, s32 *, 0x4) = 0;
        M2C_FIELD(temp, s32 *, 0x8) = 0;
        M2C_FIELD(temp, s32 *, 0xC) = 0;
        M2C_FIELD(temp, s32 *, 0x10) = 0;
        M2C_FIELD(temp, u8 **, 0x14) = 0;
        { s32 *rt_6 = &M2C_FIELD(temp, s32 *, 0x18); rt_6[0] = 0; rt_6[1] = 0; }
        M2C_FIELD(temp, s32 *, 0x20) = 0;
        M2C_FIELD(temp, s32 *, 0x24) = 0;
        M2C_FIELD(temp, s32 *, 0x28) = 0;
        M2C_FIELD(temp, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_s, s32 *, 0x30) = 0;
    }
    { s32 *g_c = &M2C_FIELD(arg0, s32 *, 0xC); M2C_FIELD(temp_s_s, s32 *, 0x0) = (*g_c);
    M2C_FIELD(temp_s_s, s32 *, 0x4) = 0;
    M2C_FIELD(temp_s_s, s32 *, 0x8) = (*g_c) * M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(temp_s_s, s32 *, 0xC) = (s32) sub_main_003A36D8(arg1, 0);
    M2C_FIELD(temp_s_s, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x18);
    var = (u8 *)sub_main_001235A8(0x10, M2C_FIELD(arg0, void **, 0));
    if (var != 0) {
        var = sub_main_003A5F30(var, arg1, M2C_FIELD(arg0, void **, 0));
    }
    M2C_FIELD(temp_s_s, u8 **, 0x14) = var;
    M2C_FIELD(temp_s_s, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x20) - M2C_FIELD(temp_s_s, s32 *, 0xC);
    M2C_FIELD(temp_s_s, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(temp_s_s, f32 *, 0x20) = 1.0f;
    M2C_FIELD(temp_s_s, f32 *, 0x24) = 1.0f;
    M2C_FIELD(temp_s_s, f32 *, 0x28) = 1.0f;
    sub_main_0017A868(arg0 + 0xC, arg0 + 0x10, temp_s_s + 0x2C);
    sub_main_003717E0(M2C_FIELD(arg0, s32 *, 0x8), M2C_FIELD(arg0, u8 **, 0x24));
    sub_main_00175A58(M2C_FIELD(arg0, u8 **, 0x24));
    sub_main_003A346C(temp_s_s + 0x1C);
    sub_main_003A44C4(M2C_FIELD(temp_s_s, s32 *, 0x4), M2C_FIELD(temp_s_s, s32 *, 0x8), arg1, temp_s_s + 0x1C, 0);
    sub_main_003A4734(); }
}
