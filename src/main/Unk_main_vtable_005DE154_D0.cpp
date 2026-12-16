//@flags: fpreg
#include "Unk_main_vtable_005DE154.h"
#include "Unk_Registry.h"
#include "proto/sub_main_00139DA4.h"

extern "C" void sub_main_0030EB2C(void* a0);

//! 0x0039E134 Unk_main_vtable_005DE154::~Unk_main_vtable_005DE154@D0
Unk_main_vtable_005DE154::~Unk_main_vtable_005DE154() {
    if (m_20) {
        void* obj = *m_20;
        if (obj) {
            sub_main_0030EB2C(&obj);
        }
        delete m_20;
        m_20 = 0;
    }
    if (m_38 && m_3c) {
        sub_main_00139DA4(m_38);
        m_38 = 0;
    }
    sub_0037A420(data_0062F82C->m_list30, this);
}
