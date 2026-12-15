#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_SEQ_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_SEQ_H

#include "types.h"

// Unknown sequence-step object of the battle match module. Only the offsets
// below are the game's; names are guesses. Each step class is a separate
// type in the game, they share this layout in our source.
class Unk_DllBattleMatch_Seq {
public:
    void SetDefaultCursor1A();
    void SetDefaultCursor2F();
    void SetMode7();
    void SetIfZero(u8 v);
    void SetMode4A(u8 v);
    void SetMode60(u8 v);

    u8 m_unk_00[0x38];
    u32 m_state38; // +0x38
    u8 m_flag3C;   // +0x3C
    u8 m_unk_3D[0xB];
    u8 m_cursor48; // +0x48
    u8 m_unk_49;
    u8 m_mode4A;   // +0x4A
    u8 m_unk_4B[0x15];
    u8 m_mode60;   // +0x60
};

#endif
