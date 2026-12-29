#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000122B8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000122B8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000122B8.cpp; names are guesses
#include "types.h"

struct Unk_StepView {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
    virtual void Vf7();
    virtual void Draw();
};

struct Unk_StepParts { u8 pad_0[0xC]; void* unk_C; };

struct Unk_Receive {
    u32 unk_0;
    Unk_StepView* m_view;
    u32 m_heap[6];
    Unk_StepParts* m_parts;
    u8 m_step;
    bool m_done;
};


#endif
