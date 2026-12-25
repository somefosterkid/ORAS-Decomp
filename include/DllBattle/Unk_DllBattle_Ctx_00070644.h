#ifndef DLLBATTLE_UNK_DLLBATTLE_CTX_00070644_H
#define DLLBATTLE_UNK_DLLBATTLE_CTX_00070644_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
struct Unk_DllBattle_Data_001092B0_00070644_60;

struct Unk_DllBattle_PokeParam;
struct Unk_main_vtable_005DE89C;

extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);

struct Unk_DllBattle_Party_00070644 {
    Unk_DllBattle_PokeParam *m_members[6];
    u8 m_count;

    Unk_DllBattle_PokeParam *Get(u8 i) const {
        if (i < m_count) {
            return m_members[i];
        }
        return 0;
    }
};

struct Unk_DllBattle_PartyTable_00070644 {
    u32 m_00;
    Unk_DllBattle_Party_00070644 m_parties[4];
};

struct Unk_DllBattle_Client_00070644 {
    u32 m_00;
    Unk_DllBattle_Party_00070644 *m_party;
    u16 m_08;
    u8 m_0a;
    u8 m_0b;
};

struct Unk_DllBattle_Clients_00070644 {
    u8 m_00[0x1c];
    Unk_DllBattle_Client_00070644 m_clients[4];

    Unk_DllBattle_Client_00070644 *Get(u32 i) {
        if (i < 4 && m_clients[i].m_0b != 0xff) {
            return &m_clients[i];
        }
        return 0;
    }
};

struct Unk_DllBattle_Rule_00070644 {
    u8 m_00;
    u8 m_01;
};

struct Unk_DllBattle_Main_00070644 {
    u8 m_00[0x10];
    Unk_DllBattle_Rule_00070644 *m_10;
};

struct Unk_DllBattle_Cmd_00070644 {
    u16 m_id;
    u16 m_kind : 7;
    u16 m_num : 7;
    u16 m_rest : 2;
    u32 m_args[8];

    void Clear() { m_num = 0; }
    void Init(u16 id, u16 kind) {
        m_kind = kind;
        m_id = id;
        Clear();
    }
    void Add(u32 v) {
        if (m_num < 8) {
            m_args[m_num++] = v;
        }
    }
};

struct Unk_DllBattle_Entry_00070644 {
    u32 m_00;
    Unk_DllBattle_Cmd_00070644 m_cmd;
};

struct Unk_DllBattle_IdList_00070644 {
    s32 m_count;
    u8 m_ids[4];

    void Add(u8 id) {
        for (u32 i = 0; i < 4; i++) {
            if (m_ids[i] == id) {
                break;
            }
            if (m_ids[i] == 4) {
                m_ids[i] = id;
                m_count++;
                break;
            }
        }
    }
};

struct Unk_DllBattle_Ctx_00070644 {
    Unk_DllBattle_Clients_00070644 *m_00;
    Unk_DllBattle_Main_00070644 *m_04;
    Unk_DllBattle_PartyTable_00070644 *m_08;
    void *m_0c;
    u8 m_10[8];
    u8 m_18;
    u8 m_19[0xdc4 - 0x19];
    Unk_DllBattle_IdList_00070644 m_dc4;
    u8 m_dcc[0x437c - 0xdcc];
    Unk_DllBattle_Bits_00070FD0 m_437c;
};

class Unk_DllBattle_BitsGuard_00070644 {
public:
    Unk_DllBattle_BitsGuard_00070644(Unk_DllBattle_Bits_00070FD0 *p) : m_p(p), m_old(sub_DllBattle_00070FD0(p)) {}
    ~Unk_DllBattle_BitsGuard_00070644() { m_p->m_raw = m_old; }

private:
    Unk_DllBattle_Bits_00070FD0 *m_p;
    u32 m_old;
};

struct Unk_DllBattle_Data_001092B0_00070644 {
    u8 m_00[0x54];
    void *m_54;
    u8 pad_58[0x4];
    s32 m_5c;  // +0x5c, landlint_m2c owner fold
    Unk_DllBattle_Data_001092B0_00070644_60 *m_60;  // +0x60, landlint_m2c owner fold
};
extern "C" Unk_DllBattle_Data_001092B0_00070644 data_DllBattle_001092B0;

#endif
