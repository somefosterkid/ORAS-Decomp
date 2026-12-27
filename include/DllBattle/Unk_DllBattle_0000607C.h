#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0000607C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0000607C_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj2.h"

struct Unk_DllBattle_0000607C;
typedef s32 (Unk_DllBattle_0000607C::*Unk_DllBattle_0000607C_Proc)(u32 *);

struct Unk_DllBattle_0000607C_State {
    Unk_DllBattle_0000607C_Proc m_proc;
    s32 m_step;
    void Set(const Unk_DllBattle_0000607C_Proc &proc) {
        m_proc = proc;
        m_step = 0;
    }
};

struct Unk_DllBattle_0000607C_Msg : Unk_DllBattle_Obj2 {
    u8 pad_3[0x21];
};

struct Unk_DllBattle_0000607C_Info {
    u8 m_0;
    u8 pad_1[0xa7];
    u32 m_a8;
};

struct Unk_DllBattle_0000607C_Params {
    u8 pad_0[0x10];
    Unk_DllBattle_0000607C_Info *m_10;
};

struct Unk_DllBattle_0000607C_Flags {
    u32 m_kind : 4;
    u32 m_rest : 28;
};

struct Unk_DllBattle_0000607C_Client;

struct Unk_DllBattle_0000607C_Span {
    void *m_data;
    s32 m_num;
    void Set(void *data, s32 num) {
        m_data = data;
        m_num = num;
    }
};

struct Unk_DllBattle_0000607C_List {
    u8 m_ids[0x19];
    u8 m_num;
    u8 Last() const { return m_num ? m_ids[m_num - 1] : 0; }
    bool HasLast() const {
        u8 id = Last();
        return id != 0 && id < 6;
    }
};

struct Unk_DllBattle_0000607C {
    Unk_DllBattle_0000607C_Params *m_0;
    u8 pad_4[0xc];
    Unk_DllBattle_0000607C_Flags *m_10;
    u8 pad_14[0x40];
    void *m_54;
    u8 pad_58[0x3e];
    u8 m_96;
    u8 pad_97[8];
    u8 m_9f;
    u8 pad_a0[8];
    Unk_DllBattle_0000607C_Span m_a8;
    u8 pad_b0[4];
    u16 m_b4;
    u8 pad_b6[0xa];
    u8 m_c0;
    u8 pad_c1[7];
    Unk_DllBattle_0000607C_Client *m_c8;
    u8 pad_cc[0x28];
    u32 m_f4;
    u8 pad_f8[0xf4];
    Unk_DllBattle_0000607C_State m_1ec;
    Unk_DllBattle_0000607C_Msg m_1f8;
    Unk_DllBattle_0000607C_Msg m_21c;
    u8 m_240[0xc];
    Unk_DllBattle_0000607C_List m_24c;
    u8 pad_266;
    u8 m_267;
};
#endif
