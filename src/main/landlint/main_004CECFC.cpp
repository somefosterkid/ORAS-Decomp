//! 0x004CECFC sub_main_004CECFC
#include "types.h"
#include "Unk_AnimPlayer_g6t1190.h"

extern "C" f32 sub_main_00337214(void *arg, f32 frame, f32 end, f32 newFrame);

extern "C" bool sub_main_004CECFC(Unk_AnimPlayer_g6t1190 *self) {
    bool result = false;
    switch (self->m_State) {
    case 0:
        break;
    case 1:
    case 2: {
        Unk_main_vtable_005DB8C8 *anim = nw::ut::DynamicCast<Unk_main_vtable_005DB8C8>(self->m_30);
        if (anim->m_Controller.m_Policy == sub_main_00337214) {
            result = true;
        } else {
            result = false;
        }
        break;
    }
    case 3:
    case 4:
        break;
    }
    return result;
}
