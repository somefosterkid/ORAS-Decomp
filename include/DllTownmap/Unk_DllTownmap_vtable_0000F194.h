// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F194_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F194_H

#include "types.h"

// what the views are made from: the app context handed to every view of this module
struct Unk_main_Heap;
struct Unk_DllTownmap_Context {
    u32 m_0;
    Unk_main_Heap* m_4;
    void* m_8;
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F194_Poly {
    virtual ~Unk_DllTownmap_vtable_0000F194_Poly();  // slots 0,1
};

// module DllTownmap; vtable of 2 slots
// RTTI: ...::NaviLayout
class Unk_DllTownmap_vtable_0000F194 {
public:
    Unk_DllTownmap_vtable_0000F194(Unk_DllTownmap_Context* a1, void* a2);  // inlined in DllTownmap:00003510
    virtual ~Unk_DllTownmap_vtable_0000F194();  // slots 0,1
    void* GetC() const { return m_c; }
    Unk_DllTownmap_Context* m_4;
    void* m_8;
    Unk_DllTownmap_vtable_0000F194_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u8 m_10;
    u8 pad_11[0xaf];
    u32 m_c0;
    u32 m_c4;
    u8 pad_c8[0x8];
};

// 0xd0 bytes (the allocation in DllTownmap:00003510)
#endif
