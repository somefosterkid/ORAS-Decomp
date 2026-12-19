#ifndef INCLUDE_DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_INFO_00001E40_H
#define INCLUDE_DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_INFO_00001E40_H
#include "types.h"
#include "Vec3.h"
// g6t1004: the object DllUSSecretBase 0x00001E40 constructs (a sibling of SBPlaceInfo, 0x000083EC): a table
// pointer, a byte 3, three zero Vec3s built with Vec3Init, four halfwords, five 20-byte entries and seven words.
// Names are guesses.
struct Unk_DllUSSecretBase_Entry_00001E40 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
};
extern u8 data_DllUSSecretBase_000123A4[];
class Unk_DllUSSecretBase_Info_00001E40 {
public:
    u8 *m_00;
    u8 m_04;
    u32 m_08;
    Vec3Init m_0c;
    Vec3Init m_18;
    Vec3Init m_24;
    u16 m_30;
    u16 m_32;
    u16 m_34;
    u16 m_36;
    Unk_DllUSSecretBase_Entry_00001E40 m_38[5];
    u32 m_9c;
    u32 m_a0;
    u32 m_a4;
    u32 m_a8;
    u32 m_ac;
    u32 m_b0;
    u32 m_b4;
    Unk_DllUSSecretBase_Info_00001E40();
};
#endif
