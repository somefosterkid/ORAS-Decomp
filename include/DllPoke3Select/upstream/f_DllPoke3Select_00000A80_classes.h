#ifndef INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00000A80_CLASSES_H
#define INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00000A80_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPoke3Select_00000A80.cpp; names are guesses
#include "DllPoke3Select/upstream/f_DllPoke3Select_00000A80.h"

struct Unk_SelectHeap;
struct Unk_SelectData { u8 m_kind; };

class Unk_DllPoke3Select_vtable_000078C4 {
public:
    Unk_DllPoke3Select_vtable_000078C4(u8 kind) : m_kind(kind) {}
    virtual void vf0();
    u8 m_kind;
};

struct t_DllPoke3Select_00001060 {  // the view, known by its constructor
    t_DllPoke3Select_00001060(void* a1, void* a2, void* a3, Unk_DllPoke3Select_vtable_000078C4* a4);
    u8 pad_0[0x88];
    void* m_listener;
    u32 unk_8C;
};

struct Unk_SelectProc_f_DllPoke3Select_00000A80 {
    void* unk_0;
    u32 m_step;
    u8 pad_8[0x18];
    u32 m_listener;
    u32 m_parts;
    Unk_SelectHeap* m_heap;
    u8 pad_2C[0x10];
    t_DllPoke3Select_00001060* m_view;
    Unk_DllPoke3Select_vtable_000078C4* m_input;
    Unk_SelectData* m_data;
};


#endif
