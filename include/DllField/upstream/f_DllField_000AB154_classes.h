#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AB154_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AB154_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000AB154.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_HeapOwner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_Heap* GetHeap();
};

struct Unk_Holder_f_DllField_000AB154 {
    u8 pad_0[4];
    Unk_HeapOwner* heaps;
};

struct Unk_Owner_f_DllField_000AB154 {
    u8 pad_0[4];
    Unk_Holder_f_DllField_000AB154* holder;
    u8 pad_8[0xc8];
    void* words;
    void* text;
};

struct Unk_CardText {
    u32 unk_0[4];
    ~Unk_CardText();
};

struct Unk_Record {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 name[14];
    u16 unk_22;
    u8 kind;
    u8 pad_25;
    u16 unk_26;
};

struct Unk_Command_f_DllField_000AB154 {
    u8 pad_0[0x10];
    u8 unk_10[0x1d];
    u8 unk_2D;
    u8 pad_2E[2];
    Unk_Record record;
};

struct Unk_Page_f_DllField_000AB154 {
    u8 pad_0[0x10];
    Unk_Owner_f_DllField_000AB154* owner;
    u8 pad_14[0x58];
    u32 lines[32];
    u8 pad_EC[0x14];
    void* text;
};


#endif
