#ifndef DLLBATTLE_UNK_DLLBATTLE_HOST_00026760_H
#define DLLBATTLE_UNK_DLLBATTLE_HOST_00026760_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/CmdPacketBuf.h"

struct Unk_DllBattle_Rule_00026760 {
    u8 m_0[0x81c];
    u8 m_81c;
};
struct Unk_DllBattle_Actor_00026760 {
    u8 m_0[2];
    u8 m_2;
    u8 m_3;
};
struct Unk_DllBattle_HitInfo_00026760 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
};
struct Unk_DllBattle_Damage_00026760 {
    u8 m_0[2];
    u8 m_2;
    u8 m_3;
    f32 m_4;
};
struct Unk_DllBattle_Waza_00026760 {
    u16 m_0;
    u8 m_2[4];
    u8 m_6;
};
struct Unk_DllBattle_Targets_00026760 {
    Unk_DllBattle_PokeParam *m_0[0x1b];
    u8 m_6c[2];
    u8 m_6e;
};
struct Unk_DllBattle_Host_00026760 {
    u8 m_0[4];
    Unk_DllBattle_Rule_00026760 *m_4;
    u8 m_8[4];
    CmdPacketBuf *m_0c;
    u8 m_10[0xdb4 - 0x10];
    Unk_DllBattle_Actor_00026760 *m_db4;
    Unk_DllBattle_HitInfo_00026760 *m_db8;
    u8 m_dbc[0x1092 - 0xdbc];
    u8 m_1092;
    u8 m_1093[0x120c - 0x1093];
    Unk_DllBattle_EntryList10 m_120c;
    u8 m_122a[0x1270 - 0x122a];
    Unk_DllBattle_Damage_00026760 *m_1270;
    u8 m_1274[0x437c - 0x1274];
    u32 m_437c;
    u8 m_4380[0x4668 - 0x4380];
    u32 m_4668;
};
struct Unk_DllBattle_MsgScope_00026760 {
    u32 *m_0;
    Unk_DllBattle_Host_00026760 *m_4;
    u32 m_8;

    Unk_DllBattle_MsgScope_00026760(Unk_DllBattle_Host_00026760 *host, u32 *state);
    ~Unk_DllBattle_MsgScope_00026760();
    void Show(u32 message);
};
#endif
