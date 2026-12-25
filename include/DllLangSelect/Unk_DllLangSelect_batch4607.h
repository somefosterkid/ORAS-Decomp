#ifndef INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_BATCH4607_H
#define INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_BATCH4607_H
#include "types.h"
// Objects known only by the offsets the game reads; names are guesses.
struct Unk_main_vtable_005DCD20_Obj;
struct Unk_main_struct_0045D4D4;
struct Unk_main_struct_0045D638;
class Unk_main_vtable_005DD490;
struct Unk_DllLangSelect_Item;
// the objects an item owns at +4, +8, +0x10 and +0x14: deleted through vtable slot 1
struct Unk_DllLangSelect_Obj04 {
    virtual ~Unk_DllLangSelect_Obj04();
};
struct Unk_DllLangSelect_Obj08 {
    virtual ~Unk_DllLangSelect_Obj08();
};
struct Unk_DllLangSelect_Obj10 {
    virtual ~Unk_DllLangSelect_Obj10();
};
// read by DllLangSelect:00000EC0
struct Unk_DllLangSelect_Obj0EC0_4 {
    u8 unk_0[0x1c];
    Unk_main_struct_0045D4D4 *m_1c;
};
struct Unk_DllLangSelect_Obj0EC0_18 {
    u8 unk_0[0x14];
    s32 m_14;
    s32 m_18;
};
struct Unk_DllLangSelect_Obj0EC0 {
    void *m_0;
    Unk_DllLangSelect_Obj0EC0_4 *m_4;
    u8 unk_8[0x10];
    Unk_DllLangSelect_Obj0EC0_18 *m_18;
    u32 m_1c;
    s32 m_20;
};
#endif
