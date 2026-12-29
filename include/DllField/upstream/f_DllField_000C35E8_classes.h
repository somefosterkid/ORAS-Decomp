#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C35E8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C35E8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000C35E8.cpp; names are guesses
#include "types.h"

// Names are guesses; only the offsets come from the game.
struct Unk_PageKey { u32 m_kind; unsigned long long m_id; };

class Unk_AskPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* parent);
    virtual u32 vf0C(void* parent);
};

struct Unk_AskParam_f_DllField_000C35E8 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};

struct Unk_AskResult {
    u8 pad_0[0x1C];
    u32 m_kind;
    u32 unk_20;
    u32 unk_24;
    Unk_PageKey m_key;
};

struct Unk_NameParam {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    Unk_PageKey m_key;
    u8 pad_28[0x20];
    u32 unk_48;
    u32 unk_4C;
    u8 unk_50;
};

union Unk_PageMemory {
    Unk_AskParam_f_DllField_000C35E8 m_ask;
    Unk_AskResult m_result;
    Unk_NameParam m_name;
};

struct Unk_PageSource { u8 pad_0[0x24]; void* unk_24; };

struct Unk_SentTo {
    u32 m_kind;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_AskStep {
    u8 pad_0[0x18];
    Unk_PageSource* m_source;
    void* m_parent;
    Unk_AskPage* m_page;
    u32 unk_24;
    Unk_PageMemory* m_memory;
    u32 unk_2C;
    bool unk_30;
    u8 pad_31[0x23];
    u32 unk_54;
    void* unk_58;
    void* unk_5C;
    u32 unk_60;
    u32 unk_64;
    Unk_AskPage* unk_68;
    u8 pad_6C[0x14];
    Unk_PageKey m_key;
    u32 unk_90;
    u32 unk_94;
    u8 unk_98;
};


#endif
