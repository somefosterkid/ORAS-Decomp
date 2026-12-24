#ifndef DLLSTRINPUT_UNK_STRINPUTCOMMIT_H
#define DLLSTRINPUT_UNK_STRINPUTCOMMIT_H
#include "types.h"

// Class and field names are guesses (only the touched fields).
struct Unk_StrInputCommit_Dest;

struct Unk_StrInputCommit_State {
    u8 m_00[0x10];
    u8 m_10;
    Unk_StrInputCommit_Dest *m_14;
    u16 *m_18;
    u8 m_1c;
    u8 m_1d;
};

struct Unk_StrInputCommit_Input {
    Unk_StrInputCommit_State *m_00;
    u8 m_04[0x14];
    s32 m_18;
    u8 m_1c[4];
    s32 m_20;
    u16 m_24[26];
    u32 m_58;

    bool IsBlank() const
    {
        bool blank = true;
        for (u32 i = 0; i < m_58; i++) {
            if (m_24[i] == 0) break;
            if (m_24[i] != 0x3000 && m_24[i] != 0x20) {
                blank = false;
                break;
            }
        }
        return blank;
    }
};

struct Unk_StrInputCommit {
    u8 m_00[4];
    Unk_StrInputCommit_Input m_04;
};
#endif
