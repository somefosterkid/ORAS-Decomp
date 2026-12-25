#ifndef INCLUDE_DLLPSSMAINMENU_UNK_DLLPSSMAINMENU_BATCH4607_H
#define INCLUDE_DLLPSSMAINMENU_UNK_DLLPSSMAINMENU_BATCH4607_H
#include "types.h"
// Objects known only by the offsets the game reads; names are guesses.
struct Unk_InputPad;
struct Unk_DllPssMainMenu_Obj2F0;
struct Unk_DllPssMainMenu_Src;
struct PssMainMenuSub;
struct PssMainMenuHandler;
struct Unk_main_Heap;
class Unk_main_vtable_005DD490;
struct Unk_DllPssMainMenu_vtable_000033D0_Poly;
// what sub_DllPssMainMenu_000001A8 returns, as far as it is read here
struct Unk_DllPssMainMenu_Layout {
    u8 unk_0[0x28];
    u32 m_28;
};
// DllPssMainMenu:0000229C is entered on the base at +0x74 of this object
struct Unk_DllPssMainMenu_Head229C {
    u8 unk_0[0x10];
    Unk_DllPssMainMenu_Obj2F0 *m_10;
    u8 unk_14[0x60];
};
struct Unk_DllPssMainMenu_Listener229C {
    void *m_0;
};
struct Unk_DllPssMainMenu_Owner229C : Unk_DllPssMainMenu_Head229C, Unk_DllPssMainMenu_Listener229C {};
#endif
