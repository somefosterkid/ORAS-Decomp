//@flags: fpreg
//! DllBattle:0x00058CA8 sub_DllBattle_00058CA8
#include "types.h"
#include <string.h>
#include "nw/lyt/Material.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
extern "C" const nw::lyt::ColorRgba data_0063083C[];

extern "C" void sub_DllBattle_00000638(struct Unk_DllBattle_MotionPlayer *player, const nw::lyt::ColorRgba *color);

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
        u32 white = 0xffffffff;
        memcpy(&col, &white, sizeof(col));
        col.r = (u8)(u32)(rgb[0] * 255.0f);
        col.g = (u8)(u32)(rgb[1] * 255.0f);
        col.b = (u8)(u32)(rgb[2] * 255.0f);
        col.a = 0xff;
        self->m_131 = 1;
        sub_DllBattle_00000638(self->m_108, &col);
    } else {
        ResetColor(self);
    }
}
