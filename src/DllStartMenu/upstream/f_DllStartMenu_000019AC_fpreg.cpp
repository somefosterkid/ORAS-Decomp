//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStartMenu/unsorted/f_DllStartMenu_000019AC.cpp
// file: src/main/unsorted/f_DllStartMenu_000019AC__DllStartMenu_0x000019AC.cpp
// Names of classes, members and helpers are guesses unless the game gives them.
#include "types.h"
#include "Unk_SaveBlock.h"
#include "DllStartMenu/upstream/f_DllStartMenu_000019AC_classes.h"

//! DllStartMenu:0x000019AC f_DllStartMenu_000019AC
extern "C" void f_DllStartMenu_00000438(u32);
extern "C" void* f_DllStartMenu_000002C0(u32);
extern "C" void* f_DllStartMenu_00000440(void* parent, u32, u32, u32, u32);
extern "C" void* f_DllStartMenu_000001A8(u32 size, void* heap);
extern "C" u8 f_DllStartMenu_00000450(u8* flags, u32 id);
extern "C" u8 f_DllStartMenu_00000458(u8* data);
extern "C" u32 f_DllStartMenu_00000460(Unk_Game_f_DllStartMenu_000019AC* game);
extern "C" u32 f_DllStartMenu_00000468(Unk_Game_f_DllStartMenu_000019AC* game);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllStartMenu_000001A8(size, heap);
}

extern "C" u32 f_DllStartMenu_000019AC(Unk_MenuProc* me, Unk_ProcManager* manager) {
    f_DllStartMenu_00000438(0x80002);
    me->heap = f_DllStartMenu_00000440(f_DllStartMenu_000002C0(0x16), 0xD4, 0x1000, 0, 0);
    app::title_menu::MainSystem* system = new (me->heap) app::title_menu::MainSystem(me->link);
    me->system = system;
    Unk_Game_f_DllStartMenu_000019AC* game = manager->game;
    Unk_Save* save = game->save;
    system->save = save;
    system->unk_40 = save->data->m_129A0;
    system->unk_44 = save->data->m_13648;
    system->unk_48 = save->unk_18;
    system->unk_4C = save->data->m_3418;
    system->unk_50 = save->data->m_EF0;
    system->unk_54 = f_DllStartMenu_00000450(save->data->m_13140, 0xAA2);
    system->unk_55 = f_DllStartMenu_00000458(system->save->data->m_1DE60);
    system->unk_58 = f_DllStartMenu_00000460(game);
    system->unk_5C = f_DllStartMenu_00000468(game);
    return 1;
}

