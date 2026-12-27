//! DllField:0x0001B3E4 sub_DllField_0001B3E4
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

// The game passes r0 and r1 through to sub_DllField_000A7BB0 and returns r4 (arg1-derived), so the function takes two parameters.
extern "C" u8 *sub_DllField_000A7BB0(u8 *self, u8 *arg1);
// Returns the query pointer that the next call takes at +0x38 (game: add r0,r0,#0x38).
extern "C" u8 *sub_DllField_00090314(u8 *query, u8 *grid, u8 *map);
extern "C" u8 *sub_DllField_0008F6EC(u8 *query, u8 *grid, u8 *map);
extern "C" u32 sub_DllField_00000BF8(int range);

extern s32 data_DllField_00107254;
extern s32 data_00617500;
extern f32 data_00672DC4;

extern "C" u8 *sub_DllField_0001B3E4(u8 *self, u8 *arg1) {
    u8 *o = sub_DllField_000A7BB0(self, arg1);
    u8 * h0 = (u8 *)&data_DllField_00107254 + 0x34;
    {
        u8 * *at = &M2C_FIELD(o, u8 **, 0);
        *at = (u8 *)&data_DllField_00107254;
    }
    M2C_FIELD(o, u8 **, 4) = h0;
    M2C_FIELD(o, u8 **, 0x698) = (u8 *)&data_DllField_00107254 + 0x40;
    M2C_FIELD(o, s32 *, 0x69C) = 0;
    M2C_FIELD(o, s32 *, 0x6A0) = 0;
    {
        s32 *rt_3 = &M2C_FIELD(o, s32 *, 0x6a4);
        rt_3[0] = 0;
        rt_3[1] = 0;
    }
    {
        u8 *at_4 = &M2C_FIELD(o, u8 *, 0x6BE);
        *at_4 = 1;
    }
    M2C_FIELD(o, u8 *, 0x6BF) = 0;
    u8 *q = sub_DllField_00090314(o + 0x6C0, M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10C), u8 **, 0x7C), M2C_FIELD(arg1, u8 **, 0x10C));
    u8 *r = sub_DllField_0008F6EC(q + 0x38, M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10C), u8 **, 0x7C), M2C_FIELD(arg1, u8 **, 0x10C));
    M2C_FIELD(r, s32 *, 0x38) = -1;
    M2C_FIELD(r, u8 *, 0x3C) = 0;
    M2C_FIELD(r, s32 *, 0x40) = 0xFFFF;
    M2C_FIELD(r, s32 *, 0x44) = 0xFFFF;
    u8 *b = r + 0x48;
    M2C_FIELD(b, u8 *, 0) = 0;
    u8 *part_2 = b + 0x8;
    M2C_FIELD(part_2, f32 *, 0x0) = 1.0f;
    M2C_FIELD(part_2, f32 *, 0x4) = 1.0f;
    M2C_FIELD(part_2, f32 *, 0x8) = 0.0f;
    M2C_FIELD(part_2, s32 *, 0xC) = 0;
    M2C_FIELD(part_2, s32 *, 0x10) = 0;
    {
        f32 *at_3 = &M2C_FIELD(part_2, f32 *, 0x14);
        at_3[0] = 0.0f;
        at_3[1] = 0.0f;
    }
    M2C_FIELD(part_2, s32 *, 0x1C) = 0;
    M2C_FIELD(part_2, s32 *, 0x20) = 0;
    M2C_FIELD(b, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(b, f32 *, 0x30) = 0.0f;
    s32 ahead = M2C_FIELD(&data_00617500, s32 *, 4);
    M2C_FIELD(b, s32 *, 0x34) = M2C_FIELD(&data_00617500, s32 *, 0);
    M2C_FIELD(b, s32 *, 0x38) = ahead;
    u8 *s = (r - 0x400) - 0x2F8;
    u8 * s_in = s;
    {
        u8 *at_2 = &M2C_FIELD(s_in, u8 *, 0x77C);
        *at_2 = 0;
    }
    {
        u8 *t = s_in + 0x400 + 0x37C;
        M2C_FIELD(t, f32 *, 8) = 1.0f;
        M2C_FIELD(t, f32 *, 0xC) = 1.0f;
        M2C_FIELD(s_in, s32 *, 0x78C) = 0;
        M2C_FIELD(s_in, s32 *, 0x790) = 0;
        M2C_FIELD(s_in, s32 *, 0x794) = 0;
        M2C_FIELD(t, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(t, f32 *, 0x20) = 0.0f;
        M2C_FIELD(s_in, s32 *, 0x7A0) = 0;
        M2C_FIELD(s_in, s32 *, 0x7A4) = 0;
        M2C_FIELD(t, f32 *, 0x2C) = 0.0f;
        M2C_FIELD(t, f32 *, 0x30) = 0.0f;
    }
    s32 first1_2 = M2C_FIELD(&data_00617500, s32 *, 0);
    s32 first2_2 = M2C_FIELD(&data_00617500, s32 *, 4);
    {
        s32 *at_5 = &M2C_FIELD(s_in, s32 *, 0x7B0);
        *at_5 = first1_2;
    }
    M2C_FIELD(s_in, s32 *, 0x7B4) = first2_2;
    M2C_FIELD(s_in, s32 *, 0x7B8) = 0;
    M2C_FIELD(s_in, s16 *, 0x7BC) = 9;
    M2C_FIELD(s_in, s16 *, 0x7BE) = 0;
    M2C_FIELD(s_in, u8 *, 0x7C0) = 0;
    M2C_FIELD(s_in, u8 *, 0x7C1) = 0;
    M2C_FIELD(s_in, u8 *, 0x7C2) = 9;
    u8 *part = s_in + 0x7C3;
    M2C_FIELD(part, u8 *, 0x0) = 0;
    f32 first2 = M2C_FIELD(&data_00672DC4, f32 *, 4);
    f32 first3 = M2C_FIELD(&data_00672DC4, f32 *, 8);
    u8 * part_in = part;
    u8 *part_3 = part_in + 0x1;
    M2C_FIELD(part_3, f32 *, 0x0) = M2C_FIELD(&data_00672DC4, f32 *, 0);
    M2C_FIELD(part_3, f32 *, 0x4) = first2;
    M2C_FIELD(part_3, f32 *, 0x8) = first3;
    M2C_FIELD(part_3, u8 *, 0xD) = 0;
    M2C_FIELD(part_3, u8 *, 0x1D) = 1;
    M2C_FIELD(s_in, s32 *, 0x7E4) = 0xFFFF;
    M2C_FIELD(s_in, u8 *, 0x7E8) = 0;
    M2C_FIELD(s_in, u8 *, 0x7EA) = 0;
    M2C_FIELD(s_in, u8 *, 0x7E9) = 0;
    M2C_FIELD(s_in, s32 *, 0x7D4) = 0;
    M2C_FIELD(s_in, u8 *, 0x7D9) = 9;
    M2C_FIELD(s_in, u8 *, 0x7D8) = 9;
    M2C_FIELD(s_in, s32 *, 0x7DC) = (s32)(sub_DllField_00000BF8(0x5A) + 0x12C);
    M2C_FIELD(s_in, u8 *, 0x7E0) = 0;
    return s_in;
}
