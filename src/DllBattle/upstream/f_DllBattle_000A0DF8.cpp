// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000A0DF8.cpp
// file: src/main/unsorted/f_DllBattle_000A0DF8__DllBattle_0x000A0DF8.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_000A0DF8.h"
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void* f_DllBattle_00000518(u32 layout, u32 pane);
void f_DllBattle_00001630(void* tools, u32 layout, u32 pane, u32 item, void* heap);
u32 f_DllBattle_00001DB0(void* data, u16 item, void* heap);
void f_DllBattle_00001DB8(void* text, u32 a1, u32 item, void* pane, u32 a4, u32 a5);
void f_DllBattle_00001DE0(void* tools, u32 layout, u32 pane, u32 item, void* heap);
}
static void Set(Unk_DllBattle_ItemInfo* me, const Unk_DllBattle_ItemShown* shown) {
    me->shown = *shown;
}
static void Show(Unk_DllBattle_ItemInfo* me, u32 item, void* heap) {
    if (me->data == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u32 name = f_DllBattle_00001DB0(me->data->v30(), item, heap);
    f_DllBattle_00001630(me->tools, me->layout, 6, item, heap);
    f_DllBattle_00001DE0(me->tools, me->layout, 0xC, item, heap);
    me->vf5(me->layout, 0xA, name, 3, 1, 1);
    void* pane = f_DllBattle_00000518(me->layout, 0x23);
    f_DllBattle_00001DB8(me->text, 0, item, pane, 0, 0);
}

//! DllBattle:0x000A0DF8 f_DllBattle_000A0DF8
extern "C" void f_DllBattle_000A0DF8(Unk_DllBattle_ItemInfo* me, const Unk_DllBattle_ItemShown* shown) {
    Set(me, shown);
    Show(me, me->shown.item, me->heap);
}
