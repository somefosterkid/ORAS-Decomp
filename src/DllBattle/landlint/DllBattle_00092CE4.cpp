//! DllBattle:0x00092CE4 sub_DllBattle_00092CE4
#include "types.h"
#include "DllBattle/Unk_DllBattle_PanePairView.h"

extern "C" void sub_DllBattle_00092BB4(Unk_DllBattle_PanePairView *p);
extern "C" void sub_DllBattle_00092D60(Unk_DllBattle_PanePairView *p);
extern "C" void sub_DllBattle_000015F0(void *layout, s32 pane, bool on);
extern "C" void sub_DllBattle_00001600(void *layout, s32 pane, bool on);

extern "C" void sub_DllBattle_00092CE4(Unk_DllBattle_PanePairView *p, const Unk_DllBattle_PanePairSetting *s)
{
    p->m_setting = *s;
    sub_DllBattle_00092BB4(p);
    if (p->m_setting.m_show0)
        sub_DllBattle_000015F0(p->m_layout, 0, true);
    else
        sub_DllBattle_00001600(p->m_layout, 0, true);
    if (p->m_setting.m_show1)
        sub_DllBattle_000015F0(p->m_layout, 1, true);
    else
        sub_DllBattle_00001600(p->m_layout, 1, true);
    sub_DllBattle_00092D60(p);
}
