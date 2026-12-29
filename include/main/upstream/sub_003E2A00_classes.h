#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003E2A00_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003E2A00_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003E2A00.cpp; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "Vec3.h"

struct Unk_LinkKey {
    u32 unk_0[4];
};

class Unk_LinkSource {
public:
    virtual Unk_LinkKey GetKey();
    virtual Unk_LinkKey GetOtherKey(u32 number);
    virtual u32 GetKind();
};

struct Unk_LinkGame {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x190];
    Unk_LinkSource* unk_194;
    Unk_LinkSource* unk_198;
    u8 pad_19C[0x10];
    void* unk_1AC;
};

struct Unk_LinkSystem {
    u8 pad_0[0x1C];
    Unk_LinkGame* m_game;
    u8 pad_20[0x18];
    void* m_friends;
};

struct Unk_EventPssProclink {
    u8 pad_0[0x20];
    u8 m_kind;
    u8 m_nextKind;
    u8 pad_22[0xE];
    bool unk_30;
    u8 pad_31[0xEF];
    void* m_me;
    void* m_friend;
};


#endif
