// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012954_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012954_H

#include "types.h"


// what every drawer is given: two pointers, passed by value
struct Unk_DllPokeList_DrawerRes {
    u32 m_0;
    u32 m_4;  // texture id that sub_00365720 puts on the panes
};
struct Unk_DllPokeList_DrawerParam {
    struct PokeListPageState *m_0;
    Unk_DllPokeList_DrawerRes *m_4;
};

// module DllPokeList; vtable of 2 slots
// RTTI: ...::DrawerBase (the primary base of InfoDrawer and SubDrawer; its destructor is inline: the derived
// destructors store no vptr for it). The constructors store two argument words at +4 before the next base.
class Unk_DllPokeListVtable_00012954 {
public:
    Unk_DllPokeListVtable_00012954(const Unk_DllPokeList_DrawerParam &param) : m_4(param) {}
    virtual ~Unk_DllPokeListVtable_00012954() {}  // slots 0,1
    Unk_DllPokeList_DrawerParam m_4;
};

#endif
