//! DllBattle:0x0005C8E0 sub_DllBattle_0005C8E0
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_0005C8E0(Unk_DllBattle_vtable_000E57E0 *view, s32 a1, s32 a2) {
    view->m_6e4 = a2;
    view->m_72c = view->m_models[a1]->m_194;
    if (view->vf55() == 0 && view->m_models[a1]->vf31() != 0) {
        view->m_6bc = 0;
    } else if (a2 == 0x285 || a2 == 0x284) {
        view->m_6bc = 0x78;
    } else {
        view->m_6bc = 0x64;
    }
}
