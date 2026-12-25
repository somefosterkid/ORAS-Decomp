// what DllField 0x0005C32C is called on: only the manager at +0x48 is read (the FieldSysMgr member of the same offset)
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_STRUCT_0005C32C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_STRUCT_0005C32C_H

#include "DllField/FieldSysChain.h"

struct Unk_DllField_struct_0005C32C {
    u8 pad_0[0x48];
    FieldMgr48 *m_48;
};

#endif
