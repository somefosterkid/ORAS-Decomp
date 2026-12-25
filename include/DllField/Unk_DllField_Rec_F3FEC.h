#ifndef INCLUDE_UNK_DLLFIELD_REC_F3FEC_H
#define INCLUDE_UNK_DLLFIELD_REC_F3FEC_H
#include "types.h"
// rows of the DllField table at 0x000F3FEC: two keys and a value each (names are ours)
struct Unk_DllField_Rec_F3FEC {
    s32 m_0;
    s32 m_4;
    u16 m_8;
    u16 m_a;
};
extern Unk_DllField_Rec_F3FEC data_DllField_000F3FEC[];
#endif
