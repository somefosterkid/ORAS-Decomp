#ifndef INCLUDE_UNK_MAIN_003F721C_OWNER_H
#define INCLUDE_UNK_MAIN_003F721C_OWNER_H
#include "types.h"
#include "HeapNew.h"
class Unk_main_vtable_005DD6F8;
// the heap with its slot 13 (+0x34), which HeapNew.h does not declare
struct Unk_main_Heap_Slot13 : public Unk_main_Heap {
    virtual s32 vf13();
};
// the object sub_main_0012FC88 reads its entries from; only the first word is written here
struct Unk_main_003F721C_Res {
    void *m_0;
    void Set0(void *v);  // removed setter of m_0
    void *m_4;
};
// fields at the offsets sub_main_003F721C touches
struct Unk_main_003F721C_Owner {
    u8 pad_0[0x3afc];
    u8 m_3afc;                          // load state
    Unk_main_vtable_005DD6F8 *m_3b00;   // archive file
    void *m_3b04;                       // loaded data
    void **m_3b08;                      // one entry per index
    Unk_main_003F721C_Res m_3b0c;
    s32 m_3b14;                         // file index in the archive
    s32 m_3b18;                         // entry count
};
#endif
