//! DllSequence:0x000102F0 sub_DllSequence_000102F0
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C.h"
#include "proto/sub_DllSequence_00000280.h"

extern "C" void sub_DllSequence_000102F0(Unk_DllSequence_vtable_00018F6C *self)
{
    s32 i = 0;
    do {
        Unk_main_0049A658_Model *model = self->m_98[i];
        if (model != 0) {
            model->Destroy();
            self->m_98[i] = 0;
        }
        Unk_main_0049A658_View *view = self->m_a4[i];
        if (view != 0) {
            view->Destroy();
            self->m_a4[i] = 0;
        }
        Unk_SeqModelLoad *load = &self->m_44[i];
        if (load->m_18 != 0) {
            sub_DllSequence_00000280(load->m_18);
            load->m_18 = 0;
        }
        i += 1;
    } while (i < 3);
}
