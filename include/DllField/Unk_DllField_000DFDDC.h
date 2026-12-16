#ifndef HOIST_UNK_DLLFIELD_000DFDDC_H
#define HOIST_UNK_DLLFIELD_000DFDDC_H

#include "types.h"
#include "DllField/Unk_DllField_000DFDDC_Entry.h"

struct Unk_DllField_000DFDDC {
    u8 unk_0[0x2D50];
    Unk_DllField_000DFDDC_Entry m_entries[0x14];

    bool f_DllField_000DFDDC(void* key);
};

#endif
