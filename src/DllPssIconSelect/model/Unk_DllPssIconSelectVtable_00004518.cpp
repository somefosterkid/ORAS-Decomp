//@flags: fpreg
//! DllPssIconSelect:0x00002220 _ZN35Unk_DllPssIconSelectVtable_00004518D1Ev
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelectVtable_00004518.h"

void sub_0033DBC8(Unk_main_vtable_005DCCE8 *view);

Unk_DllPssIconSelectVtable_00004518::~Unk_DllPssIconSelectVtable_00004518()
{
    Unk_DllPssIconSelectVtable_00004518 *self = this;  // needed for the match
    for (u32 i = 0; i < 3; i++) {
        if (self->m_94[i] != 0) {
            self->m_94[i]->Release();
            self->m_94[i] = 0;
        }
    }
    if (self->m_7c != 0) {
        Unk_DllPssIconSelect_Icons *icons = self->m_7c;
        if (icons->m_14 != 0) {
            delete icons->m_14;
            icons->m_14 = 0;
        }
        for (u32 i = 0; i < 8; i++) {
            Unk_DllPssIconSelect_Resource *resource = icons->m_cb4[i];
            if (resource != 0) {
                resource->Release();
                icons->m_cb4[i] = 0;
            }
        }
        delete icons;
        m_7c = 0;
    }
    ReleaseA();
    sub_0033DBC8(this);
    ReleaseB();
}
