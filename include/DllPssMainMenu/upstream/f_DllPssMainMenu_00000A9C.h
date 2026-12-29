#ifndef INCLUDE_DLLPSSMAINMENU_UPSTREAM_F_DLLPSSMAINMENU_00000A9C_H
#define INCLUDE_DLLPSSMAINMENU_UPSTREAM_F_DLLPSSMAINMENU_00000A9C_H

// from lovinitvernon/oras-decomp (CC0), src/DllPssMainMenu/unsorted/f_DllPssMainMenu_00000A9C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllPssMainMenu_00000A9C__DllPssMainMenu_0x00000A9C.cpp
#include "types.h"
#include "Unk_SaveBlock.h"
// Names and layouts here are guesses.
struct MenuHeap;
struct MenuContext;
class MenuScene {
public:
    virtual ~MenuScene();
    virtual void vf2();
    virtual bool IsDone(MenuContext* context);
    virtual void vf4();
    virtual void End(MenuContext* context);
    u8 m_04[0xc];
    MenuHeap* m_heap;
};
struct MenuGame {
    Unk_SaveBlock* m_save;
};
struct MenuSystem {
    u8 m_00[0x1c];
    MenuGame* m_game;
    u8 m_20[4];
    void* m_sound;
    u8 m_28[0x10];
    void* m_link;
};
struct MenuContext {
    u8 m_00[0x14];
    MenuSystem* m_system;
};
struct MenuView {
    u8 m_00[0x5c];
    void* m_layout;
};
struct MenuText {
    u32 m_pane;
    u32 m_message;
};
struct MainMenu {
    u8 m_00[4];
    MenuView* m_view;
    u8 m_08[0x1c];
    u8 m_state;
    u8 m_25[3];
    MenuContext* m_context;
    u8 m_2c[0x60];
    MenuScene* m_scene;
    u8 m_90[0x1d];
    u8 m_leaving;
    u8 m_ae[2];
    u32 m_kind;
    void* m_messages;
    void* m_heaps;
};

#endif
