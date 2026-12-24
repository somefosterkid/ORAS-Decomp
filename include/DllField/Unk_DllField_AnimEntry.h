#ifndef INCLUDE_UNK_DLLFIELD_ANIMENTRY_H
#define INCLUDE_UNK_DLLFIELD_ANIMENTRY_H
#include "types.h"
// One 12-byte row of the table at data_DllField_000FBBD8 (name is a guess): two ids handed to
// sub_DllField_00074310 / sub_DllField_000742A8; the third word is not read by the code here.
struct Unk_DllField_AnimEntry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};
#endif
