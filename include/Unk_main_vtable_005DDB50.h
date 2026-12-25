// typeinfer: was generated; edited by hand since (g6t3250: ctor parameters)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDB50_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDB50_H

#include "types.h"
#include "Unk_main_ObjectManagerBuf.h"

struct Unk_main_Heap;


// module code.bin; vtable of 2 slots
// RTTI: ...::ObjectManager
class Unk_main_vtable_005DDB50 {
public:
    Unk_main_vtable_005DDB50(Unk_main_Heap *heap, s32 count, u8 kind);  // ctor code.bin:0037A340
    virtual ~Unk_main_vtable_005DDB50();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x3];
    Unk_main_ObjectManagerList *m_c;  // +0xc, 3 fn
    Unk_main_ObjectManagerBuf *m_10;  // +0x10, 3 fn
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
