//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllColosseum/unsorted/f_DllColosseum_000039CC.cpp
#include "DllColosseum/upstream/f_DllColosseum_000039CC.h"

extern "C" {
extern const Unk_DllColosseum_ColosseumRow data_DllColosseum_000064B4[];
void* sub_004C4D44(Unk_DllColosseum_ColosseumView* view);
void* sub_004C6704(void* window, u32 a1);
void sub_00361A10(void* window, u32 a1, u32 id, u32 on);
u32 sub_main_004C8C88(void* layout, u32 id);
void sub_main_0041EF34(void* icons, u32 at, const void* pokemon, u32 a3, u32 pane, u32 a5, u32 a6, u32 a7);
bool sub_main_004D3024(const void* pokemon, u32 a1);
u16 sub_004D3094(const void* pokemon);
u8 sub_main_0014FD54(const void* pokemon);
void sub_003629B4(void* window, u32 a1, u32 id, u32 text, u32 value, u32 digits, u32 a6, u32 a7, u32 a8);
void sub_0033DD4C(Unk_DllColosseum_ColosseumView* view, u32 a1, u32 id, u32 text);
u32 sub_0012FD84(const void* pokemon);
}
//! DllColosseum:0x000039CC f_DllColosseum_000039CC
extern "C" void f_DllColosseum_000039CC(Unk_DllColosseum_ColosseumView* me, u32 at, u32 slot, const void* pokemon) {
    void* layout = sub_004C6704(sub_004C4D44(me), 2);
    sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].icon, 1);
    sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].item, 1);
    sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].name, 1);
    sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].level, 1);
    sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].gender, 1);
    sub_main_0041EF34(me->icons, at, pokemon, 0,
                            sub_main_004C8C88(layout, data_DllColosseum_000064B4[slot].icon), 0, 0, 0);
    if (sub_main_004D3024(pokemon, 2)) {
        sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].item, 0);
        sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].name, 0);
        sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].level, 0);
    } else {
        bool holds = sub_004D3094(pokemon) != 0;
        sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].item, holds);
        u32 level = sub_main_0014FD54(pokemon);
        sub_003629B4(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].level, 0x13, level, 3,
                                0, 0, 1);
        sub_0033DD4C(me, 2, data_DllColosseum_000064B4[slot].name, 0x12);
        switch (sub_0012FD84(pokemon)) {
        case 0:
            sub_0033DD4C(me, 2, data_DllColosseum_000064B4[slot].gender, 0xF);
            return;
        case 1:
            sub_0033DD4C(me, 2, data_DllColosseum_000064B4[slot].gender, 0x10);
            return;
        }
    }
    sub_00361A10(sub_004C4D44(me), 2, data_DllColosseum_000064B4[slot].gender, 0);
}
