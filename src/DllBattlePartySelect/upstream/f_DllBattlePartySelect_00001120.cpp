// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/unsorted/f_DllBattlePartySelect_00001120.cpp
#include "DllBattlePartySelect/upstream/f_DllBattlePartySelect_00001120.h"
extern "C" {
extern const Unk_Button_00001120 data_DllBattlePartySelect_00002064[];
u32 f_DllBattlePartySelect_000001E8(void*, u32);
void f_DllBattlePartySelect_000001F0(void*, u32, u32);
}
static void Select(Unk_ViewWork_00001120* me, u32 button) {
    f_DllBattlePartySelect_000001F0(me->layout, f_DllBattlePartySelect_000001E8(me, 1), data_DllBattlePartySelect_00002064[button].anime);
}
//! DllBattlePartySelect:0x00001120 f_DllBattlePartySelect_00001120
extern "C" void f_DllBattlePartySelect_00001120(Unk_ViewWork_00001120* me, u32 id) {
    switch (id) {
    case 0x12:
        Select(me, 0);
        me->shown = 0;
        break;
    case 0x15:
        Select(me, 1);
        me->shown = 1;
        break;
    case 0x18:
        Select(me, 2);
        me->shown = 2;
        break;
    }
}
