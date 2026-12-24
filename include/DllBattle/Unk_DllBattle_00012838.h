#ifndef DLLBATTLE_UNK_DLLBATTLE_00012838_H
#define DLLBATTLE_UNK_DLLBATTLE_00012838_H
#include "types.h"
#include "DllBattle/Unk_00011FD4_Pair.h"
#include "DllBattle/BtlSlotList.h"
struct Unk_DllBattle_00012838_Info {
    u8 unk_0[0x815];
    u8 m_815;
};
struct Unk_DllBattle_00012838_Obj {
    const u8 *m_0;
    u8 unk_4[0x1783 - sizeof(const u8 *)];
    u8 m_1783_lo : 4;
    u8 m_1783_hi : 4;
};
struct Unk_DllBattle_00012838_Entry {
    Unk_DllBattle_00012838_Obj *m_obj;
    u8 unk_4[8];
};
struct Unk_DllBattle_00012838_Side {
    u32 m_0;
    BtlSlotList m_lists[1];
};
struct Unk_DllBattle_00012838_Out {
    u32 m_0;
    u32 m_4;
    void Clear() {
        m_0 = 0;
        m_4 = 0;
    }
};
struct Unk_DllBattle_00012838_Ctx {
    u32 m_0;
    Unk_DllBattle_00012838_Info *m_4;
    Unk_DllBattle_00012838_Side *m_8;
    Unk_DllBattle_00012838_Out *m_C;
};
struct Unk_DllBattle_00012838_Data {
    u32 m_size;
    u32 m_4;
    u8 m_data[1];
};
struct Unk_DllBattle_00012838_Self {
    Unk_00011FD4_Pair m_proc;
    u32 m_8;
    u32 unk_C;
    Unk_DllBattle_00012838_Info *m_10;
    u8 unk_14[8];
    Unk_DllBattle_00012838_Entry m_entries[4];
    Unk_DllBattle_00012838_Ctx *m_4C;
    u8 unk_50[0x1898 - 0x50];
    Unk_DllBattle_00012838_Data *m_1898;
    void SetProc(const Unk_00011FD4_Pair &proc) {
        m_proc = proc;
        m_8 = 0;
    }
};
#endif
