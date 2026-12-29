#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00003B64_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00003B64_H

// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_00003B64.cpp: the classes of that file; names are guesses
#include "DllPokeList/upstream/Operator.h"

class Unk_DllPokeList_StepOwner;
typedef bool (Unk_DllPokeList_StepOwner::*Unk_Step)();
typedef bool (Unk_DllPokeList_StepOwner::*Unk_ProcStep)(void*);

class Unk_DllPokeList_StepOwner {
};

class Unk_DllPokeList_WazaOperator : public Unk_ListOperator {
public:
    void SetNext(Unk_Step step) { m_next = step; }

    Unk_Step m_next;
    Unk_Step m_step;
    u32 m_count;
};

struct Unk_DllPokeList_ListConstants { // the module's constants, from their start
    u8 pad_0[0x178];
    Unk_ProcStep m_procNone;
    u8 pad_180[0x50];
    Unk_Step m_wazaNone;
    Unk_Step m_wazaFirst;
};

#endif
