#ifndef DLLBATTLE_UNK_STATEOBJ_H
#define DLLBATTLE_UNK_STATEOBJ_H

#include "types.h"

// Small state-machine object: a mode byte at 0xd9 and a (state, sub-state, id) triple at 0xf4.
struct Unk_DllBattle_StateObj {
    u8 m_pad0[0x24];
    u8 m_24;
    u8 m_pad25[0xd9 - 0x25];
    u8 m_d9;
    u8 m_pad_da[0xec - 0xda];
    u8* m_ec;
    u8 m_pad_f0[0xf4 - 0xf0];
    u8 m_f4;
    u8 m_f5;
    u8 m_f6;

    void startA1();
    void startA2();
    void startB1();
    void startB2();
    void startC1();
    void startC2();
};

#include "proto/sub_0034B424.h"
void sub_0034B2F8(u8* p);
void f_DllBattle_00055CBC(Unk_DllBattle_StateObj* o);
void f_DllBattle_000557F8(Unk_DllBattle_StateObj* o);
void f_DllBattle_00055324(Unk_DllBattle_StateObj* o);

#endif
