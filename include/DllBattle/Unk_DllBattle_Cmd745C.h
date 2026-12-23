#ifndef DLLBATTLE_UNK_CMD745C_H
#define DLLBATTLE_UNK_CMD745C_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
// view of the battle script command object with the members step 0x745C touches
struct Unk_DllBattle_Cmd745C_Rule {
    u8 m_0;
    u8 m_1;
    u8 m_unk02[0x46];
    u8 m_48;
};
struct Unk_DllBattle_Cmd745C_Ctx {
    u8 m_unk00[0x10];
    Unk_DllBattle_Cmd745C_Rule *m_10;
    u8 m_unk14[0x7fa];
    u16 m_80E;
    u16 m_810;
};
struct Unk_DllBattle_Cmd745C_Party {
    void *m_member[6];
    u8 m_num;
    void *Get(u32 i) const { return i < m_num ? m_member[i] : 0; }
};
struct Unk_DllBattle_Cmd745C_Table {
    u8 m_unk00[4];
    Unk_DllBattle_Cmd745C_Party m_party[4];
};
struct Unk_DllBattle_Cmd745C_Work {
    Unk_DllBattle_Cmd745C_Ctx *m_ctx;
    Unk_DllBattle_Cmd745C_Table *m_table;
    Unk_DllBattle_Target *m_target;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u32 m_10;
    void Init(Unk_DllBattle_Cmd745C_Ctx *ctx, Unk_DllBattle_Cmd745C_Table *table, Unk_DllBattle_Target *target, u8 c, u8 d) {
        m_ctx = ctx;
        m_table = table;
        m_target = target;
        m_c = c;
        m_d = d;
        m_10 = 0;
        m_e = 0;
    }
};
struct Unk_DllBattle_Cmd745C {
    Unk_DllBattle_Cmd745C_Ctx *m_ctx;
    u8 m_unk04[4];
    Unk_DllBattle_Cmd745C_Table *m_table;
    u8 m_unk0C[0x1c];
    u16 m_28;
    u8 m_unk2A[6];
    Unk_DllBattle_Cmd::StepFn m_next;
    u8 m_unk38[0x42];
    u16 m_7A;
    u8 m_unk7C[0x14];
    u8 m_90;
    u8 m_unk91[0x23];
    u16 m_B4;
    u16 m_B6;
    u8 m_unkB8[4];
    u8 m_BC;
    u8 m_unkBD[0xb];
    Unk_DllBattle_Target *m_target;
    u8 m_unkCC[0xb60];
    Unk_DllBattle_Cmd745C_Work m_work;
};
#endif
