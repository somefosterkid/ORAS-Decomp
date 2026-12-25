//@flags: fpreg
//! DllBattle:0x0007C11C sub_DllBattle_0007C11C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/sub_DllBattle_00000F50.h"
#include "DllBattle/sub_DllBattle_00000F88.h"
#include "DllBattle/sub_DllBattle_000367FC.h"

extern "C" void sub_DllBattle_0007C11C(Unk_DllBattle_vtable_000E57E0 *view, Unk_main_vtable_005DD6AC *object, s32 value) {
    sub_DllBattle_000367FC(view->m_2b0[0], object, value);
    s32 i = 0;
    do {
        sub_DllBattle_00000F88(view->field_1EC, i, &view->m_2b0[0]->m_9c);
        i += 1;
    } while (i <= 9);
    sub_DllBattle_00000F88(view->field_1EC, 0x37, &view->m_2b0[0]->m_9c);
    sub_DllBattle_00000F88(view->field_1EC, 0x14, &view->m_2b0[0]->m_9c);
    view->field_1F0 = &view->m_2b0[0]->m_9c;
    sub_DllBattle_00000F50(view->field_1EC, view->field_1F0, 0);
    Unk_DllBattle_vtable_000E57E0 *self = view;  // needed for the match
    for (s32 n = 0; n < self->field_2C8; n++) {
        Unk_DllBattle_Actor *model = self->m_models[n];
        if (model->m_191 != 0) {
            model->m_191 = 0;
            self->m_models[n]->vf7(0.0f, 0.0f, 0.0f);
        }
    }
}
