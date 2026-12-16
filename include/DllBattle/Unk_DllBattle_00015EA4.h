#ifndef HOIST_UNK_DLLBATTLE_00015EA4_H
#define HOIST_UNK_DLLBATTLE_00015EA4_H

#include "types.h"

struct Unk_DllBattle_00015EA4_Info;

struct Unk_DllBattle_00015EA4 {
    typedef bool (Unk_DllBattle_00015EA4::*StateFunc)(u32* step);

    u8 unk_0[0x10];
    Unk_DllBattle_00015EA4_Info* m_info;
    u8 unk_14[0x38];
    u32 m_step;
    u8 unk_50[0x79C];
    u8 m_arr[10];
    u8 unk_7F6[1];
    u8 m_7f7;
    u8 unk_7F8[1];
    u8 m_7f9;
    u8 unk_7FA[0x1A];
    u8 m_814;
    u8 m_815;
    u8 m_816;
    u8 unk_817[3];
    u8 m_81a;

    u8 findIdx(u8 target) {
        for (u8 i = 0; i < 10; ++i) {
            if (m_arr[i] == target) {
                return i;
            }
        }
        return 10;
    }

    bool f_DllBattle_00015EA4(u32* state);
    bool f_DllBattle_00016F1C(u32* state);
    bool f_DllBattle_00015F84(u32* state);
};

#endif
