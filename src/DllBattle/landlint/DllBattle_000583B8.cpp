//@flags: fpreg
//! DllBattle:0x000583B8 sub_DllBattle_000583B8
#include "types.h"
#include "DllBattle/sub_DllBattle_000583B8.h"
#include "DllBattle/BtlPanels.h"
#include "DllBattle/sub_DllBattle_00000740.h"
#include "DllBattle/sub_DllBattle_000009B8.h"
#include "DllBattle/sub_DllBattle_00001780.h"
#include "DllBattle/sub_DllBattle_00000518.h"
#include "DllBattle/sub_DllBattle_00001788.h"
#include "proto/sub_DllBattle_00000828.h"

extern "C" void sub_DllBattle_000583B8(Btl_Panel *panel, u32 index, gfl::grp::RenderTargetController *lyt, u32 pane, Unk_main_vtable_005DE89C *core)
{
    u32 species = sub_DllBattle_00000740(core);
    u32 form = sub_DllBattle_000009B8(core);
    u32 sex = sub_DllBattle_00001780(core);
    u32 value = sub_DllBattle_00000828(core, 2);
    if (panel->m_3c[index].m_species == species && panel->m_3c[index].m_form == form && panel->m_3c[index].m_sex == sex && panel->m_3c[index].m_5 == value) {
        return;
    }
    panel->m_3c[index].m_species = species;
    panel->m_3c[index].m_form = form;
    panel->m_3c[index].m_sex = sex;
    panel->m_3c[index].m_5 = value;
    panel->m_3c[index].m_4 = 0;
    panel->m_3c[index].m_8 = 0;
    sub_DllBattle_00001788(panel->m_38, index, &panel->m_3c[index], 0, sub_DllBattle_00000518(lyt, pane), 0, 0, 0);
}
