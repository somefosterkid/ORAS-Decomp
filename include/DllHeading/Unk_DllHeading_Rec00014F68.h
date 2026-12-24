#ifndef UNK_DLLHEADING_REC00014F68_H
#define UNK_DLLHEADING_REC00014F68_H

#include "types.h"

// Entries of the table at DllHeading:00014F68 (16 bytes); m_8 is passed on by value.
struct Unk_DllHeading_Pair00014F68 {
    u32 m_0;
    u32 m_4;
};
struct Unk_DllHeading_Rec00014F68 {
    u8 m_0;
    u8 m_1;
    u32 m_4;
    Unk_DllHeading_Pair00014F68 m_8;
};

#endif
