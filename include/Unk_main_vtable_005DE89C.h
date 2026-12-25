#ifndef UNK_MAIN_VTABLE_005DE89C_H
#define UNK_MAIN_VTABLE_005DE89C_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "HeapNew.h"

// pml::pokepara::PokemonParam (the game's RTTI name), single public base pml::pokepara::CoreParam
// (Unk_main_vtable_005DE8D4) at +0.  g6t879, fused from the game:
//   size 0x10 = the base's: the objects its four constructors (as-rev2 003B2470/24C0/2540/25D0) build are allocated
//   with 0x10 bytes, and no function of the 240-parameter object cluster accesses past +0xc; the class adds no data
//   member (the base holds +0x4, +0x8 and the +0xc accessor object).
//   vtable (3 slots, all overridden): 0 = 0012FDC0 (calls the base's slot 0 first), 1 = 003B5B34 and 2 = 003B28CC (the destructor pair).
// Larger objects that guesses once typed with this class are their own classes now (config/g6/layout_veto.json):
// the battle object that points to one at +0 is Unk_DllBattle_PokeParam, the entry-table object of
// 0013DA98 is Unk_main_struct_00120D7C.
struct Unk_main_vtable_005DE89C : public Unk_main_vtable_005DE8D4 {
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return ::operator new(size, heap); }
    explicit Unk_main_vtable_005DE89C(Unk_main_Heap* heap);                          // as-rev2 003B2470
    Unk_main_vtable_005DE89C(Unk_main_Heap* heap, const Unk_main_vtable_005DE89C* src);  // as-rev2 003B25D0
    Unk_main_vtable_005DE89C(Unk_main_Heap* heap, const void* spec);                      // as-rev2 003B24C0
    Unk_main_vtable_005DE89C(Unk_main_Heap* heap, const Unk_main_vtable_005DE8D4* src);  // as-rev2 003B2540
    virtual void Load(Unk_main_vtable_005DE8D4_Record* record);   // slot 0
    virtual ~Unk_main_vtable_005DE89C();                          // slots 1 and 2 (deleting: what owners call at +0x8)
};

#endif
