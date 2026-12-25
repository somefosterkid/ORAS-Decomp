//! DllBattle:0x0007377C sub_DllBattle_0007377C
#include "types.h"
#include "Unk_Words.h"
#include "MathTypes.h"
#include "DllBattle/BtlClientProc.h"
#include "Vec3.h"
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

extern u8 data_DllBattle_001092B0;

extern "C" u8 *sub_DllBattle_000001E8(s32 size, void *heap);
extern "C" u8 *sub_DllBattle_00000300(u8 *block, s32 size, void *heap);
extern "C" void sub_DllBattle_00000688(void *value, u8 *src);
extern "C" u8 *sub_DllBattle_0002813C(u8 *obj, u8 *self, s32 a, s32 b, u8 *c, void *d);

// Copies four floats, loading all members into temps first (keeps vldmia/vstmia).
static __forceinline void Vec4Copy(Vec4 *dst, const Vec4 *src) {
    f32 a = src->x;
    f32 b = src->y;
    f32 c = src->z;
    f32 d = src->w;
    dst->x = a;
    dst->y = b;
    dst->z = c;
    dst->w = d;
}
extern "C" u8 *sub_DllBattle_0007377C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, void *arg4) {
    void *arg4_c = arg4;
    u8 *temp_r7;
    u8 *blk_ac;
    u8 *blk_47;
    s32 temp_r1;
    u32 var_r0_2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    M2C_FIELD(arg0, u8 **, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, void **, 0x14) = arg4_c;
    Vec4Copy(&M2C_FIELD(arg0, Vec4 *, 0x54), &M2C_FIELD(arg2, Vec4 *, 0));
    temp_r7 = &M2C_FIELD(arg0, u8 *, 0x120);
    M2C_FIELD(arg0, u8 *, 0x18A6) = 0;
    M2C_FIELD(arg0, u8 *, 0x18AB) = 0;
    M2C_FIELD(arg0, u8 **, 0x1898) = temp_r7;
    M2C_FIELD(arg0, u8 *, 0x11D) = 0;
    blk_ac = sub_DllBattle_000001E8(0x10, arg4_c);
    if (blk_ac != 0) {
        blk_ac = sub_DllBattle_00000300(blk_ac, 0x20, arg4_c);
    }
    M2C_FIELD(arg0, u8 **, 0xAC) = blk_ac;
    sub_DllBattle_00000688(M2C_FIELD(&data_DllBattle_001092B0, void **, 0x54), arg2);
    var_r0_2 = 0;
loop_3:
    temp_r1 = var_r0_2 * 3;
    var_r0_2 += 1;
    s8 kept = 0xFF;
    M2C_FIELD((arg0 + (temp_r1 * 4)), s8 *, 0x27) = kept;
    if (var_r0_2 < 4U) {
        goto loop_3;
    }
    blk_47 = sub_DllBattle_000001E8(0x47BC, arg4_c);
    if (blk_47 != 0) {
        blk_47 = sub_DllBattle_0002813C(blk_47, arg0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18), temp_r7, arg4_c);
    }
    {
        u8 **at_10 = &M2C_FIELD(arg0, u8 **, 0x4C);
        *at_10 = blk_47;
    }
    M2C_FIELD(arg0, u8 **, 0xB0) = &M2C_FIELD(blk_47, u8 *, 0xDC4);
    M2C_FIELD(arg0, Unk_Words<2> *, 0x0) = M2C_FIELD(&data_DllBattle_000DB258, Unk_Words<2> *, 0xD0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
