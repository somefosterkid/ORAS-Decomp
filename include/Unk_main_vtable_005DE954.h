#pragma once
#include "types.h"

// A base class and a derived class that registers itself as the current instance.
struct Unk_main_Base_003BD3B0 {
    virtual ~Unk_main_Base_003BD3B0();
};

struct Unk_main_Instance0062B534 {
    u32 m_value0;
    void* m_current;
};
extern Unk_main_Instance0062B534 g_Unk_main_Instance0062B534;

struct Unk_main_vtable_005DE954 : Unk_main_Base_003BD3B0 {
    virtual ~Unk_main_vtable_005DE954();
};

