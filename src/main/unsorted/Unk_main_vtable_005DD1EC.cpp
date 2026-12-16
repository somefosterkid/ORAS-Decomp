//@flags: fpreg
#include "main/Unk_main_vtable_005DD1EC.h"

//! 0x0034CF8C Unk_main_vtable_005DD1EC::~Unk_main_vtable_005DD1EC@D0
//! 0x0034D040 _ZN24Unk_main_vtable_005DD1ECD1Ev
Unk_main_vtable_005DD1EC::~Unk_main_vtable_005DD1EC() {
    if (m_object28) {
        delete m_object28;
        m_object28 = 0;
    }
    { u32 i = 0; if (i < m_count18) do {
        Unk_main_005DD1EC_Owned* item = m_items10[i];
        if (!item) {
            sub_00126174(0, 0, 0);
            item = m_items10[i];
        }
        if (item) {
            delete m_items10[i];
            m_items10[i] = 0;
        } i++; } while (i < m_count18); }
    delete[] m_items10;
}
