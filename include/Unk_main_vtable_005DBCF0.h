// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBCF0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBCF0_H

#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// an element of the array of the material: one pointer, given back through sub_main_00317DB0; the destructor does
// nothing but is declared (the game keeps the counting loop over the elements)
struct Unk_main_vtable_005DBCF0_Item {
    void *m_0;
    ~Unk_main_vtable_005DBCF0_Item() {}
};
extern "C" void sub_main_00317DB0(void *owner, void *item);

// module code.bin; vtable of 3 slots
// RTTI: nw::gfx::Material
//   base nw::gfx::SceneObject at +0x0
class Unk_main_vtable_005DBCF0 {
public:
    virtual ~Unk_main_vtable_005DBCF0();  // slots 0,1
    virtual void vf2();  // slot 2
    static void operator delete(void *) {}  // the deleting destructor (0x00318DA0) frees nothing itself
    void * m_4;  // +0x4, 2 fn: what the items are given back to
    u8 unk_8[0x4];
    nw::ut::AllocMoveArray<Unk_main_vtable_005DBCF0_Item> m_c;  // +0xc .. +0x1b
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
