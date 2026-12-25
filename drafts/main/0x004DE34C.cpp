//@flags: fpreg
//! 0x004DE34C sub_main_004DE34C
#include "types.h"
#include "Vec3.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_004DE34C_Locals.h"

using field::mmodel::MoveModelBase;
typedef Unk_main_TerrainRec_004DE34C Shape;
typedef Unk_MoveModel_Target8A0 World;

extern "C" void sub_main_0019C2C8(Shape *out, s32 id, World *world);
extern "C" void sub_main_0019C2E8(Shape *out, s32 id, World *world);
extern "C" void sub_main_0019C2D0(Shape *shape, Unk_MoveModel_Probe *hit, s32 flag);
extern "C" void sub_main_0019C2D8(Shape *shape, Vec3 *out);
extern "C" void sub_main_0019C2F0(Shape *shape, Shape *out);
extern "C" void sub_main_0019C330(Shape *shape, Unk_MoveModel_Probe *out);
extern "C" void sub_main_0019C3F0(Shape *shape, Unk_MoveModel_Probe *mtx, s32 flag);
extern "C" s32 sub_main_0019C3F8(Shape *shape, s32 x, s32 y);
extern "C" s32 sub_main_0019C400(void *a, Shape *b);
extern "C" s32 sub_main_0019C408(Shape *shape);
extern "C" void sub_main_0019C558(Shape *shape, Unk_MoveModel_Probe *out);
extern "C" void sub_main_0019C570(Shape *out, s32 id, World *world, Unk_MoveModel_Probe *probe);
extern "C" void sub_main_003F189C(const Vec3 &dir, u8 *out);
extern "C" void *sub_main_003F3804(Shape *shape, s32 index, World *world, Unk_MoveModel_Link89C *link, MoveModelBase *self, s32 flag);
extern "C" bool sub_main_003F4C8C(f32 a, f32 b);
extern "C" s32 sub_main_004DC718(MoveModelBase *self, Shape *a, Shape *b);
extern "C" __softfp s32 sub_main_004DD51C(MoveModelBase *self, u32 dir, Shape *shape, s32 a, f32 b);
extern "C" s32 sub_main_004DE144(MoveModelBase *self, Shape *shape);
extern "C" void sub_main_004DEDA0(MoveModelBase *self, s32 index, Unk_004DE34C_Grid *grid);

static __forceinline bool IsUsed(const Unk_004DE34C_Grid *grid, u32 x, u32 y)
{
    return grid->m_14[y * grid->m_10 + x] != 0;
}

static __forceinline bool IsChecked(const Unk_004DE34C_Grid &grid, u32 x, u32 y)
{
    if (grid.m_10 == 5 && grid.m_12 == 5 && y != 0 && y != grid.m_12 - 1 && x != 0 && x != grid.m_10 - 1) {
        return y == 2 && x == 2;
    }
    return true;
}

static __forceinline bool Find(void *from, Shape *out)
{
    return sub_main_0019C400(from, out) != 0 && sub_main_0019C408(out) != 0;
}

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b)
{
    f32 z = a.z - b.z;
    f32 y = a.y - b.y;
    f32 x = a.x - b.x;
    Vec3 out;
    out.x = x;
    out.y = y;
    out.z = z;
    return out;
}

static __forceinline s32 Call1(Shape * a0, const s32 &a1, s32 a2) { return sub_main_0019C3F8(a0, a1, a2); }
extern "C" __softfp u32 sub_main_004DE34C(MoveModelBase *self, Shape *from, Shape *to, s32 index, void **result, s32 arg5, f32 arg6)
{
    Shape start;
    Shape endShape;
    Shape startNext;
    Shape endNext;
    Shape cell;
    Shape base;
    sub_main_0019C2C8(&start, self->ptr_8a0->m_7c, self->ptr_8a0);
    sub_main_0019C2C8(&endShape, self->ptr_8a0->m_7c, self->ptr_8a0);
    sub_main_0019C2C8(&startNext, self->ptr_8a0->m_7c, self->ptr_8a0);
    sub_main_0019C2C8(&endNext, self->ptr_8a0->m_7c, self->ptr_8a0);
    sub_main_0019C2E8(&cell, self->ptr_8a0->m_7c, self->ptr_8a0);
    sub_main_0019C2E8(&base, self->ptr_8a0->m_7c, self->ptr_8a0);
    bool found = false;
    u32 flags = 0;
    Unk_004DE34C_Grid grid;
    Vec3 diff;
    Vec3 a;
    sub_main_004DEDA0(self, index, &grid);
    {
        Vec3 pos;
        sub_main_0019C2D8(to, &pos);
        if (pos.z < 0.0f || pos.x < 0.0f) {
            return 0x10;
        }
    }
    Unk_MoveModel_Probe hit;
    Unk_MoveModel_Probe mtx;
    sub_main_0019C2F0(to, &base);
    sub_main_0019C558(&base, &mtx);
    for (u32 y = 0; y < grid.m_12; y++) {
        for (u32 x = 0; x < grid.m_10; x++) {
            if (!IsUsed(&grid, x, y) || !IsChecked(grid, x, y)) {
                continue;
            }
            s32 kept = 1;
            sub_main_0019C3F0(&cell, &mtx, kept);
            if (Call1(&cell, grid.m_4 + x, grid.m_6 + y) == 0) {
                flags |= 0x10;
            }
            if (sub_main_004DE144(self, &cell) != 0) {
                flags |= 1;
            }
            if (Find(&cell, &start)) {
                u8 dir;
                Vec3 b;
                sub_main_0019C2D8(from, &a);
                sub_main_0019C2D8(&start, &b);
                diff = Sub(b, a);
                sub_main_003F189C(diff, &dir);
                if (sub_main_004DD51C(self, dir, &start, arg5, arg6) != 0) {
                    flags |= 2;
                }
            } else {
                flags |= 2;
            }
            if ((x == (grid.m_10 - 1) / 2 && y == (grid.m_12 - 1) / 2) || !found) {
                sub_main_0019C330(&start, &hit);
                found = true;
            }
        }
    }
    sub_main_0019C2D0(&start, &hit, 0);
    bool found_end;
    {
        Shape range;
        sub_main_0019C570(&range, self->ptr_8a0->m_7c, self->ptr_8a0, &self->sub_bc);
        found_end = Find(&range, &endShape);
    }
    if (!found_end) {
        flags |= 8;
    } else if (!self->flags_04.IsOn(11) && self->unk_e8 != 1) {
        if (sub_main_004DC718(self, &start, &startNext) == 0 || sub_main_004DC718(self, &endShape, &endNext) == 0) {
            flags |= 8;
        } else {
            Vec3 c;
            Vec3 d;
            sub_main_0019C2D8(&endNext, &c);
            sub_main_0019C2D8(&startNext, &d);
            if (sub_main_003F4C8C(c.y, d.y)) {
                flags |= 8;
            }
        }
    }
    Shape *shape = to;
    void *made = sub_main_003F3804(shape, index, self->ptr_8a0, self->ptr_89c, self, 0);
    if (made != 0) {
        flags |= 4;
    }
    if (result != 0) {
        *result = made;
    }
    return flags & 0xFF;
}
