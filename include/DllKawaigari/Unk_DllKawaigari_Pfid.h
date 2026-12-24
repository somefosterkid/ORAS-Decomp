#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_PFID_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_PFID_H
#include "types.h"
#include "HeapNew.h"
// The PFIDFunc attribute (RTTI PFIDFunc, vtable DllKawaigari:000E1E64) as its slot 2 (DllKawaigari:000382CC)
// uses it; "PFID::Init()" is from that function's error string. Member names are offsets.
struct Unk_DllKawaigari_PfidSetup {
    void *m_0;      // work buffer of the library
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u32 m_14;
};
struct Unk_DllKawaigari_Pfid {
    void *m_0;      // vtable
    u32 m_4;
    Unk_DllKawaigari_PfidSetup *m_8;
    void *m_c;      // heap block of the module's work
    Unk_main_Heap *m_10;
    u8 m_14[0xd6c];
    u8 m_d80[0x2d8];
};
#endif
