//@flags: fpreg
//! DllSparring:0x0000EB50 sub_DllSparring_0000EB50
#include "types.h"
#include "Vec3.h"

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
#include "DllSparring/Ent.h"
#include "DllSparring/Tbl.h"
extern "C" int *sub_DllSparring_0000A828(Tbl *t, s32 a, s32 b);
extern "C" int sub_DllSparring_0000AEC4(Tbl *t, s32 a, s32 b);
extern "C" int sub_DllSparring_0000AF50(Tbl *t, int a, int b);
extern "C" void sub_DllSparring_0000DF10(Vec3 *dst, const Vec3 *src);

static inline void Cross(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    f32 z = b->y * a->x - a->y * b->x;
    f32 y = a->z * b->x - a->x * b->z;
    f32 x = a->y * b->z - a->z * b->y;
    f32 x_v = x;
    f32 y_v = y;
    f32 z_v = z;
    out->x = x_v;
    out->y = y_v;
    out->z = z_v;
}
static inline void Normalize(Vec3 *v) { sub_DllSparring_0000DF10(v, v); }

static inline bool HasEntry(Tbl *t, const int &a, const int &b)
{
    for (int i = 0; i < t->n; i++) {
        if (t->e[i].v != 0 && M2C_FIELD(&t->e[i], u8 *, 0xC) == 1 && t->e[i].a == a && t->e[i].b == b) {
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllSparring_0000EB50(u8 *self, u32 unused, s32 *msg)
{
    if (sub_DllSparring_0000AEC4(M2C_FIELD(self, Tbl **, 0xC), msg[0], msg[1]) == 0) {
        return;
    }
    int *obj = sub_DllSparring_0000A828(M2C_FIELD(self, Tbl **, 0xC), msg[0], msg[1]);
    (**(code **)(*obj + 0x68))(obj, 1);
    M2C_FIELD(obj, u8 *, 0x138) = M2C_FIELD(msg, u8 *, 8);
    Tbl *table = M2C_FIELD(self, Tbl **, 0xC);
    if (HasEntry(table, 1, 0)) {
        if (M2C_FIELD(msg, u8 *, 8) == 0) {
            u8 *target = (u8 *)sub_DllSparring_0000AF50(table, 1, 0);
            Vec3 front;
            Vec3 dir;
            Vec3 up;
            (**(code **)(*obj + 0x64))(&front, obj);
            Vec3 *axis = &M2C_FIELD(target, Vec3 *, 0xF0);
            up.Set(0.0f, 1.0f, 0.0f);
            Vec3 *pUp = &up;
            Vec3 *pDir = &dir;
            *pDir = front;
            Normalize(pUp);
            Normalize(pDir);
            Cross(axis, pUp, &dir);
            M2C_FIELD(target, u32 *, 0xEC) = 0;
            M2C_FIELD(target, f32 *, 0xFC) = 0.0f;
        }
    }
}
