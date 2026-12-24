#ifndef DLLFIELD_UNK_DLLFIELD_000E10A8_H
#define DLLFIELD_UNK_DLLFIELD_000E10A8_H

#include "types.h"
#include "DllField/Unk_DllField_ArrayNew.h"
#include "Unk_main_vtable_005DE120.h"

// Types of DllField 0x000E10A8 (it builds one 0x90-byte object for a scene). Names guessed.
struct Unk_DllField_Args_000E10A8 {
    u32 m_0;
    Unk_DllField_Heap *m_heap;  // +0x4
};

struct Unk_DllField_Layer_000E10A8 {
    u8 unk_0[0x34];
    u32 m_34;
};

struct Unk_DllField_Ctx_000E10A8 {
    u8 unk_0[0x14];
    Unk_DllField_Layer_000E10A8 *m_14;
    u32 m_18;
    u32 m_1c;
};

// the two stack arguments, passed as one value
struct Unk_DllField_Param_000E10A8 {
    Unk_DllField_Args_000E10A8 *m_args;
    u32 m_res;
};

struct Unk_DllField_Effect_000E10A8 {
    Unk_DllField_Args_000E10A8 *m_args;
    Unk_main_vtable_005DE120 *m_obj;
};

#endif
