//! DllBattle:0x0002E604 sub_DllBattle_0002E604
#include "types.h"
#include "DllBattle/Unk_DllBattle_0002E604.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCCC.h"

extern const Unk_DllBattle_0002E604_Row data_DllBattle_000DC1C8[0x2A];
extern "C" u8 sub_DllBattle_00031648(void *work, Unk_DllBattle_0002E604_Side *side, u32 kind, s32 arg3);
extern "C" s32 sub_DllBattle_0007969C(Unk_DllBattle_0002E604_Main *a0, void *a1, u32 a2);
extern "C" void sub_DllBattle_00031424(void *work, Unk_DllBattle_0002E604_Setup *setup, Unk_DllBattle_0002E604_Side *side, u32 kind, s32 a4, s32 a5);

static __forceinline Unk_DllBattle_0002E604_Found FindEntry(const Unk_DllBattle_0002E604_Entry *entries, s32 key)
{
    Unk_DllBattle_0002E604_Found found;
    found.m_0 = 0;
    found.m_2 = 0;
    for (u32 i = 0; i < 8; i++) {
        if (entries[i].m_c == key) {
            found.m_0 = entries[i].m_0;
            found.m_2 = entries[i].m_9;
            break;
        }
    }
    return found;
}

extern "C" s32 sub_DllBattle_0002E604(void *work, Unk_DllBattle_0002E604_Setup *setup, Unk_DllBattle_0002E604_Side *side, s32 key)
{
    u32 n_in;
    Unk_DllBattle_0002E604_Found found = FindEntry(setup->m_4->m_7e8, key);
    u16 item = found.m_0;
    if ((u8)item != 0) {
        u16 msg;
        u32 n;
        for (n = 0; n < 0x2A; n++) {
            if (data_DllBattle_000DC1C8[n].m_0 == (u8)item) {
                break;
            }
        }
        if (n < 0x2A) {
            n_in = n;
            const Unk_DllBattle_0002E604_Row *row = &data_DllBattle_000DC1C8[n_in];
            u32 kind = row->m_1;
            u32 kind_in = kind;
            if (sub_DllBattle_00031648(work, side, kind_in, row->m_4) != 0) {
                u32 pos = side->m_19;
                u32 pos_in = pos;
                Unk_DllBattle_0002E604_Cmd *cmd = (Unk_DllBattle_0002E604_Cmd *)sub_DllBattle_0006FCCC(setup->m_437c, 0x38, pos_in);
                Unk_DllBattle_0002E604_Setup * setup_in_2 = setup;
                s32 key_in = key;
                cmd->m_4 = 0x27F;
                Unk_DllBattle_0002E604_Setup * setup_in = setup_in_2;
                cmd->m_6 = (u8)sub_DllBattle_0007969C(setup_in->m_4, setup_in->m_8, pos);
                cmd->m_7 = 0xA;
                cmd->m_b = 1;
                u8 h0 = found.m_2;
                msg = h0 ? 0x10A : 0xFA;
                cmd->m_c.Setup(msg);
                cmd->m_c.Add(key_in);
                cmd->m_c.Add((u8)item);
                sub_DllBattle_0006D88C(setup_in_2, cmd);
                sub_DllBattle_00031424(work, setup_in_2, side, kind_in, row->m_4, row->m_8);
                return 0;
            }
            if (kind_in != 4 && kind_in != 3) {
                return 1;
            }
        }
    }
    return 2;
}
