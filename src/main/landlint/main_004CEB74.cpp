//! 0x004CEB74 sub_main_004CEB74
#include "types.h"
#include "Unk_AnimPlayer_g6t1190.h"

extern "C" bool sub_main_004CEB74(Unk_AnimPlayer_g6t1190 *self) {
    bool result = false;
    switch (self->m_State) {
    case 0:
        break;
    case 1:
    case 2: {
        Unk_main_vtable_005DB8C8 *anim = nw::ut::DynamicCast<Unk_main_vtable_005DB8C8>(self->m_30);
        result = anim->m_Controller.m_Frame.m_Frame == anim->m_Controller.m_StartFrame;
        break;
    }
    case 3:
    case 4:
        break;
    }
    return result;
}
