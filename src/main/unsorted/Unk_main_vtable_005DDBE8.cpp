#include "Unk_main_vtable_005DDBE8.h"

void sub_00139DA4(void* p);

//! 0x00380528 Unk_main_vtable_005DDBE8D0Ev
//! 0x00380594 Unk_main_vtable_005DDBE8D1Ev
Unk_main_vtable_005DDBE8::~Unk_main_vtable_005DDBE8() {
    Reset();
}

void Unk_main_vtable_005DDBE8::Reset() {
    if (m_resource) {
        sub_00139DA4(m_resource);
    }
    m_resource = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_28 = 0.0f;
    m_30 = 1.0f;
    m_34 = 0.0f;
    m_38 = 0.0f;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
}
