//! 0x004CEA68 sub_main_004CEA68
#include "types.h"
#include "Unk_AnimPlayer_g6t1190.h"

extern "C" f32 sub_main_004CEA68(Unk_AnimPlayer_g6t1190 *self) {
    f32 result = 0.0f;
    switch (self->m_State) {
    case 0:
        break;
    case 1:
    case 2: {
        Unk_main_vtable_005DB8C8 *anim = nw::ut::DynamicCast<Unk_main_vtable_005DB8C8>(self->m_30);
        result = anim->m_Controller.m_StartFrame;
        break;
    }
    case 3:
    case 4:
        break;
    }
    return result;
}
