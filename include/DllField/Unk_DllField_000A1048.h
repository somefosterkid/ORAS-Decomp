#ifndef INCLUDE_UNK_DLLFIELD_000A1048_H
#define INCLUDE_UNK_DLLFIELD_000A1048_H

#include "types.h"

// One material and the meshes that use it (sub_DllField_000A1048 collects them); 0x10 bytes.
struct Unk_DllField_000A1048_Entry {
    s16 m_id;       // +0x00
    u8 m_2;         // +0x02
    u8 m_3;         // +0x03
    u8 m_num;       // +0x04
    u8 unk_05;
    s16 m_mesh[5];  // +0x06
};

#endif
