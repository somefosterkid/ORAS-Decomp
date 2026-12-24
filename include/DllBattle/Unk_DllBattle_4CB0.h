#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_4CB0_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_4CB0_H
#include "types.h"
struct Unk_DllBattle_ItemTable;
struct Unk_DllBattle_4CB0_Main;
struct Unk_DllBattle_4CB0_Rule {
    u8 m_0;
};
struct Unk_DllBattle_4CB0_Ctx {
    u8 pad_0[0x10];
    Unk_DllBattle_4CB0_Rule *m_10;
    u8 pad_14[0x801];
    u8 m_815;
};
struct Unk_DllBattle_4CB0_Poke {
    u8 pad_0[0x19];
    u8 m_19;
};
struct Unk_DllBattle_4CB0_List {
    Unk_DllBattle_4CB0_Poke *m_items[6];
    u8 m_count;
    Unk_DllBattle_4CB0_Poke *Get(u8 index) const {
        if (index < m_count) {
            return m_items[index];
        }
        return 0;
    }
};
struct Unk_DllBattle_4CB0_Party {
    u8 pad_0[0x20];
    Unk_DllBattle_4CB0_List m_20;
};
struct Unk_DllBattle_4CB0_Held {
    u16 m_item;
    u8 m_2;
    u8 pad_3;
};
struct Unk_DllBattle_4CB0 {
    typedef s32 (Unk_DllBattle_4CB0::*Fn)(s32 *step);
    struct State {
        Fn m_fn;
        s32 m_step;
        State() {}
        State(const Fn &fn) : m_fn(fn), m_step(0) {}
        void Set(const Fn &fn) {
            m_fn = fn;
            m_step = 0;
        }
    };
    Unk_DllBattle_4CB0_Ctx *m_0;
    u8 pad_4[4];
    Unk_DllBattle_4CB0_Party *m_8;
    u8 pad_c[4];
    u32 *m_10;
    u8 pad_14[0x68];
    Unk_DllBattle_4CB0_Held m_7c[5];
    u8 m_90;
    u8 pad_91[3];
    u8 m_94;
    u8 pad_95[0xA];
    u8 m_9f;
    u8 pad_a0[0x18];
    Unk_DllBattle_4CB0_List *m_b8;
    u8 pad_bc[1];
    u8 m_bd;
    u8 pad_be[1];
    u8 m_bf;
    u8 pad_c0[8];
    Unk_DllBattle_4CB0_Main *m_c8;
    u8 pad_cc[0x120];
    State m_1ec;
};
struct Unk_DllBattle_4CB0_Global {
    u8 pad_0[0x5C];
    Unk_DllBattle_ItemTable *m_5c;
};
#endif
