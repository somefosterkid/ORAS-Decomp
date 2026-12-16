#ifndef INCLUDE_DLLFIELD_FIELDICONLOOKUP_H
#define INCLUDE_DLLFIELD_FIELDICONLOOKUP_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

struct FieldIconEntry {
    u16 m_0;
    u16 m_2;
    u16 m_4;
};

extern "C" FieldIconEntry data_DllField_000F308C[];

u32 sub_00403E40(u32 v);
u32 sub_00403F28(u32 a0);

// picks the icon entry for an object kind; 0 when none applies
FieldIconEntry *f_DllField_0007E090(u32 unused, u32 obj, u32 idx, const u8 *remap);

#endif
