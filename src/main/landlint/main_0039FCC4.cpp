//! 0x0039FCC4 sub_main_0039FCC4
#include "types.h"
#include "Unk_AnimPlayer_g6t1190.h"

extern "C" void sub_main_0039FCC4(Unk_AnimPlayer_g6t1190 *self, int loop) {
    switch (self->m_State) {
    case 0:
        break;
    case 1:
    case 2: {
        nw::gfx::AnimObject *obj = self->m_30;
        Unk_main_vtable_005DB8C8 *anim = static_cast<Unk_main_vtable_005DB8C8 *>(nw::ut::CheckedCast(obj, &data_0062B064));
        anim->m_IsBound = true;
        anim->m_Controller.m_Policy = loop ? sub_00337214 : sub_003372A0;
        break;
    }
    case 3:
    case 4:
        break;
    }
}
