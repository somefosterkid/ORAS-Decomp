#pragma once
#include "types.h"
#include "Unk_main_OwnedArray.h"
#include "Unk_main_vtable_005DE954.h"

// A derived class that registers itself as the current instance and owns one object kept in
// the same global record. Names are guesses; only the offsets are the game's.
struct Unk_main_Instance0062B52C {
    Unk_main_Owned* m_owned;
    void* m_current;
};
extern Unk_main_Instance0062B52C g_Unk_main_Instance0062B52C;

struct Unk_main_vtable_005DECBC : Unk_main_Base_003BD3B0 {
    virtual ~Unk_main_vtable_005DECBC();
};
