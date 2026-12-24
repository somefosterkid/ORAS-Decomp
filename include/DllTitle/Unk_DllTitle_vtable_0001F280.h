// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F280_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F280_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F238.h"
#include "Unk_main_vtable_005DD490.h"
#include "proto/sub_002FFAAC.h"
struct Unk_DllTitle_vtable_0001F280_4;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F280_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllTitle; vtable of 8 slots
// RTTI: movie::MobiclipScene
//   base (long name, see classgraph.json) at +0x0
class Unk_DllTitle_vtable_0001F280 {
public:
    virtual ~Unk_DllTitle_vtable_0001F280();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    Unk_DllTitle_vtable_0001F280_4 *m_4;  // +0x4, 2 fn
    u8 unk_8[0x8];
    Unk_DllTitle_vtable_0001F238 m_10;  // +0x10, movie::Mobiclipper (dtor DllTitle:00011904)
    Unk_main_vtable_005DD490 m_a68;     // +0xa68, app::util::Heap (dtor code.bin:003612E8)
    static void operator delete(void *p) { sub_002FFAAC(p); }
};

// 32-bit layout: at least 0xa68 bytes (highest member seen); allocation sites disagree or are absent
#endif
