#ifndef HOIST_UNK_DLLFIELD_000C620C_H
#define HOIST_UNK_DLLFIELD_000C620C_H

#include "types.h"
#include "DllField/Unk_DllField_000C620C_Entry.h"

struct Unk_DllField_000C620C_Sub;

struct Unk_DllField_000C620C {
    u8 unk_0[8];
    Unk_DllField_000C620C_Sub* m_8;
    Unk_DllField_000C620C_Entry m_entries[7];

    bool f_DllField_000C620C();
};

#endif
