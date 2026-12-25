#ifndef UNK_MAIN_VTABLE_005DD480_H
#define UNK_MAIN_VTABLE_005DD480_H

#include "types.h"
#include "HeapNew.h"

// one file of the container's archives (5 words; the meaning of the words is not known)
struct Unk_main_G2dLayoutFile {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
};

// one layout of the container (6 words; the meaning of the words is not known)
struct Unk_main_G2dLayoutItem {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};

// what the container is built from: three tables with their lengths, passed by value (code.bin 0x00360F68)
struct Unk_main_G2dLayoutSetup {
    u32 m_0;
    const Unk_main_G2dLayoutFile *m_files;
    u32 m_fileNum;
    const Unk_main_G2dLayoutItem *m_items;
    u32 m_itemNum;
    const u32 *m_ids;
    u32 m_idNum;
};

// 2 slots; cleared u32 at 0x10
class Unk_main_vtable_005DD480 {
public:
    virtual ~Unk_main_vtable_005DD480();
    Unk_main_vtable_005DD480();
    Unk_main_vtable_005DD480(Unk_main_Heap *heap, Unk_main_Heap *deviceHeap, void *renderer,
                             Unk_main_G2dLayoutSetup setup);  // code.bin 0x00360F68
    u32 m_4;  // typeinfer: +0x4, 1 fn
    u8 unk_8[0x4];
    void * m_c;  // typeinfer: +0xc, 1 fn
    u32 m_10;
};

#endif
