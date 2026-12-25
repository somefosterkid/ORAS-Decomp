//! 0x00496D40 _ZN24Unk_main_vtable_005E194012sub_00496D40EPK21Unk_main_005E1940_Argj
#include "main/Unk_main_vtable_005E1940.h"

void Unk_main_vtable_005E1940::sub_00496D40(const Unk_main_005E1940_Arg* a, u32 b)
{
    Unk_main_005E1940_Device* device = GetDevice();
    Unk_Rec8_00396570 rec;
    sub_00396570(&rec);
    rec.m_0 = 0;
    Unk_sub_0039BAA4* object = new (a->m_heap4) Unk_sub_0039BAA4;
    m_object6C = object;
    object->vf4(a, b, device->m_records14[0].m_value14, 0, &rec);
    static_cast<Unk_sub_0039BAA4*>(m_object6C)->vf18(0);
    Unk_main_vtable_005E17E0 visitor(m_object6C);
    visitor.sub_0049226C(0);
    sub_004971D0(a, b);
    sub_00497610();
    Unk_main_005E1940_SlotObject* first = m_slots78[0].m_object0;
    if (first) {
        Unk_main_005E1940_SlotObject* second = m_slots78[2].m_object0;
        if (second) {
            s32 index = second->vf42(data_005F4180[3]);
            if (index >= 0)
                second->vf45(index, 0);
            first = m_slots78[0].m_object0;
        }
        if (first)
            m_slots78[13].m_valueA4 = first->vf23(data_005F4180[4]);
    }
    if (m_slots78[11].m_object0)
        m_slots78[13].m_valueA8 = m_slots78[11].m_object0->vf23(data_005F4180[5]);
}
