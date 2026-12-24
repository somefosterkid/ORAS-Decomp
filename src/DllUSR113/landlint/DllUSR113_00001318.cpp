//! DllUSR113:0x00001318 _ZN29Unk_DllUSR113_vtable_00002060C1EP19Unk_DllUSR113_Owner
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"

extern "C" void* sub_DllUSR113_000001A0(Unk_DllUSR113_Owner*);
extern "C" void sub_DllUSR113_00000270(Unk_main_Member3AA8B8*);

Unk_DllUSR113_vtable_00002060::Unk_DllUSR113_vtable_00002060(Unk_DllUSR113_Owner* owner)
    : m_4(owner), m_c(0x10), m_10(0), m_11(0), m_14(0) {
    m_8 = owner;
    m_34 = sub_DllUSR113_000001A0(owner);
    m_54 = static_cast<Unk_DllUSR113_Owner*>(m_8)->m_60->m_1c->m_20;
    m_58 = m_54->m_36c0;
    sub_DllUSR113_00000270(&m_18);
}
