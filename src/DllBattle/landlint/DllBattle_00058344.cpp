//! DllBattle:0x00058344 f_DllBattle_00058344
#include "types.h"
#include "DllBattle/BtlPanels.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
extern "C" void f_DllBattle_00058344(Btl_Panel* panel, void* layout, u32 pane, u32 level, u32 hidden) {
    if (hidden == 0) {
        u32 id = 9;
        switch (level) {
        case 0:
            break;
        case 1:
            id = 0xA;
            break;
        case 2:
            f_DllBattle_000015E8(&panel->unk_4, layout, pane);
            return;
        }
        f_DllBattle_000015F8(&panel->unk_4, layout, pane);
        f_DllBattle_000016B8(&panel->unk_4, layout, pane, data_DllBattle_00104AC8.m_4, id);
        return;
    }
    f_DllBattle_000015E8(&panel->unk_4, layout, pane);
}
