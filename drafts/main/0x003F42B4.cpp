//! 0x003F42B4 sub_main_003F42B4
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_00195BC0.h"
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

extern "C" void sub_main_004DF91C(field::mmodel::MoveModelBase *model, s32 a1, Vec3 *out);
extern "C" void sub_main_004E324C(field::mmodel::MoveModelBase *model, Vec3 *pos, Vec3 *move, s32 a3);

static __forceinline bool AllBitsSet(u32 bits, u32 mask)
{
    return (mask & ~bits) == 0;
}

static __forceinline f32 AbsF(f32 x)
{
    return x >= 0.0f ? x : -x;
}

extern "C" void sub_main_003F42B4(field::mmodel::MoveModelBase *self, s32 a1, s32 a2, Vec3 *move, Vec3 *zero, Vec3 *copy)
{
    Vec3 pos;
    Vec3 delta;
    if (!AllBitsSet(M2C_FIELD(&self->flags_04, u32 *, 0), 0x04000000)) {
        pos = self->vec_1c;
    } else {
        pos = self->vec_1c;
        if (self->unk_e8 == 1) {
            Mtx33f mtx;
            sub_003EF460(self, &mtx);
            sub_00195BC0(&pos, &mtx, &pos);
        }
    }
    Vec3 *delta_at = &delta;
    sub_main_004DF91C(self, a1, delta_at);
    Vec3 *pos_at = &pos;
    sub_main_004E324C(self, pos_at, delta_at, a2);
    if (move != 0) {
        move->x = delta.x * 2.5714285f;
        move->y = delta.y * 2.5714285f;
        move->z = delta.z * 2.5714285f;
        if (copy != 0) {
            *copy = *move;
        }
        if (self->unk_e8 == 0) {
            if (AbsF(self->f_108) - 0.6f >= 0.1f) {
                if (AbsF(move->x) > 0.0f) {
                    move->x *= 0.6896551f;
                }
            }
            if (AbsF(self->f_110) - 0.6f >= 0.1f) {
                if (AbsF(move->z) > 0.0f) {
                    move->z *= 0.6896551f;
                }
            }
        }
    }
    if (zero != 0) {
        zero->x = 0.0f;
        zero->y = 0.0f;
        zero->z = 0.0f;
    }
}
