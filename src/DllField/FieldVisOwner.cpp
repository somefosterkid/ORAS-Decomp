//@flags: fpreg
#include "DllField/FieldVisOwner.h"

void sub_003917D0(FieldVisSys *sys, void *obj);
void sub_0038B600(FieldVisSys *sys, void *obj, u32 a);
void sub_0038B928(FieldVisSys *sys, void *obj, u32 a);

//! DllField:0x00086E64 FieldVisOwner::SetVisible
void FieldVisOwner::SetVisible(u8 on)
{
    if (m_215 == on)
        return;
    if (on)
        m_250 = 1;
    m_215 = on;
    u32 mode = m_slots.m_mode;
    FieldVisSys *sys = m_1bc;
    FieldVisSlots *s = &m_slots;
    if (on) {
        switch (mode) {
        case 1:
            s->m_a->SetVisible(0);
            break;
        case 2:
            s->m_b->SetVisible(0);
            break;
        }
        if (s->m_obj)
            sub_003917D0(sys, s->m_obj);
        if (s->m_c)
            s->m_c->SetVisible(0);
        return;
    }
    switch (mode) {
    case 1:
        if (s->m_a)
            s->m_a->SetVisible(1);
        break;
    case 2:
        if (s->m_b)
            s->m_b->SetVisible(1);
        break;
    }
    if (s->m_obj) {
        sub_0038B600(sys, s->m_obj, 6);
        sub_0038B928(sys, s->m_obj, 15);
    }
    if (s->m_c)
        s->m_c->SetVisible(1);
}
