#ifndef UNK_DLLTOWNMAP_VTABLE_0000F488_H
#define UNK_DLLTOWNMAP_VTABLE_0000F488_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

struct Unk_main_Heap;

// app::townmap::Proc (RTTI)
class Unk_DllTownmap_vtable_0000F488 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllTownmap_vtable_0000F488(u32 a1);  // ctor DllTownmap:00009654
    virtual ~Unk_DllTownmap_vtable_0000F488();  // slots 0,1
    Unk_main_Heap *m_20;  // +0x20
    void *m_24;  // +0x24
    u32 m_28;  // +0x28
};

#endif
