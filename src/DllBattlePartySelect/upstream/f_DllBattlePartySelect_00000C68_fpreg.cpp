//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/unsorted/f_DllBattlePartySelect_00000C68.cpp
#include "DllBattlePartySelect/upstream/f_DllBattlePartySelect_00000C68.h"

extern "C" {
extern const Unk_DllBattlePartySelect_PartyRow data_DllBattlePartySelect_000020B8[];
void* f_DllBattlePartySelect_000001D8(Unk_DllBattlePartySelect_PartyPage*);
void f_DllBattlePartySelect_000001E0(void*, u32, u32, u32);
void f_DllBattlePartySelect_00000210(Unk_DllBattlePartySelect_PartyPage*, u32, u32, u32);
void* f_DllBattlePartySelect_000002C0(void*, u32);
u32 f_DllBattlePartySelect_000002C8(void*, u32);
void f_DllBattlePartySelect_000002D0(void*, u32, const void*, u32, u32, u32, u32, u32);
bool f_DllBattlePartySelect_000002D8(const void*, u32);
u16 f_DllBattlePartySelect_000002E0(const void*);
u8 f_DllBattlePartySelect_000002E8(const void*);
void f_DllBattlePartySelect_000002F0(void*, u32, u32, u32, u32, u32, u32, u32, u32);
u8 f_DllBattlePartySelect_000002F8(const void*);
}
//! DllBattlePartySelect:0x00000C68 f_DllBattlePartySelect_00000C68
extern "C" void f_DllBattlePartySelect_00000C68(Unk_DllBattlePartySelect_PartyPage* me, u32 at, u32 slot, const void* pokemon) {
    void* layout = f_DllBattlePartySelect_000002C0(f_DllBattlePartySelect_000001D8(me), 0);
    f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].root, 1);
    f_DllBattlePartySelect_000002D0(me->icons, at, pokemon, 0, f_DllBattlePartySelect_000002C8(layout, data_DllBattlePartySelect_000020B8[slot].icon), 0, 0, 0);
    if (f_DllBattlePartySelect_000002D8(pokemon, 2)) {
        f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].item, 0);
        f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].name, 0);
        f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].level, 0);
    } else {
        bool holds = f_DllBattlePartySelect_000002E0(pokemon) != 0;
        f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].item, holds);
        f_DllBattlePartySelect_00000210(me, 0, data_DllBattlePartySelect_000020B8[slot].name, 0x4A);
        u32 level = f_DllBattlePartySelect_000002E8(pokemon);
        f_DllBattlePartySelect_000002F0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].level, 0x4B, level, 3, 0, 0, 1);
        f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].name, 1);
        f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].level, 1);
        switch (f_DllBattlePartySelect_000002F8(pokemon)) {
        case 0:
            f_DllBattlePartySelect_00000210(me, 0, data_DllBattlePartySelect_000020B8[slot].gender, 0x4C);
            return;
        case 1:
            f_DllBattlePartySelect_00000210(me, 0, data_DllBattlePartySelect_000020B8[slot].gender, 0x4D);
            return;
        }
    }
    f_DllBattlePartySelect_000001E0(f_DllBattlePartySelect_000001D8(me), 0, data_DllBattlePartySelect_000020B8[slot].gender, 0);
}
