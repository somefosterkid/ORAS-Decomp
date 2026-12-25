//! DllBoxSearch:0x00004FB8 sub_DllBoxSearch_00004FB8
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_vtable_000068DC.h"
#include "DllBoxSearch/Unk_DllBoxSearch_vtable_000068BC_28.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000568.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000570.h"
#include "DllBoxSearch/sub_DllBoxSearch_00000578.h"

extern "C" void sub_DllBoxSearch_00004FB8(Unk_DllBoxSearch_vtable_000068DC *self) {
    Unk_DllBoxSearch_vtable_000068BC *main = self->m_24;
    if (main->m_28 != 0) {
        Unk_DllBoxSearch_struct_00002D8C *view = main->m_28->m_0;
        if (view->m_8 != 1) {
            sub_DllBoxSearch_00000568(view->m_4, view->m_0, 0);
            sub_DllBoxSearch_00000568(view->m_4, view->m_0, 1);
            view->m_18->vf9();
            sub_DllBoxSearch_00000568(view->m_4, view->m_0, 2);
            sub_DllBoxSearch_00000570(view->m_c, view->m_0, 1);
        }
        if (main->m_28->m_1c != 0) {
            sub_DllBoxSearch_00000578(main->m_28->m_18, *main->m_28->m_20);
        }
    }
}
