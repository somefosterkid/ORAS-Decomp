//! DllBattle:0x000A3B80 sub_DllBattle_000A3B80
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_000A3908_A0.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
typedef Unk_DllBattle_flow_000A3908_A0 Panel;
extern "C" void sub_DllBattle_000016B8(void *w, u32 lyt, u32 pane, Unk_data_DllBattle_00104AC8_4 *msg, u32 id);
extern "C" void sub_DllBattle_000A3EFC(Panel *p);
extern "C" void sub_DllBattle_000A4164(Panel *p);
extern "C" void sub_DllBattle_000A42B8(Panel *p);
extern "C" void sub_DllBattle_000A3B80(Panel *p, const Unk_DllBattle_MonSlot *src) {
    p->SetSlot(*src);
    Unk_data_DllBattle_00104AC8_4 *msg = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(p->m_04, p->m_lyt, 0x18, msg, 0);
    sub_DllBattle_000016B8(p->m_04, p->m_lyt, 0x2C, msg, 0xE);
    sub_DllBattle_000016B8(p->m_04, p->m_lyt, 0x32, msg, 0xF);
    sub_DllBattle_000016B8(p->m_04, p->m_lyt, 0x30, msg, 0x10);
    sub_DllBattle_000016B8(p->m_04, p->m_lyt, 0x1C, msg, 0x4A);
    sub_DllBattle_000A42B8(p);
    sub_DllBattle_000A3EFC(p);
    sub_DllBattle_000A4164(p);
}
