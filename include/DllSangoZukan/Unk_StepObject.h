#ifndef DLLSANGOZUKAN_UNK_STEPOBJECT_H
#define DLLSANGOZUKAN_UNK_STEPOBJECT_H

#include "types.h"
#include "Unk_Deletable.h"

// Shared layout of the DllSangoZukan step objects: a polymorphic object whose byte at +4
// cycles through twelve values, with helpers and an owned object. Names guessed; only the
// offsets are the game's. Each screen class uses a few of these fields.
class Unk_StepObject {
public:
    virtual ~Unk_StepObject();
    u8 m_index;
    u8 unk_5[3];
    u32 unk_8;
    u32 unk_C;
    void* m_helper10;
    void* m_helper14;
    u32 unk_18;
    u32 unk_1C;
    Unk_Deletable* m_owned;  // +0x20
    u32 unk_24;
    void* m_helper28;
};

// Variants of the same object whose owned object sits at another offset.
class Unk_StepOwned10 {
public:
    virtual ~Unk_StepOwned10();
    u8 m_index;
    u8 unk_5[0xB];
    Unk_Deletable* m_owned;  // +0x10
};

class Unk_StepOwned1C {
public:
    virtual ~Unk_StepOwned1C();
    u8 m_index;
    u8 unk_5[0x17];
    Unk_Deletable* m_owned;  // +0x1C
};

class Unk_StepOwned4C {
public:
    virtual ~Unk_StepOwned4C();
    u8 m_index;
    u8 unk_5[0x47];
    Unk_Deletable* m_owned;  // +0x4C
};

#endif
