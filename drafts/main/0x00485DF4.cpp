//@flags: fpreg
//! 0x00485DF4 sub_main_00485DF4
#include "Vec3Op.h"
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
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
#include "Vec3.h"

static inline Vec3Op MakeVec3(f32 x, f32 y, f32 z) {
    Vec3Copy r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
extern "C" void sub_main_003F0848(Vec3 *dir, f32 pitch, f32 yaw);
extern const Vec3 data_00672DA0;

extern "C" void sub_main_00485DF4(u8 *self, Vec3 *eye, Vec3 *target)
{
    f32 dist = 400.0f;
    f32 z = data_00672DA0.z;
    *target = data_00672DA0;
    u8 *obj = M2C_FIELD(self, u8 **, 0x1C);
    {
        if (obj) {
            const Vec3 *v = &M2C_FIELD(self, Vec3 *, 0x7C);
            z = M2C_FIELD(obj, f32 *, 0x230) + M2C_FIELD(obj, f32 *, 0x23C);
            f32 nx = -v->x;
            f32 ny = -v->y;
            *target = MakeVec3(nx, ny, (-v->z));
        } else {
        }
        target->z = z;
    }
    dist -= z;
    Vec3Op dir;
    sub_main_003F0848(&dir, M2C_FIELD(self, f32 *, 0x28), M2C_FIELD(self, f32 *, 0x2C));
    f32 dx = dir.x * dist;
    f32 dy = dir.y * dist;
    f32 dz = dir.z * dist;
    f32 x = target->x - dx;
    f32 y = target->y - dy;
    *eye = Vec3Op(x, y, (target->z - dz));
}
