//! 0x003F1D6C sub_main_003F1D6C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_003F1D6C.h"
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

extern "C" void sub_main_0019C2C8(void *, u32, void *);
extern "C" void sub_main_0019C2E8(void *, u32, void *);
extern "C" void sub_main_0019C2D0(void *, u8 *, s32);
extern "C" void sub_main_0019C3F0(void *, u8 *, s32);
extern "C" s32 sub_main_0019C2E0(void *);
extern "C" void sub_main_0019C2F0(void *, void *);
extern "C" void sub_main_0019C2F8(void *, s32 *, s32 *);
extern "C" s32 sub_main_0019C3F8(void *, s16, s16);
extern "C" void sub_main_0019C400(void *, void *);
extern "C" void sub_main_0019C408(void *);
extern "C" u32 sub_main_003D41BC(Vec3 *);
extern "C" s32 sub_main_003EAA9C(u8 *, u8 *, f32, f32);
extern "C" void sub_main_003F189C(u8 *, u8 *);
extern "C" void sub_main_004DC9F8(u8 *, u8, void *, Unk_Hit30_003F1D6C *);
extern "C" s32 sub_main_004DDA44(u8 *, void *, Unk_Hit30_003F1D6C *, f32);
extern "C" bool sub_main_004DE710(u8 *);
extern "C" u8 data_00581C4E[];
extern "C" s16 data_00586EA8[];
extern "C" s16 data_00586EB8[];
extern "C" f32 data_005A4310;

static __forceinline bool HasAll(u32 flags, const u32 &mask)
{
    return (mask & ~flags) == 0;
}

static __forceinline f32 AbsF(f32 v)
{
    f32 v_in = v;
    return (0.0f <= v_in) ? v_in : -v_in;
}

static __forceinline u8 GetIndex(u8 *obj)
{
    u8 index;
    sub_main_003F189C(obj + 0x1C, &index);
    return index;
}

static __forceinline void InitShape(void *shape, u8 *owner)
{
    sub_main_0019C2C8(shape, M2C_FIELD(owner, u32 *, 0x7C), owner);
}

static __forceinline void MergeShape(void *shape, u8 *self)
{
    Unk_Shape38_003F1D6C tmp;
    InitShape(&tmp, M2C_FIELD(self, u8 **, 0x8A0));
    sub_main_0019C400(shape, &tmp);
    sub_main_0019C408(&tmp);
    sub_main_0019C2C8;
}

static __forceinline bool Probe(u8 *obj, u8 *self, void *arg3, void *shape, Unk_Hit30_003F1D6C *hit)
{
    u8 index = GetIndex(self);
    {
        Unk_Shape38_003F1D6C tmp;
        InitShape(&tmp, M2C_FIELD(self, u8 **, 0x8A0));
        sub_main_0019C400(shape, &tmp);
        sub_main_0019C408(&tmp);
        sub_main_004DC9F8(self, index, &tmp, hit);
    }
    return sub_main_004DDA44(obj, arg3, hit, 259.2f) != 0;
}

static __forceinline s32 TurnCount(u32 dir, u32 target)
{
    s32 steps = 0;
    for (u32 i = 0; i < 8; i++) {
        dir = data_00581C4E[dir];
        steps++;
        if (dir == target) {
            break;
        }
    }
    if (steps > 4) {
        steps -= 8;
    }
    if (steps < 0) {
        steps = -steps;
    }
    return steps;
}

static __forceinline s16 OffsetX(u32 index)
{
    return index < 8 ? data_00586EA8[index] : 0;
}

static __forceinline s16 OffsetZ(u32 index)
{
    return !(index < 8) ? 0 : data_00586EB8[index];
}

extern "C" bool sub_main_003F1D6C(u8 *obj, u8 *other, void *arg2, void *arg3, f32 angle, s32 arg4, u8 *ctx)
{
    Unk_Hit30_003F1D6C hit;
    Unk_Shape38_003F1D6C shapeA;
    Unk_Shape38_003F1D6C shapeB;
    Unk_Shape3C_003F1D6C shapeC;
    sub_main_0019C2E8(&shapeA, M2C_FIELD(ctx, u32 *, 0x7C), ctx);
    sub_main_0019C2E8(&shapeC, M2C_FIELD(ctx, u32 *, 0x7C), ctx);
    InitShape(&shapeB, ctx);
    if (HasAll(M2C_FIELD(other, u32 *, 4), 0x100)) {
        return false;
    }
    if (!HasAll(M2C_FIELD(obj, u32 *, 4), 0x200) || !HasAll(M2C_FIELD(other, u32 *, 4), 0x200) || M2C_FIELD(obj, u16 *, 0x50) != M2C_FIELD(other, u16 *, 0x50)) {
        u8 * val_2 = other + 0x30;
        sub_main_0019C3F0(&shapeA, val_2, 1);
        u8 * val = other + 0x68;
        sub_main_0019C2D0(&shapeB, val, 1);
        if (!(HasAll(M2C_FIELD(other, u32 *, 8), 0x1000))) {
            u8 * h3 = other;
            s32 diff = (s32)AbsF(angle - M2C_FIELD(h3, f32 *, 0x118));
            s32 h2 = diff;
            s32 h0 = h2;
            if (h0 < 0x24) {
                if (Probe(obj, other, arg3, &shapeA, &hit)) {
                    return true;
                }
                bool near = true;
                if (sub_main_004DE710(obj) && sub_main_0019C2E0(arg2) == 0) {
                    Unk_Shape38_003F1D6C shapeD;
                    Unk_Shape38_003F1D6C shapeE;
                    s32 x0, z0, x1, z1;
                    __align(8) Unk_Pos_003F1D6C pos;
                    sub_main_0019C2E8(&shapeD, M2C_FIELD(ctx, u32 *, 0x7C), ctx);
                    sub_main_0019C2E8(&shapeE, M2C_FIELD(ctx, u32 *, 0x7C), ctx);
                    void * arg1_0 = &shapeE;
                    sub_main_0019C3F0(arg1_0, obj + 0xBC, 1);
                    sub_main_0019C2F0(arg2, &shapeD);
                    sub_main_0019C2F8(&shapeD, (&x0), &z0);
                    Unk_Shape38_003F1D6C *shapeA_at = &shapeA;
                    sub_main_0019C2F8(shapeA_at, &x1, &z1);
                    sub_main_0019C2F8(&shapeE, &pos.x, &pos.z);
                    Vec3 toOther;
                    Vec3 fromSelf;
                    toOther.Set((f32)(x1 - x0), 0.0f, (f32)(z1 - z0));
                    fromSelf.Set((f32)(z0 - pos.z), 0.0f, (f32)(x0 - pos.x));
                    u32 dir = sub_main_003D41BC(&toOther);
                    if (TurnCount(dir, sub_main_003D41BC(&fromSelf)) >= 2) {
                        near = false;
                    }
                }
                if ((!sub_main_004DE710(obj) || (sub_main_004DE710(obj) && !near)) && HasAll(M2C_FIELD(other, u32 *, 8), 0x20000000)) {
                    sub_main_004DC9F8(other, GetIndex(other), &shapeB, &hit);
                    if (sub_main_004DDA44(obj, arg3, &hit, 259.2f) != 0) {
                        return true;
                    }
                }
            }
            if (arg4 != 0 && sub_main_003EAA9C(other + 0xBC, other + 0x90, data_005A4310, data_005A4310) == 0) {
                void * arg5_0 = &shapeC;
                sub_main_0019C3F0(arg5_0, other + 0x90, 1);
                if (diff < 0x24 && Probe(obj, other, arg3, &shapeC, &hit)) {
                    return true;
                }
            }
            if (HasAll(M2C_FIELD(other, u32 *, 4), 0x800000) && diff < 0x24) {
                u32 index = GetIndex(other);
                if (sub_main_0019C3F8(&shapeA, OffsetX(index), OffsetZ(index)) != 0 && Probe(ctx, other, arg3, &shapeA, &hit)) {
                    return true;
                }
            }
        }
        return false;
    }
    return false;
}
