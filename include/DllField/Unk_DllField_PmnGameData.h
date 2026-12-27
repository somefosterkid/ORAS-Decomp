// The game and save data FM_Pmn and its navis reach (DllField:0x000B0C44, 0x000B06B4), and the listener it reports to
#ifndef INCLUDE_UNK_DLLFIELD_PMNGAMEDATA_H
#define INCLUDE_UNK_DLLFIELD_PMNGAMEDATA_H

#include "main/Unk_sub_main_004EAE58_Arg0.h"
#include "types.h"
#include "main/Unk_sub_0012FF58_Arg0.h"

struct Unk_NamedDataList;

// an entry of the play menu (DllField:0x0006B030): only the byte it tests
struct Unk_DllField_PssEntry {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5();  // slot 5 (+0x14): 0x003E0FE0 picks the scene variant 3 when set
    virtual s32 vf6();  // slot 6 (+0x18): the value DllField:0x000CE5CC and 0x000CEEC4 hand to the menu
    u8 m_4;
};

// the block DllField:0x0006C6AC points its request at
struct Unk_DllField_Save15394 {
    u8 m_0;
};

struct Unk_DllField_SaveData_000B06B4 {
    u8 unk_0[0xEB0];
    u8 m_eb0;
    u8 unk_eb1[0x2567];
    u8 m_3418;
    u8 unk_3419[0x57B];
    u8 m_3994;  // address handed to a sub-process (DllField:0x00070040)
    u8 unk_3995[0xF00B];
    u8 m_129a0;
    u8 unk_129a1[0xCA7];
    u8 m_13648;
    u8 unk_13649[0x191F];
    Unk_sub_0012FF58_Arg0 m_14f68;
    u8 unk_14f70[0x424];
    Unk_DllField_Save15394 m_15394;
    u8 unk_15395[0x1723];
    Unk_sub_main_004EAE58_Arg0 m_16ab8;  // count and bit flags (DllField:0x0007ED84)
    u8 unk_16ac0[0x53F4];
    u8 m_1beb4;
    u8 unk_1beb5[0xC023];
    u8 m_27ed8;
};

struct Unk_DllField_GameData_000B06B4 {
    Unk_DllField_SaveData_000B06B4 *m_0;
    u8 unk_4[0x10];
    u32 m_14;
    u8 unk_18[0x174];
    void *m_18c;  // to 0x004E493C
    u8 unk_190[4];
    Unk_DllField_PssEntry *m_194;
    Unk_DllField_PssEntry *m_198;
    u8 unk_19c[4];
    Unk_DllField_PssEntry *m_1a0;
    u8 unk_1a4[4];
    Unk_NamedDataList *m_1a8;  // 0x0033C128 looks a player's picture up in it (0x00441FF0)
    u8 unk_1ac[0x44];
    void *m_1f0;
};

#include "DllField/Unk_DllField_GameManager_000B06B4.h"

struct Unk_DllField_PlayMenuListener_000B06B4 {
    virtual void vf0(s32 state);
};

#endif
