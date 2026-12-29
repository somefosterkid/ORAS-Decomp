//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00008ABC.cpp
#include "DllField/upstream/f_DllField_00008ABC.h"
#include "DllField/upstream/f_DllField_00008ABC_classes.h"

extern "C" {
Unk_DllField_SubWindows* f_DllField_000E5E48(Unk_DllField_SubScreen* screen);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000550();
Unk_DllField_SubShown* f_DllField_00000570(Unk_DllField_SubProcs* procs);
void f_DllField_000934F4(Unk_DllField_SubWindows* windows, Unk_DllField_SubShown* shown);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_000934C8(Unk_DllField_SubWindows* windows);
void f_DllField_000002E0(void* to, const void* from);
u16* f_DllField_00000580(void* work, u16 at);
void f_DllField_00026EE0(Unk_DllField_SubWindows* windows);
}
//! DllField:0x00008ABC _ZN3app12battle_house5Event3vf4EP22Unk_DllField_HouseGame
extern "C" app::battle_house::SubWindowBattleHouseSelectProc* f_DllField_00000578(Unk_DllField_SubProcs* procs, void* window);
static app::battle_house::SubWindowBattleHouseSelectProc* Open(Unk_DllField_SubWindows* windows) {
    if (windows->m_procs->m_isBusy) {
        return 0;
    }
    app::battle_house::SubWindowBattleHouseSelectProc* window = new (windows->m_heap) app::battle_house::SubWindowBattleHouseSelectProc(windows->m_field);
    Unk_DllField_SubShown* shown = f_DllField_00000570(windows->m_procs);
    shown->unk_20 = true;
    windows->m_isOpen = true;
    if (windows->m_field->unk_174 != 0) {
        f_DllField_000934F4(windows, shown);
    }
    return f_DllField_00000578(windows->m_procs, window);
}

namespace app {
namespace battle_house {
u32 Event::vf4(Unk_DllField_HouseGame* game) {
    switch (m_step) {
    case 0:
        f_DllField_00000568(1, 0, 2, 0);
        m_step = 1;
        break;
    case 1:
        if (f_DllField_00000550()) {
            m_window = Open(f_DllField_000E5E48(game->m_screen));
            if (m_window != 0) {
                m_window->m_game = game;
                m_step = 2;
            } else {
                f_DllField_00000330(0, 0, 0);
                m_step = 5;
            }
        }
        break;
    case 2:
        if (f_DllField_000934C8(f_DllField_000E5E48(game->m_screen))) {
            m_step = 3;
        }
        break;
    case 3:
        if (m_window->m_step == 0) {
            s8 result = m_window->m_result;
            if (result != 0) {
                Unk_DllField_HouseChoice* choice = &game->m_save->m_choice;
                choice->unk_8 = m_window->unk_38;
                choice->unk_0 = m_window->unk_40;
                f_DllField_000002E0(&choice->m_text, m_window->m_text);
            }
            if (m_work != 0) {
                *f_DllField_00000580(m_work, m_at) = result;
            }
            f_DllField_00026EE0(f_DllField_000E5E48(game->m_screen));
            m_step = 4;
        }
        break;
    case 4:
        if (f_DllField_000934C8(f_DllField_000E5E48(game->m_screen))) {
            m_step = 5;
        }
        break;
    case 5:
        return 1;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

}
}
