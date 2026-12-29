//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPssMainMenu/unsorted/f_DllPssMainMenu_00000A9C.cpp
#include "DllPssMainMenu/upstream/f_DllPssMainMenu_00000A9C.h"
extern "C" void* f_DllPssMainMenu_00000210();
extern "C" void f_DllPssMainMenu_00000218(void*, MenuHeap*);
extern "C" u32 f_DllPssMainMenu_000001C8(MenuView*, u32);
extern "C" bool f_DllPssMainMenu_00000248(void*, u32, u32);
extern "C" void f_DllPssMainMenu_00000250(void*, u32);
extern "C" void f_DllPssMainMenu_000001E8(void*, u32);
extern "C" void* f_DllPssMainMenu_00000258(void*);
extern "C" void f_DllPssMainMenu_00000260(void*, MenuGame*);
extern "C" void f_DllPssMainMenu_00000268(void*);
extern "C" void* f_DllPssMainMenu_00000270(void*);
extern "C" void f_DllPssMainMenu_00000278(void*, u32);
extern "C" void f_DllPssMainMenu_00000280(void*);
extern "C" u32 f_DllPssMainMenu_00000288(void*, u8);
extern "C" void f_DllPssMainMenu_00000290(void*, u32, u32, u32);
extern "C" u32 f_DllPssMainMenu_000012C8(MainMenu*, u32, u32);
extern const MenuText data_DllPssMainMenu_00003200[12];
//! DllPssMainMenu:0x00000A9C f_DllPssMainMenu_00000A9C
template <class T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

static void CloseScene(MainMenu* self) {
    if (self->m_scene != 0) {
        self->m_scene->End(self->m_context);
        MenuHeap* heap = self->m_scene->m_heap;
        SafeDelete(self->m_scene);
        if (heap != 0) {
            f_DllPssMainMenu_00000218(f_DllPssMainMenu_00000210(), heap);
        }
    }
}
static void SaveGame(MenuSystem* system) {
    void* link = system->m_link;
    void* record = f_DllPssMainMenu_00000258(link);
    f_DllPssMainMenu_00000260(record, system->m_game);
    f_DllPssMainMenu_00000268(record);
    f_DllPssMainMenu_00000278(f_DllPssMainMenu_00000270(system->m_sound), 0);
    f_DllPssMainMenu_00000280(link);
}
extern "C" void f_DllPssMainMenu_00000A9C(MainMenu* self) {
    if (!self->m_scene->IsDone(self->m_context)) {
        return;
    }
    if (self->m_leaving) {
        CloseScene(self);
        self->m_state = 1;
        f_DllPssMainMenu_000001C8(self->m_view, 1);
        return;
    }
    bool isNew = f_DllPssMainMenu_00000248(self->m_context->m_system->m_game->m_save->m_129A0, 5, self->m_kind);
    CloseScene(self);
    f_DllPssMainMenu_00000250(self->m_heaps, 9);
    f_DllPssMainMenu_000001E8(self->m_messages, 4);
    if (isNew) {
        SaveGame(self->m_context->m_system);
    }
    MenuView* view = self->m_view;
    void* messages = self->m_messages;
    for (u32 i = 0; i < 12; i++) {
        u32 pane = data_DllPssMainMenu_00003200[i].m_pane;
        u8 id = data_DllPssMainMenu_00003200[i].m_message;
        f_DllPssMainMenu_00000290(view->m_layout, 0, pane, f_DllPssMainMenu_00000288(messages, id));
    }
    self->m_state = 4;
    f_DllPssMainMenu_000012C8(self, 0x19, 4);
}
