//@flags: fpreg
//! DllBattle:0x000588F0 sub_DllBattle_000588F0
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" void sub_DllBattle_0005D04C(void *, Unk_DllBattle_Actor *, Vec3 *, Vec3 *, s32);

static __forceinline bool nextMember(Unk_DllBattle_vtable_000E57E0 *self, u8 *const & who) {
    s32 &cursor = self->m_6dc;
    while (self->m_6dc < 6) {
        if (self->field_6CE[self->m_6dc] != 0xff) {
            *who = self->field_6CE[self->m_6dc];
            self->m_6dc++;
            return true;
        }
        self->m_6dc++;
    }
    return false;
}

extern "C" void sub_DllBattle_000588F0(Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_Actor *actor, s32 len, s32 mode,
                                       Vec3 *offset)
{
    Vec3 pos;
    switch (mode) {
    case 0:
        {
            self->vf79(&pos, self->vf71(self->vf86()));
        }
        break;
    case 1:
        {
            self->vf79(&pos, self->vf71(self->vf87()));
        }
        break;
    case 2:
        {
            s32 n = 0;
            u8 who[1];
            { float k0 = 0.0f; pos = MakeVec3(k0, 0.0f, 0.0f);
             }self->m_6dc = 0;
            while (nextMember(self, who)) {
                Vec3 p;
                s32 rot[2];
                p.x = 0.0f;
                p.y = 0.0f;
                p.z = 0.0f;
                self->vf78(who[0], &p, rot);
                n++;
                pos.x += p.x;
                pos.y += p.y;
                pos.z += p.z;
            }
            if (n > 1) {
                pos.x /= (f32)n;
                pos.y /= (f32)n;
                pos.z /= (f32)n;
            }
        }
        break;
    }
    if (self->m_261) {
        actor->vf34(1);
        offset->z = -offset->z;
    }
    if (actor != 0) {
        pos.x += offset->x;
        pos.y += offset->y;
        pos.z += offset->z;
        if (len == 0) {
            actor->vf3(&pos);
        } else {
            sub_DllBattle_0005D04C(self->field_194, actor, actor->vf2(), &pos, len);
        }
    }
}
