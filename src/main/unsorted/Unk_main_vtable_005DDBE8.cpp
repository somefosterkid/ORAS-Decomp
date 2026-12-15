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
    m_unk10 = 0;
    m_unk14 = 0;
    m_unk18 = 0;
    m_unk28 = 0.0f;
    m_unk30 = 1.0f;
    m_unk34 = 0.0f;
    m_unk38 = 0.0f;
    m_unk1C = 0;
    m_unk20 = 0;
    m_unk24 = 0;
}
