#ifndef INCLUDE_DLLSTARTMENU_UPSTREAM_F_DLLSTARTMENU_000019AC_CLASSES_H
#define INCLUDE_DLLSTARTMENU_UPSTREAM_F_DLLSTARTMENU_000019AC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllStartMenu_000019AC.cpp; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

struct t_DllStartMenu_00000448 {
    t_DllStartMenu_00000448();
    u8 pad_0[0x18];
};

struct Unk_Save;
struct Unk_Link_f_DllStartMenu_000019AC {
    u8 unk_0;
    u8 unk_1;
    u8 busy;
};

namespace app {
namespace title_menu {
class MainSystem {
public:
    MainSystem(Unk_Link_f_DllStartMenu_000019AC* a) {
        link = a;
        unk_18 = 0;
        unk_34 = 0;
        unk_35 = 0;
        unk_38 = 0xB;
        unk_60 = 0;
        if (a) {
            a->busy = 0;
        }
        step = 4;
        unk_14 = 0;
    }
    virtual ~MainSystem();
    virtual void Vf2();

    Unk_Link_f_DllStartMenu_000019AC* link;
    u32 step;
    u8 pad_C[8];
    u32 unk_14;
    u32 unk_18;
    t_DllStartMenu_00000448 heap;
    u8 unk_34;
    u8 unk_35;
    u32 unk_38;
    Unk_Save* save;
    u8* unk_40;
    u8* unk_44;
    u32 unk_48;
    u8* unk_4C;
    u8* unk_50;
    u8 unk_54;
    u8 unk_55;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
};

}
}
struct Unk_Save {
    Unk_SaveBlock* data;
    u8 pad_4[0x14];
    u32 unk_18;
};

struct Unk_Game_f_DllStartMenu_000019AC {
    u8 pad_0[0x1C];
    Unk_Save* save;
};

struct Unk_ProcManager {
    u8 pad_0[0x14];
    Unk_Game_f_DllStartMenu_000019AC* game;
};

struct Unk_MenuProc {
    u8 pad_0[0x20];
    void* heap;
    app::title_menu::MainSystem* system;
    Unk_Link_f_DllStartMenu_000019AC* link;
};


#endif
