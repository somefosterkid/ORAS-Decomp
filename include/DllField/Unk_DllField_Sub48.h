#ifndef INCLUDE_UNK_DLLFIELD_SUB48_H
#define INCLUDE_UNK_DLLFIELD_SUB48_H
#include "types.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"
// the object the DllField object's +0x48 field points to; the code uses only the sub-object at +0xE0
struct Unk_DllField_Sub48 {
    u8 pad_0[0xE0];
    Unk_sub_DllField_0006B910_Arg0 m_e0;
};
#endif
