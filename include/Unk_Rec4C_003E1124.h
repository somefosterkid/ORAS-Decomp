#ifndef UNK_REC4C_003E1124_H
#define UNK_REC4C_003E1124_H
#include "Unk_Rec60_003016E0.h"
// The record sub_main_003E1124 clears and copies whole (0x4C bytes): the 0x3C-byte record and 0x10 bytes not written there.
struct Unk_Rec4C_003E1124 : public Unk_Rec60_003016E0 {
    u8 m_3C[0x10];
};
#endif
