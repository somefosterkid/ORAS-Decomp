//@flags: fpreg
//! DllUSAreaBridge:0x00000D48 sub_DllUSAreaBridge_00000D48
#include "types.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_0000319C.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_00000210.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_00000218.h"

extern "C" void sub_DllUSAreaBridge_00000D48(Unk_DllUSAreaBridge_vtable_0000319C *self)
{
    for (u32 i = 0; i < self->m_20; i++) {
        if (self->m_1c[i].m_4 != 0) {
            self->m_1c[i].m_4->Release();
            delete self->m_1c[i].m_4;
        }
        if (self->m_1c[i].m_8 != 0) {
            self->m_1c[i].m_8->Release();
            delete self->m_1c[i].m_8;
        }
        if (self->m_1c[i].m_c != 0) {
            self->m_1c[i].m_c->Release();
            delete self->m_1c[i].m_c;
        }
        if (self->m_1c[i].m_10 != 0) {
            self->m_1c[i].m_10->Release();
            delete self->m_1c[i].m_10;
        }
        if (self->m_1c[i].m_14 != 0) {
            self->m_1c[i].m_14->Release();
            delete self->m_1c[i].m_14;
        }
        if (self->m_1c[i].m_18 != 0) {
            self->m_1c[i].m_18->Release();
            delete self->m_1c[i].m_18;
        }
        delete self->m_1c[i].m_0;
        if (self->m_1c[i].m_20 != 0) {
            self->m_1c[i].m_20->Release();
            delete self->m_1c[i].m_20;
        }
        if (self->m_1c[i].m_28 != 0) {
            self->m_1c[i].m_28->Release();
            delete self->m_1c[i].m_28;
        }
        delete self->m_1c[i].m_1c;
        delete self->m_1c[i].m_24;
        if (self->m_1c[i].m_30 != 0) {
            sub_DllUSAreaBridge_00000210(self->m_1c[i].m_30);
        }
        if (self->m_1c[i].m_34 != 0) {
            sub_DllUSAreaBridge_00000210(self->m_1c[i].m_34);
        }
    }
    sub_DllUSAreaBridge_00000210(self->m_1c);
    if (self->m_8 != 0) {
        _ZdlPv(sub_DllUSAreaBridge_00000218(self->m_8));
    }
}
