//@flags: fpreg
//! 0x004923D0 _ZN24Unk_main_vtable_005E17F012sub_004923D0EPvjj //@flags: fpreg
#include "main/Unk_main_vtable_005E17F0.h"
#include "main/Unk_main_vtable_005E1940.h"
void Unk_main_vtable_005E17F0::sub_004923D0(void* p, u32 b, u32 c)
{
    sub_0038B600(p, m_object6C, b);
    sub_0038B928(p, m_object6C, c);
    void* q = p;
    u32 b2 = b;
    u32 c2 = c;
    for (s16 i = 0; i < 13; i++) {
        if (m_slots78[i].m_object0) {
            sub_0038B600(q, m_slots78[i].m_object0, b2);
            sub_0038B928(q, m_slots78[i].m_object0, c2);
        }
    }
}
