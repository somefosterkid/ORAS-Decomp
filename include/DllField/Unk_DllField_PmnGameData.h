// The game and save data FM_Pmn and its navis reach (DllField:0x000B0C44, 0x000B06B4), and the listener it reports to
#ifndef INCLUDE_UNK_DLLFIELD_PMNGAMEDATA_H
#define INCLUDE_UNK_DLLFIELD_PMNGAMEDATA_H

#include "types.h"

struct Unk_NamedDataList;

struct Unk_DllField_SaveData_000B06B4 {
    u8 unk_0[0xEB0];
    u8 m_eb0;
    u8 unk_eb1[0x2567];
    u8 m_3418;
    u8 unk_3419[0xF587];
    u8 m_129a0;
    u8 unk_129a1[0xCA7];
    u8 m_13648;
    u8 unk_13649[0x346F];
    u8 m_16ab8;
    u8 unk_16ab9[0x53FB];
    u8 m_1beb4;
    u8 unk_1beb5[0xC023];
    u8 m_27ed8;
};

struct Unk_DllField_GameData_000B06B4 {
    Unk_DllField_SaveData_000B06B4 *m_0;
    u8 unk_4[0x188];
    void *m_18c;  // to 0x004E493C
    u8 unk_190[0x18];
    Unk_NamedDataList *m_1a8;  // 0x0033C128 looks a player's picture up in it (0x00441FF0)
    u8 unk_1ac[0x44];
    void *m_1f0;
};

#include "DllField/Unk_DllField_GameManager_000B06B4.h"

struct Unk_DllField_PlayMenuListener_000B06B4 {
    virtual void vf0(s32 state);
};

#endif
