#ifndef FIELDTEARDOWN_H
#define FIELDTEARDOWN_H

#include "types.h"
#include "Unk_DisposableHolder.h"

// Names are guesses: only the offsets are the game's.
struct FieldTeardownRes {
    u8 m_00[8];
    void* m_buf08;                 // +8, freed with sub_003AA244
    u8 m_0c[0x30];
    void* m_buf3C;
    void* m_buf40;
    Unk_Disposable* m_obj44;
    Unk_Disposable* m_obj48;
    void* m_buf4C;
    void* m_buf50;
    Unk_Disposable* m_obj54;
    Unk_Disposable* m_obj58;
};

struct FieldTeardownSlot {
    u8 m_00[0x48];
    u32 m_48;
};

struct FieldTeardownChild;

struct FieldTeardown {
    u8 m_00[0x20];
    FieldTeardownChild* m_child20;
    FieldTeardownRes* m_res24;
    FieldTeardownSlot* m_slot28;
};

#endif
