#ifndef INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000C544_CLASSES_H
#define INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000C544_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPorocCase_0000C544.cpp; names are guesses
#include "types.h"

struct Unk_CaseHeaps {
    void* GetHeap() const { return m_heap; }
    u32 unk_0;
    void* m_heap;
};

struct Unk_CaseButtons;
struct Unk_CaseView {
    u8 pad_0[0x7C];
    Unk_CaseHeaps* m_heaps;
    u8 pad_80[0x98];
    Unk_CaseButtons* m_buttons;
};


#endif
