// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F280_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F280_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F238.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F258.h"
#include "Unk_main_vtable_005DD490.h"
#include "proto/sub_002FFAAC.h"


// object deleted through its virtual destructor (DllTitle:00016AD4)
struct Unk_DllTitle_Owned_00016AD4 {
    virtual ~Unk_DllTitle_Owned_00016AD4();
};

// module DllTitle; vtable of 8 slots
// RTTI: movie::MobiclipScene
//   base (long name, see classgraph.json) at +0x0
class Unk_DllTitle_vtable_0001F280 : public Unk_DllTitle_vtable_0001F258_Poly {
public:
    Unk_DllTitle_vtable_0001F280() : m_a60(0), m_a81(0) {}  // inlined into DllTitle:00017278
    virtual ~Unk_DllTitle_vtable_0001F280();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual s32 vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    Unk_DllTitle_vtable_0001F238 m_10;  // +0x10, movie::Mobiclipper (dtor DllTitle:00011904)
    u8 m_a60;  // +0xa60
    Unk_DllTitle_Owned_00016AD4 *m_a64;  // +0xa64: owned object, not set by the constructor
    Unk_main_vtable_005DD490 m_a68;     // +0xa68, app::util::Heap (dtor code.bin:003612E8)
    u8 unk_a80;
    u8 m_a81;  // +0xa81
    static void operator delete(void *p) { sub_002FFAAC(p); }
};

// 32-bit layout: at least 0xa68 bytes (highest member seen); allocation sites disagree or are absent
#endif
