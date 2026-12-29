// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuTexts.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuTexts.h"
#include "DllBattle/upstream/MenuTexts_b.h"

extern "C" {
extern const Btl_MoveSlot_MenuTexts_b data_DllBattle_000DAF5C[];
u32 f_DllBattle_00000440(u32);
u8 f_DllBattle_000009A8(u32, u32);
u32 f_DllBattle_00001660(void*, u32);
void f_DllBattle_00001728(void*, void*, u32, u32);
u32 f_DllBattle_00056AF4(void*, u32);
u32 f_DllBattle_00056F24(void*, u32);
u32 f_DllBattle_00056F68(void*, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_000A3EFC(void*);
void f_DllBattle_000A4164(void*);
void f_DllBattle_000A42B8(void*);
}

static void Set(Unk_DllBattle_MoveList* me, const Unk_DllBattle_Pair_MenuTexts* args) {
    me->asked_D4 = *args;
}
//! DllBattle:0x000A3B80 f_DllBattle_000A3B80
extern "C" void f_DllBattle_000A3B80(Unk_DllBattle_MoveList* me, const Unk_DllBattle_Pair_MenuTexts* args) {
    Set(me, args);
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x18, strings, 0x0);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x2C, strings, 0xE);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x32, strings, 0xF);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x30, strings, 0x10);
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x1C, strings, 0x4A);
    f_DllBattle_000A42B8(me);
    f_DllBattle_000A3EFC(me);
    f_DllBattle_000A4164(me);
}
