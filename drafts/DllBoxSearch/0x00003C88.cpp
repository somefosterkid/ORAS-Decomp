//! DllBoxSearch:0x00003C88 sub_DllBoxSearch_00003C88
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00002D8C.h"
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

extern "C" s32 sub_DllBoxSearch_00002D8C(Unk_DllBoxSearch_struct_00002D8C *arg0, f32 arg_s0);
extern "C" void sub_DllBoxSearch_00000250(void *a0, u32 a1, u32 a2);
extern "C" void sub_DllBoxSearch_00000258(void *a0, u32 a1, u32 a2);
extern "C" s32 sub_DllBoxSearch_00000208(void *, s32 a1);
extern "C" void sub_DllBoxSearch_00000210(s32 a0, s32 a1, s32 a2);

extern s32 data_DllBoxSearch_00006184[];
extern s32 data_DllBoxSearch_000061B8[];

extern "C" void sub_DllBoxSearch_00000210(s32, s32, s32);
extern "C" s32 sub_DllBoxSearch_00003C88(u8 *arg0) {
    u8 *r4 = M2C_FIELD(arg0, u8 **, 0x28);
    u8 *r4_s = r4;
    { f32 *g_24 = &M2C_FIELD(r4_s, f32 *, 0x24); f32 s1 = (*g_24);
    s32 k = M2C_FIELD(r4, s8 *, 0x2B);
    if (M2C_FIELD(r4, u8 *, 0x2A) != 4) {
        f32 v = (f32)(M2C_FIELD(r4, u8 *, 0x2A) * k) * 7.5f + s1 * 30.0f;
        sub_DllBoxSearch_00002D8C(M2C_FIELD(r4, Unk_DllBoxSearch_struct_00002D8C **, 0), v);
        M2C_FIELD(r4, u8 *, 0x2A) = (u8)(M2C_FIELD(r4, u8 *, 0x2A) + 1);
        return 6;
    }
    f32 t = s1 + (f32)k;
    M2C_FIELD(r4, f32 *, 0x24) = t;
    M2C_FIELD(r4, u8 *, 0x28) = (u8)(M2C_FIELD(r4, u8 *, 0x28) + M2C_FIELD(r4, u8 *, 0x2B));
    s32 r_ = sub_DllBoxSearch_00002D8C(M2C_FIELD(r4, Unk_DllBoxSearch_struct_00002D8C **, 0), t * 30.0f);
    u8 *r6 = M2C_FIELD(r4, u8 **, 0);
    {
        u32 idx = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0x28);
        s32 e = data_DllBoxSearch_00006184[idx];
        s32 b = sub_DllBoxSearch_00000208(M2C_FIELD(r6, void **, 4), e);
        s32 b_in = b;
        sub_DllBoxSearch_00000210(M2C_FIELD(r6, s32 *, 0xC), b_in, data_DllBoxSearch_000061B8[idx]);
    }
    r6 = M2C_FIELD(r4, u8 **, 4);
    u32 lim = (u32)M2C_FIELD(r4, f32 *, 0x24);
    u32 lim6 = lim + 6;
    for (u32 i = 0; i < 10; i++) {
        bool hi = i >= lim && i < lim6;
        // game: add r1,r4,#0x80000003 computed before the branch; both arms take r0 = [r6+0x14], r2 = 0
        if (hi) {
            sub_DllBoxSearch_00000250(M2C_FIELD(r6, void **, 0x14), i + 0x80000003u, 0);
        } else {
            sub_DllBoxSearch_00000258(M2C_FIELD(r6, void **, 0x14), i + 0x80000003u, 0);
        }
    }
    return 4; }
}
