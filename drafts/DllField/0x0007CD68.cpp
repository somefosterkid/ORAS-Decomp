//@flags: fpreg
//! DllField:0x0007CD68 sub_DllField_0007CD68
#include "types.h"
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

extern "C" {
u16 *sub_DllField_00000A38(void *a0, u32 a1);
u8 *sub_DllField_00004230(u8 *w);
u8 *sub_DllField_00000B30(u8 *src, u32 idx);
u16 sub_DllField_00000B40(u8 *node);
u8 sub_DllField_00002480(u8 *node);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
s32 sub_DllField_00000D08(u8 *cam, void *m);
s32 sub_DllField_0008345C(void *m, f32 *x, f32 *z);
void sub_DllField_00090314(void *q, u8 *grid, u8 *map);
void sub_DllField_000042A8(u8 *tgt, u32 a, u32 b);
void sub_DllField_000042B0(u8 *tgt, Vec3 *p, Vec3 *d);
void sub_DllField_000042B8(u8 *tgt, f32 f);
}

static __forceinline void Calc(s32 *d, u8 *map)
{
    sub_DllField_00090314(d, M2C_FIELD(map, u8 **, 0x7c), map);
}

extern "C" void sub_DllField_0007CD68(u8 *self, s32 force, s32 fade)
{
    u8 *table = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, u8 **, 0x2c), u8 **, 0x1c), u8 **, 0) + 0x13140;
    u16 *flag = sub_DllField_00000A38(table, 0x4049);
    if (*flag != 0 && force != 0) {
        return;
    }
    u8 *obj = sub_DllField_00004230(M2C_FIELD(self, u8 **, 0));
    Vec3 pos = M2C_FIELD(obj, Vec3 *, 0x88);
    u8 *src = M2C_FIELD(obj, u8 **, 0x9c);
    u8 *res;
    if (src == 0 || (res = sub_DllField_00000B30(src, 0)) == 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    u32 a = sub_DllField_00000B40(res);
    u32 b = sub_DllField_00002480(res);
    Vec3 dir;
    dir.Set(0.0f, 0.0f, 0.0f);
    s32 mtx[14];
    u8 *map = M2C_FIELD(self, u8 **, 0x20);
    u8 *cam = M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), u8 **, 0xc);
    Calc(mtx, map);
    sub_DllField_00000D08(cam, mtx);
    sub_DllField_0008345C(mtx, &dir.x, &dir.z);
    u8 *tgt = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, u8 **, 0x2c), u8 **, 0x1c), u8 **, 0x24);
    sub_DllField_000042A8(tgt, a, b);
    sub_DllField_000042B0(tgt, &pos, &dir);
    if (fade != 0) {
        sub_DllField_000042B8(tgt, 0.75f);
    }
}
