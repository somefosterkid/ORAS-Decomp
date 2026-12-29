#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AA498_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AA498_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000AA498.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000AA498__DllField_0x000AA498.cpp
#include "types.h"
// All names are guesses; only the offsets, values and calls are the game's.
struct Unk_Heap;
struct Unk_DllField_HeapOwner_f_DllField_000AA498 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual Unk_Heap* GetHeap();
};
struct Unk_DllField_Holder_f_DllField_000AA498 { u8 pad_0[4]; Unk_DllField_HeapOwner_f_DllField_000AA498* heaps; };
struct Unk_DllField_Owner_f_DllField_000AA498 { u8 pad_0[4]; Unk_DllField_Holder_f_DllField_000AA498* holder; u8 pad_8[0xc8]; void* words; void* text; };
struct Unk_DllField_CardText_f_DllField_000AA498 { u32 unk_0[4]; ~Unk_DllField_CardText_f_DllField_000AA498(); };
struct Unk_DllField_Record_f_DllField_000AA498 {
    u8 kind;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u16 unk_4;
    u16 name[13];
    u8 nameKind;
    u8 unk_21;
};
struct Unk_DllField_Command { u8 pad_0[0x10]; u8 unk_10[0x1d]; u8 unk_2D; u8 pad_2E[2]; Unk_DllField_Record_f_DllField_000AA498 record; };
struct Unk_DllField_Page_f_DllField_000AA498 {
    u8 pad_0[0x10];
    Unk_DllField_Owner_f_DllField_000AA498* owner;
    u8 pad_14[0x58];
    u32 lines[32];
    u8 pad_EC[0x18];
    void* text;
};

#endif
