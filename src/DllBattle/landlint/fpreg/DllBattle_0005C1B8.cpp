//@flags: fpreg
//! DllBattle:0x0005C1B8 sub_DllBattle_0005C1B8
#include "DllBattle/Unk_DllBattle_ActorGroup.h"

extern "C" u8 sub_DllBattle_0005C1B8(Unk_DllBattle_ActorGroup *self) {
    u8 level = 0;
    if (self->vf25() == 4) {
        if (self->m_104[0] != 0 && self->m_104[0]->vf38() != 0 && level < self->m_104[0]->m_17c) {
            level = self->m_104[0]->m_17c;
        }
        if (self->m_104[1] != 0 && self->m_104[1]->vf38() != 0 && level < self->m_104[1]->m_17c) {
            level = self->m_104[1]->m_17c;
        }
        if (self->m_104[2] != 0 && self->m_104[2]->vf38() != 0 && level < self->m_104[2]->m_17c) {
            level = self->m_104[2]->m_17c;
        }
        if (self->m_104[3] != 0 && self->m_104[3]->vf38() != 0 && level < self->m_104[3]->m_17c) {
            level = self->m_104[3]->m_17c;
        }
        if (self->m_104[4] != 0 && self->m_104[4]->vf38() != 0 && level < self->m_104[4]->m_17c) {
            level = self->m_104[4]->m_17c;
        }
    } else {
        if (self->m_104[0] != 0 && self->m_104[0]->vf38() != 0 && level < self->m_104[0]->m_17c) {
            level = self->m_104[0]->m_17c;
        }
        if (self->m_104[2] != 0 && self->m_104[2]->vf38() != 0 && level < self->m_104[2]->m_17c) {
            level = self->m_104[2]->m_17c;
        }
        if (self->m_104[4] != 0 && self->m_104[4]->vf38() != 0 && level < self->m_104[4]->m_17c) {
            level = self->m_104[4]->m_17c;
        }
    }
    return level;
}
