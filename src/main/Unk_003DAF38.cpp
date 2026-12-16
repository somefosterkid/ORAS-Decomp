//@flags: fpreg
#include "main/Unk_003DAF30.h"
#include "DllField/FieldEvActor.h"

Unk_003DAF30_Link *sub_0019C360(void *p);
int sub_0019C488(void *p, u32 a);

//! 0x003DAF38 Unk_003DAF30::sub_003DAF38
void Unk_003DAF30::sub_003DAF38(Unk_003DAF30_Event *ev)
{
    u8 kind = ev->m_1c->m_120.Kind();
    if (kind == 4 || kind == 0xd || kind == 0xe || kind == 0xf || kind == 0x10 || kind == 0x11 || kind == 0x12 ||
        kind == 0x13)
        m_20->m_a8 |= 0x4000;
    switch (kind) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        m_20->m_a8 |= 0x80000;
        break;
    }
    switch (kind) {
    case 5:
    case 6:
    case 7:
    case 8:
        m_20->m_a8 |= 0x8000;
        break;
    }
    if (ev->m_48) {
        FieldEvActor *a = sub_004E3F90(sub_0019C360(ev->m_48)->m_c);
        if (a && sub_0019C488(a, 4))
            m_20->m_a8 |= 0x8000;
    }
}
