//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0009B4C0.cpp
// file: src/main/unsorted/f_DllField_0009B4C0__DllField_0x0009B4C0.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_0009B4C0_classes.h"

//! DllField:0x0009B4C0 f_DllField_0009B4C0
extern "C" {
bool f_DllField_0002701C(void*);
Unk_ShownModel* f_DllField_00000570(void*);
void f_DllField_00089840(void*, u32);
void f_DllField_00004980();
}
extern "C" u32 f_DllField_0009B4C0(Unk_FieldEnd* me) {
    switch (me->m_step) {
    case 0:
        if (me->m_kind <= 2) {
            if (!f_DllField_0002701C(me->m_player)) {
                return 0;
            }
        } else if (me->m_player->m_person != 0) {
            Unk_ShownModel* shown = f_DllField_00000570(me->m_player->m_person);
            if (shown != 0) {
                shown->vf20();
            }
        }
        me->m_player = 0;
        if (me->unk_19C != 0) {
            delete me->unk_19C;
            me->unk_19C = 0;
        }
        me->m_crowd->Close();
        delete me->m_crowd;
        f_DllField_00089840(me->unk_170, 0);
        SafeDelete(me->m_scenery);
        SafeDelete(me->unk_104);
        SafeDelete(me->unk_1D0);
        SafeDelete(me->unk_1CC);
        f_DllField_00004980();
        me->m_step++;
    case 1:
        if (!f_DllField_00078F44(me->m_stage, me->m_kind < 3, me->m_way)) {
            break;
        }
        me->m_step++;
    case 2:
        delete me->m_stage;
        return 2;
    }
    return 0;
}

