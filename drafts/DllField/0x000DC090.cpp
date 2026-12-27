//@flags: fpreg
//! DllField:0x000DC090 sub_DllField_000DC090
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_000DC090.h"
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
extern "C" void sub_DllField_00090314(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" int sub_DllField_00000BE8(void *a0);
extern "C" s32 sub_DllField_00003908(s32 a0);
extern "C" void sub_DllField_00000D98(void *a0, f32 *a1);
extern "C" void sub_DllField_00000DC0(void *a0, FieldMoveQuery *a1);
extern "C" s32 sub_DllField_00000E28(FieldMoveQuery *a0, FieldMoveQuery *a1);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_0008F0B4(FieldMoveQuery *a0, Vec3 *a1);
extern "C" u8 *sub_DllField_00000BD0(void *sys);
extern "C" void sub_DllField_0003A500(Unk_DllField_000DC090_Entry *a0, Vec3 *a1, Vec3 *a2, Unk_DllField_000DC090_Self *a3, void *a4, void *a5, s32 a6, s32 a7);
extern "C" s32 sub_DllField_00001F18(void *a0, s32 a1);
extern "C" void sub_DllField_000009B0(Unk_DllField_000DC090_Obj *a0, Vec3 *a1);
extern "C" u8 *sub_DllField_00004230(void *a0);
extern "C" s32 sub_DllField_00003050(void *a0);
extern "C" void sub_DllField_0007C8F0(FieldMoveMapData *map, Vec3 *pos);
extern "C" void sub_DllField_00082E74(FieldMoveMapData *map, Vec3 *pos);
extern "C" const s32 data_DllField_000F4A10[];

static __forceinline bool IsSameCell(s32 exists, f32 px, const f32 &pz, f32 wx, const f32 &wz)
{
    return exists && wx == px && pz == wz;
}

static __forceinline void *WorkOwner(u8 *field)
{
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(field, u8 **, 0x60), u8 **, 0x1C), void **, 0x18C);
}

static __forceinline bool IsAtWork(u8 *field, const Vec3 &pos)
{
    void *owner = WorkOwner(field);
    u8 *work = sub_DllField_00004230(owner);
    return IsSameCell(sub_DllField_00003050(owner),
                      pos.x * (1.0f / 18.0f), pos.z * (1.0f / 18.0f),
                      M2C_FIELD(work, f32 *, 0x88) * (1.0f / 18.0f), M2C_FIELD(work, f32 *, 0x90) * (1.0f / 18.0f));
}

static __forceinline f32 ActorHeight(u8 *actor)
{
    if (M2C_FIELD(actor, u8 *, 0x1D8)) {
        return M2C_FIELD(actor, f32 *, 0x14);
    }
    return 0.0f;
}

static __forceinline f32 ActorLimit(u8 *actor)
{
    if (M2C_FIELD(actor, u8 *, 0x1D8)) {
        return M2C_FIELD(actor, f32 *, 0x1C);
    }
    return 0.0f;
}

static __forceinline bool IsUnder(f32 a, f32 b)
{
    return a < b;
}

static __forceinline bool IsDone(const Unk_DllField_000DC090_Entry &entry)
{
    return entry.m_8 == 4 && entry.m_9 == 4 && entry.m_A == 4 && entry.m_B == 4;
}

extern "C" s32 sub_DllField_000DC090(void *unused, Unk_DllField_000DC090_Self *self, u8 *arg2, u8 *sys)
{
    u8 *arg2_c = arg2;
    Vec3 areaPos;
    Vec3 playerPos;
    u8 *field = M2C_FIELD(M2C_FIELD(sys, u8 **, 0x8B4), u8 **, 0x10);
    FieldMoveMapData *map = M2C_FIELD(field, FieldMoveMapData **, 0x10C);
    s32 ok = 1;
    FieldMoveQuery area;
    void * fld_1;
    FieldMoveQuery query;
    sub_DllField_00090314(&area, map->m_7C, map);
    sub_DllField_0008F6EC(&query, map->m_7C, map);
    u8 * sys_in = sys;
    s32 value = sub_DllField_00003908(sub_DllField_00000BE8(sys_in));
    self->m_130++;
    sub_DllField_00000D98(sys, &playerPos.x);
    sub_DllField_00000DC0(sys, &query);
    if (!sub_DllField_00000E28(&query, &area)) {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_0008F0B4(&area, &areaPos);
    bool below = false;
    for (u32 j = 0; j < 2; j++) {
        s32 cur = sub_DllField_00000BE8(sys);
        if (cur == data_DllField_000F4A10[j]) {
            f32 height = ActorHeight(sub_DllField_00000BD0(sys));
            if (IsUnder(height, ((f32) ActorLimit(sub_DllField_00000BD0(sys))) - 2.0f)) {
                below = true;
            }
            break;
        }
    }
    for (u32 i = 0; i < 9; i++) {
        Vec3 idlePos;
        Vec3 offPos;
        fld_1 = M2C_FIELD(arg2_c, void **, 0xC);
        sub_DllField_0003A500(&self->m_34[i], &playerPos, &areaPos, self, fld_1, fld_1, value, below);
        if (!IsDone(self->m_34[i])) {
            if (sub_DllField_00001F18(sys, 0x800000)) {
                Vec3 onPos;
                if (self->m_34[i].m_0->vf_44() == 1) {
                    self->m_34[i].m_0->vf_40(0);
                    sub_DllField_000009B0(self->m_34[i].m_0, &onPos);
                    if (!IsAtWork(field, onPos)) {
                        sub_DllField_0007C8F0(map, &onPos);
                    }
                }
            } else {
                if (self->m_34[i].m_0->vf_44() == 0) {
                    sub_DllField_000009B0(self->m_34[i].m_0, &offPos);
                    if (!IsAtWork(field, offPos)) {
                        if (!self->m_34[i].m_11) {
                            self->m_34[i].m_0->vf_40(1);
                        }
                        sub_DllField_00082E74(map, &offPos);
                    }
                }
            }
            ok = 0;
        } else if (self->m_34[i].m_0) {
            Vec3 *idlePos_at = &idlePos;
            sub_DllField_000009B0(self->m_34[i].m_0, idlePos_at);
            switch (self->m_34[i].m_0->vf_44()) {
            default:
                break;
            case 1:
                self->m_34[i].m_0->vf_40(0);
                if (!IsAtWork(field, idlePos)) {
                    sub_DllField_0007C8F0(map, idlePos_at);
                }
                break;
            }
        }
    }
    if (ok && self->m_130 > 4 && !below) {
        return 1;
    }
    return 0;
}
