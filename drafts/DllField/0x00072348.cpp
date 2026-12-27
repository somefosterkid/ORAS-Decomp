//@flags: fpreg
//! DllField:0x00072348 sub_DllField_00072348
#include "types.h"
#include "glob/Unk_data_DllField_000FA7D4.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_Pools_00043998.h"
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

extern "C" u32 sub_DllField_00003A40(void *);
extern "C" u8 *sub_DllField_00003A68(void *);
extern "C" s32 sub_DllField_0007412C(void *, s32, s32, s32);
extern "C" u8 *sub_DllField_00003C28(void *, s32);
extern "C" s32 sub_DllField_000003D0(void *, s32);

static __forceinline void Set3(Unk_DllField_Color_00043998 *c, u8 r, u8 g, u8 b)
{
    c->r = r;
    c->g = g;
    c->b = b;
}
static __forceinline void SetPair(Unk_DllField_Pair_00043998 *p, u32 lo, u32 hi)
{
    p->lo = lo;
    p->hi = hi;
}
extern "C" void sub_DllField_00072348(u8 *arg0, s8 arg1) {
    u8 temp_r0_3;
    u32 idx = sub_DllField_00003A40(M2C_FIELD(arg0, u8 **, 0x110));
    if (idx == 0xFF) {
        idx = 0x10;
    }
    Unk_data_DllField_000FA7D4 *rec = &data_DllField_000FA7D4[idx];
    u8 *p = sub_DllField_00003A68(M2C_FIELD(arg0, u8 **, 0x110));
    u32 var_r5 = M2C_FIELD(p, u32 *, 0);
    f32 temp_s16 = M2C_FIELD(p, f32 *, 4);
    f32 temp_s17 = M2C_FIELD(p, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    sub_DllField_0007412C(arg0, 0, 0x1D, 0);
    u8 *q = sub_DllField_00003C28(M2C_FIELD(arg0, u8 **, 0x98), 0x1D);
    Unk_DllField_Color_00043998 col = *(Unk_DllField_Color_00043998 *)(q + 0x14);
    col.r = 0xFF;
    col.g = 0xFF;
    col.b = 0xFF;
    *(Unk_DllField_Color_00043998 *)(q + 0x14) = col;
    {
        u8 kind = rec->m_2;
        if (kind == 0 || kind == 4) {
            return;
        }
        u8 one = 1;
        if (kind == 2) {
            M2C_FIELD(arg0, u8 *, 0x206) = one;
        } else if (kind == 3) {
            s32 h0 = 0x10;
            var_r5 = (var_r5 >> h0) << h0;
        }
        M2C_FIELD(arg0, u32 *, 0x1E0) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u32 *, 4);
        M2C_FIELD(arg0, u32 *, 0x1E4) = M2C_FIELD(arg0, u32 *, 0x1D8);
        M2C_FIELD(arg0, u32 *, 0x1E8) = var_r5;
        M2C_FIELD(arg0, f32 *, 0x1EC) = temp_s16;
        M2C_FIELD(arg0, f32 *, 0x1F0) = temp_s17;
        M2C_FIELD(arg0, s32 *, 0x1F4) = sub_DllField_000003D0(M2C_FIELD(arg0, u8 **, 0x98), 0x1D);
        M2C_FIELD(arg0, u32 *, 0x1F8) = 0;
        M2C_FIELD(arg0, u32 *, 0x1FC) = 0;
        M2C_FIELD(arg0, u8 *, 0x204) = one;
        M2C_FIELD(arg0, u8 *, 0x205) = 0;
        M2C_FIELD(arg0, s8 *, 0x207) = arg1;
    }
}
