#ifndef INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000928C_CLASSES_H
#define INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000928C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPorocCase_0000928C.cpp; names are guesses
#include "types.h"

// The names of these structs are guesses.
struct Unk_CaseScene { u8 pad_0[0x38]; void* unk_38; };

struct Unk_CaseNode { u8 pad_0[0x10]; void* unk_10; };

struct Unk_CaseSequence {
    u8 pad_0[0xC];
    Unk_CaseNode* unk_C;
    void* GetNode() { return unk_C->unk_10; }
};

struct Unk_CaseDraw {
    u8 pad_0[4];
    void* m_graphics;
    u8 pad_8[4];
    Unk_CaseScene* m_scene;
    void* m_model;
    Unk_CaseSequence* m_sequence;
    u8 pad_18[0x18];
    void* unk_30;
};


#endif
