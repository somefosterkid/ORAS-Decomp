#ifndef INCLUDE_UNK_MAIN_0049MGR_H
#define INCLUDE_UNK_MAIN_0049MGR_H

#include "types.h"
#include "HeapNew.h"

class Unk_main_0049Heap : public Unk_main_Heap {
public:
    virtual Unk_main_Heap *GetId();  // the heap the file is loaded from (0x0036EF58 calls its slots)
};

struct Unk_main_0049Parent {
    u32 m_00;
    Unk_main_0049Heap* m_04;
};

struct Unk_main_0049Mgr {
    u32 m_00;
    Unk_main_0049Parent* m_04;
    u32 m_08[3];
    void* m_14[9];
    u8 m_38;
    u8 m_state[8];

    void* Step(u32 idx);
};

#endif
