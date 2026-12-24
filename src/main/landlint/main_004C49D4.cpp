//! 0x004C49D4 sub_main_004C49D4
#include "main/Unk_main_Rgb3Pick.h"
extern "C" Unk_main_Color3 sub_main_004C49D4(Unk_main_Color3Pick *self) {
    return self->m_4->vf2() >= self->m_8->vf2() ? self->m_4->vf10() : self->m_8->vf10();
}
