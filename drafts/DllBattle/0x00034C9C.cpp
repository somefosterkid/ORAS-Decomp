//@flags: fpreg
//! DllBattle:0x00034C9C sub_DllBattle_00034C9C
#include "types.h"
#include <new>
#include "DllBattle/sub_DllBattle_000003B8.h"
#include "DllBattle/sub_DllBattle_00000CB0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E60C4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E6154.h"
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

extern "C" u8 *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" f32 sub_DllBattle_00000C90(f32 a);
extern s32 sub_DllBattle_0007EC1C;

static inline void Part_sub_DllBattle_00034C9C(u8 *arg0, s32 arg2, const f32 &arg_s2, s32 arg1_l) {
    u8 * arg0_l = arg0;
    s8 h9 = arg1_l;
    u8 * h0 = arg0_l;
    u8 * h6 = arg0_l;
    u8 * val = h6 + 4;
    u8 * temp_r0 = sub_DllBattle_00000CB0(val, &sub_DllBattle_0007EC1C, 0x14, 0xA);
    if (temp_r0 == 0) {
        s32 kept = 0;
        sub_DllBattle_000003B8(kept, kept, kept);
    }
    arg0_l = h6;
    u32 h1 = (s32)(M2C_FIELD(arg0_l, s32 *, 0x3C) + 1);
    { s32 *at_0 = &M2C_FIELD(arg0_l, s32 *, 0x3C); *at_0 = h1; }
    u8 * temp_r5 = M2C_FIELD(temp_r0, u8 **, 0x10);
    void * temp_fp = M2C_FIELD(M2C_FIELD(h0, u8 **, 0), void **, 0x1C);
    M2C_FIELD(temp_r5, u8 **, 4) = arg0_l;
    M2C_FIELD(temp_r5, u8 **, 0) = M2C_FIELD(arg0_l, u8 **, 0);
    u8 * var_r4 = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_vtable_000E6154), temp_fp);
    f32 h4 = arg_s2;
    if (var_r4 == 0) {
        var_r4 = 0;
    } else {
        new (var_r4) Unk_DllBattle_vtable_000E6154;
        M2C_FIELD(var_r4, s32 *, 0x10) = 0;
        M2C_FIELD(var_r4, f32 *, 4) = 0.0f;
        u8 * var_r4_in = var_r4;
        M2C_FIELD(var_r4_in, f32 *, 0xC) = 0.0f;
        M2C_FIELD(var_r4_in, f32 *, 8) = h4;
        M2C_FIELD(var_r4_in, s32 *, 0x14) = arg1_l;
        M2C_FIELD(var_r4_in, s8 *, 0x18) = 0;
        { f32 *rt_0 = &M2C_FIELD(var_r4_in, f32 *, 0x1c); rt_0[0] = 1.0f; rt_0[1] = 0.0f; }
        M2C_FIELD(var_r4_in, f32 *, 0x24) = M2C_FIELD(var_r4_in, f32 *, 0x20) + sub_DllBattle_00000C90(0.0f) * M2C_FIELD(var_r4_in, f32 *, 0x1C);
    }
    u8 * h2 = temp_r5;
    M2C_FIELD(h2, u8 **, 8) = var_r4;
    u8 * temp_r0_2 = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_vtable_000E60C4), temp_fp);
    s32 h7 = arg2;
    if (temp_r0_2 != 0) {
        new (temp_r0_2) Unk_DllBattle_vtable_000E60C4;
        M2C_FIELD(temp_r0_2, s32 *, 4) = (u8)h7;
        u8 * h3 = temp_r0_2;
        M2C_FIELD(temp_r0_2, f32 *, 8) = h4;
        M2C_FIELD(temp_r0_2, s32 *, 0x8) = (u8)arg2;
        M2C_FIELD(temp_r0_2, s32 *, 0x14) = h9;
        M2C_FIELD(h3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x18) = 0;
    }
    M2C_FIELD(h2, u8 **, 0xC) = temp_r0_2;
    M2C_FIELD(h2, s32 *, 0x10) = arg2;
}
extern "C" void sub_DllBattle_00034C9C(u8 *arg0, s32 arg1, s32 arg2, f32 arg_s0, f32 arg_s1, f32 arg_s2) {
    s32 arg1_l = arg1;
    Part_sub_DllBattle_00034C9C(arg0, arg2, arg_s2, arg1_l);
}
