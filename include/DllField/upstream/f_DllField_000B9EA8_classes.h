#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000B9EA8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000B9EA8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000B9EA8.cpp; names are guesses
#include "types.h"

struct Unk_Key16 {
    u32 kind;
    unsigned long long id;
};

struct Unk_Invite {
    u32 slot;
    u32 value;
    unsigned long long id;
    u32 kind;
};

class Unk_CallPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C(void* a1);
};

class Unk_KeyList {
public:
    virtual void vf00();
    virtual Unk_Key16 vf04(u32 at);
    virtual u32 vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual u32 vf20(const Unk_Key16& key, u32 slot);
};

struct Unk_CallOwner {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x10];
    void* files;
};

struct Unk_CallStep {
    u8 pad_0[0x18];
    Unk_CallOwner* unk_18;
    void* unk_1C;
    Unk_CallPage* unk_20;
    void* unk_24;
    u8 pad_28[8];
    bool unk_30;
    u8 pad_31[0xB];
    Unk_KeyList* list;
    u8 pad_40[0x14];
    bool unk_54;
    u8 pad_55[0x13];
    void* person;
    void* files;
};


#endif
