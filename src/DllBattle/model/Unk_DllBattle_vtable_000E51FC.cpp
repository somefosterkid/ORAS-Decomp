//@flags: fpreg
//! DllBattle:0x00029AAC _ZN29Unk_DllBattle_vtable_000E51FCD0Ev
//! DllBattle:0x00029B3C _ZN29Unk_DllBattle_vtable_000E51FCD1Ev
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51FC.h"

void sub_00391D9C(Unk_main_vtable_005DDF40 *scene, Unk_main_vtable_005DE120 *node);
void sub_00391CEC(Unk_main_vtable_005DDF40 *scene, Unk_main_vtable_005DE120 *node);

Unk_DllBattle_vtable_000E51FC::~Unk_DllBattle_vtable_000E51FC()
{
    Unk_DllBattle_vtable_000E51FC **link = m_158;
    Unk_DllBattle_vtable_000E51FC_Scene *owner = m_b8;  // needed for the match
    Unk_main_vtable_005DDF40 *scene = owner->m_1ec;
    if (link != 0) {
        *link = 0;
        m_158 = 0;
    }
    if (m_c0 != 0) {
        sub_00391D9C(scene, &m_c4);
        sub_00391CEC(scene, &m_c4);
        scene->ForEachItem(0xf1);
    }
    if (m_154 != 0) {
        delete m_154;
    }
}
