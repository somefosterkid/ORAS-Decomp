#ifndef INCLUDE_UNK_DLLTITLE_THIS_00015030_H
#define INCLUDE_UNK_DLLTITLE_THIS_00015030_H
#include "types.h"
// Names are guesses: only the offsets are the game's.
struct Unk_DllTitle_Entry_00015030 {
    u8 unk_0[8];
    s32 m_8;
    u8 unk_C[0x1C];
    s32 GetNeeded() const {
        if (m_8 == 0 || m_8 == 1) {
            return 2;
        }
        return 1;
    }
};
class Unk_DllTitle_this_00015030 {
public:
    u8 unk_0[0xC];
    s32 m_C;
    u8 unk_10[0x20];
    s64 m_30[2][16];
    u8 unk_130[8];
    s64 m_138;
    s64 m_140;
    u8 unk_148[0x1CC];
    Unk_DllTitle_Entry_00015030 m_314[8];
    u8 unk_454[0x20];
    s32 m_474[2];
    s32 m_47C[2];
    s32 m_484[2];
};
#endif
