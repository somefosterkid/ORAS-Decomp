#ifndef HOIST_UNK_DLLFIELD_000E56BC_H
#define HOIST_UNK_DLLFIELD_000E56BC_H

#include "types.h"
#include "DllField/Unk_DllField_000E56BC_Entry.h"

struct Unk_DllField_000E56BC {
    Unk_DllField_000E56BC_Entry m_entries[6];
    s32 m_count;

    void f_DllField_000E5AD0(u32 a1, Unk_DllField_000E56BC_Entry* entry, u32 a3);
    bool f_DllField_000E56BC(u32 a1, u32 a2);
};

#endif
