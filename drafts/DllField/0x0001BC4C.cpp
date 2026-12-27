//@flags: fpreg
//! DllField:0x0001BC4C sub_DllField_0001BC4C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Mover0001BC4C.h"

extern "C" f32 sub_DllField_00000EC8(Unk_DllField_Actor0001BC4C *);
extern "C" void sub_DllField_00000ED0(Unk_DllField_Actor0001BC4C *, Vec3 *);
extern "C" void sub_DllField_00000ED8(Unk_DllField_Actor0001BC4C *, Vec3 *);
extern "C" void sub_DllField_00000EE0(Unk_DllField_Actor0001BC4C *, Vec3 *);
extern "C" void sub_DllField_00000EE8(Unk_DllField_Actor0001BC4C *, f32);
extern "C" void sub_DllField_0001C1C0(Vec3 *);
extern "C" void sub_DllField_0002F4D8(f32 *, Vec3 *, s32, f32);
extern "C" void sub_DllField_000894EC(Unk_DllField_Actor0001BC4C *, Unk_DllField_World0001BC4C *, Vec3 *);
extern "C" void sub_DllField_0008C114(Vec3 *, Vec3 *);
extern "C" void sub_DllField_0008C164(Unk_DllField_Mover0001BC4C *, s32, Vec3 *, s32, f32);
extern "C" void sub_DllField_0008C2D4(Vec3 *, Vec3 *, Vec3, f32);
extern "C" void sub_DllField_0008C380(Unk_DllField_Motion0001BC4C *, Unk_DllField_Unit0001BC4C *, s32, f32);
extern "C" void sub_DllField_0008C560(Unk_DllField_Unit0001BC4C *, Vec3 *, s32);
extern "C" void sub_DllField_0008CA44(Unk_DllField_Ctrl0001BC4C *, Unk_DllField_PosSource0001BC4C *);

static __forceinline void Advance(Unk_DllField_Mover0001BC4C *self, Unk_DllField_World0001BC4C *world, Vec3 *pos, s32 moved, f32 t)
{
    s32 area = world->m_14->m_48->m_10c;
    sub_DllField_0008C560(world->GetUnit(), pos, area);
    sub_DllField_0008C380(&self->m_ac, world->GetUnit(), moved, t);
    self->m_18c = self->m_128;
}

extern "C" void sub_DllField_0001BC4C(Unk_DllField_Mover0001BC4C *self, Unk_DllField_Actor0001BC4C *actor, Unk_DllField_World0001BC4C *world, Unk_DllField_PosSource0001BC4C *source, f32 t)
{
    f32 angle;
    f32 t_in = t;
    s32 moved = 0;
    if (self->m_0 > 0) {
        self->m_0--;
        moved = 1;
        Vec3 start;
        Vec3 *start_at = &start;
        source->GetPos(start_at);
        sub_DllField_000894EC(actor, world, start_at);
    }
    u16 kind = world->m_14->m_48->m_f0;
    bool special = kind == 0x148 || kind == 0x20d;
    Unk_DllField_PosSource0001BC4C * h1 = source;
    sub_DllField_0008CA44(&self->m_64, h1);
    Vec3 target;
    source->GetPos(&target);
    if (moved) {
        Advance(self, world, &self->m_6c, moved, t_in);
        angle = self->m_108;
        Vec3 offset = self->m_10c;
        f32 height = sub_DllField_00000EC8(actor);
        sub_DllField_0008C2D4(&self->m_4, &self->m_6c, offset, self->m_128);
        self->m_5c = angle;
        self->m_60 = height;
    }
    sub_DllField_0008C164(self, moved, &target, special, t_in);
    if (!moved) {
        Advance(self, world, special ? &target : &self->m_220, moved, t_in);
        bool hit = self->m_2 && self->m_13c;
        if (((bool) ((((u8) (self->m_64.m_4)) == 1 || ((u8) (self->m_64.m_4)) == 2) && self->m_13c && self->m_ac.m_2c <= 0)) || hit) {
            Unk_DllField_World0001BC4C * world_in = world;
            bool h3 = hit;
            if (h3) {
                moved = 1;
                Unk_DllField_World0001BC4C * arg1_1 = world_in;
                Advance(self, arg1_1, &self->m_1bc, moved, t_in);
            }
            self->m_9c = self->m_a0;
            sub_DllField_0008CA44(&self->m_64, source);
            sub_DllField_0008C164(self, 1, &target, special, t_in);
        }
        self->m_5c = self->m_108;
        self->m_60 = sub_DllField_00000EC8(actor);
        sub_DllField_0001C1C0(&self->m_4);
    }
    sub_DllField_0002F4D8(&self->m_18c, &self->m_4, moved, t_in);
    bool busy = world->GetUnit()->m_50 != 0;
    f32 h0 = self->m_118;
    f32 h2 = self->m_120;
    f32 h4 = self->m_34[1][1] * h0 + self->m_120 * self->m_34[1][2];
    self->m_2 = special & !busy;
    f32 x = self->m_34[0][1] * h0 + self->m_34[0][2] * self->m_120;
    f32 y = h4 + self->m_124;
    h0 = self->m_34[2][1] * h0 + self->m_34[2][2] * h2;
    const Vec3 *base = self->m_2 ? &self->m_220 : &self->m_1bc;
    Vec3 pos;
    pos.x = base->x + x;
    pos.y = base->y + y;
    pos.z = base->z + h0;
    sub_DllField_0008C114(&self->m_4, &pos);
    Vec3 dir;
    dir.x = self->m_34[0][2];
    dir.y = self->m_34[1][2];
    dir.z = self->m_34[2][2];
    sub_DllField_00000ED0(actor, &self->m_4);
    sub_DllField_00000ED8(actor, &self->m_10);
    sub_DllField_00000EE0(actor, &dir);
    sub_DllField_00000EE8(actor, self->m_5c);
}
