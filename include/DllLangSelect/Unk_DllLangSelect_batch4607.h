#ifndef INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_BATCH4607_H
#define INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_BATCH4607_H
#include "types.h"
#include "HeapNew.h"
#include "DllLangSelect/Unk_DllLangSelect_00000884.h"
// Objects known only by the offsets the game reads; names are guesses.
struct Unk_main_vtable_005DCD20_Obj;
struct Unk_main_struct_0045D4D4;
struct Unk_main_struct_0045D638;
class Unk_main_vtable_005DD490;
struct Unk_DllLangSelect_Item;
struct Unk_QuadScene;
struct Unk_DllLangSelect_00000884_Heap;
struct Unk_DllLangSelect_00000884_Msg;
struct Unk_DllLangSelect_Config;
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
// held by Obj0EC0_18, read by DllLangSelect:000005D4
struct Unk_DllLangSelect_Slot {
    Unk_QuadScene *m_0;
    void *m_4;
    u8 unk_8[0x4];
    s8 m_c;
    u8 unk_d[0xb];
    u8 m_18;
    static void *operator new(size_t size, Unk_DllLangSelect_00000884_Heap *heap) throw() { return sub_DllLangSelect_000001D8(size, heap); }
};
struct Unk_DllLangSelect_Config {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllLangSelect_Obj0EC0_18 {
    Unk_DllLangSelect_Slot *m_0;
    Unk_DllLangSelect_00000884_Msg *m_4;
    u8 unk_8[0xc];
    s32 m_14;
    s32 m_18;
    static void *operator new(size_t size, Unk_DllLangSelect_00000884_Heap *heap) throw() { return sub_DllLangSelect_000001D8(size, heap); }
};
// the block at +0x1C of Obj0EC0: passed as a pointer to DllLangSelect:000001D0, read by DllLangSelect:00000884
struct Unk_DllLangSelect_Obj0EC0_1C {
    u32 m_0;
    Unk_DllLangSelect_00000884_Heap *m_4;  // +0x20
    u8 unk_8[0x4];
    s32 m_c;  // +0x28
    s32 m_10;  // +0x2C
};
struct Unk_DllLangSelect_Obj0EC0 {
    Unk_DllLangSelect_Config *m_0;
    Unk_DllLangSelect_Obj0EC0_4 *m_4;
    void *m_8;
    u8 unk_c[0x8];
    u32 m_14;  // the value DllLangSelect:00000E68 stores
    Unk_DllLangSelect_Obj0EC0_18 *m_18;
    Unk_DllLangSelect_Obj0EC0_1C m_1c;
};
#endif
