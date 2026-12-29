#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E1C38_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E1C38_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000E1C38.cpp; names are guesses
#include "DllField/upstream/f_DllField_000E1C38.h"

struct Unk_MimicField {
    u8 pad_0[0x14C];
    void* m_people;
    u8 pad_150[0x14];
    void* m_player;
};

struct Unk_MimicHolder {
    u8 pad_0[0x10];
    Unk_MimicField* m_field;
};

struct Unk_MimicPerson {
    u8 pad_0[0x8B4];
    Unk_MimicHolder* m_holder;
};

struct Unk_MimicWork {
    Unk_MimicPerson* m_person;
    u8 pad_4[8];
    u8 m_keys[4];
};


#endif
