//@flags: fpreg
//! DllBattle:0x00058CA8 sub_DllBattle_00058CA8
#include "types.h"
#include "nw/lyt/Material.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
extern "C" void sub_DllBattle_00000638(void *, const nw::lyt::ColorRgba *);
extern nw::lyt::ColorRgba data_0063083C[];

static __forceinline void ResetColor(Unk_DllBattle_ActorBase *self) {
        self->m_131 = 0;
        u8 prev = self->m_130;
        self->m_130 = 4;
        if (self->vf38() != 0 && self->m_130 != prev && self->m_131 == 0) {
            self->m_130 = prev;
            sub_DllBattle_00000638(self->m_108, &data_0063083C[prev]);
        }
}

extern "C" void sub_DllBattle_00058CA8(Unk_DllBattle_ActorBase *self, const f32 *rgb, s32 on) {
    if (on != 0) {
        nw::lyt::ColorRgba col;
        *(u32 *)&col = 0xffffffff;
        col.r = (u32)(rgb[0] * 255.0f);
        col.g = (u32)(rgb[1] * 255.0f);
        col.b = (u32)(rgb[2] * 255.0f);
        col.a = 0xff;
        self->m_131 = 1;
        sub_DllBattle_00000638(self->m_108, &col);
    } else {
        ResetColor(self);
    }
}
