#include "DllBattleMatch/Unk_DllBattleMatch_Machine.h"

//! DllBattleMatch:0x000055A4 _ZN26Unk_DllBattleMatch_Machine9Step_55A4Ejj
void Unk_DllBattleMatch_Machine::Step_55A4(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 8;
}

//! DllBattleMatch:0x00008060 _ZN26Unk_DllBattleMatch_Machine9Step_8060Ejj
void Unk_DllBattleMatch_Machine::Step_8060(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 13;
}

//! DllBattleMatch:0x00009600 _ZN26Unk_DllBattleMatch_Machine9Step_9600Ejj
void Unk_DllBattleMatch_Machine::Step_9600(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 16;
}

//! DllBattleMatch:0x00010F38 _ZN26Unk_DllBattleMatch_Machine10Step_10F38Ejj
void Unk_DllBattleMatch_Machine::Step_10F38(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 9;
}

//! DllBattleMatch:0x00011938 _ZN26Unk_DllBattleMatch_Machine10Step_11938Ejj
void Unk_DllBattleMatch_Machine::Step_11938(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 5;
}

//! DllBattleMatch:0x00012F48 _ZN26Unk_DllBattleMatch_Machine10Step_12F48Ejj
void Unk_DllBattleMatch_Machine::Step_12F48(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 7;
}

//! DllBattleMatch:0x00013D0C _ZN26Unk_DllBattleMatch_Machine10Step_13D0CEjj
void Unk_DllBattleMatch_Machine::Step_13D0C(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 9;
}

//! DllBattleMatch:0x00015B74 _ZN26Unk_DllBattleMatch_Machine10Step_15B74Ejj
void Unk_DllBattleMatch_Machine::Step_15B74(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 11;
}

//! DllBattleMatch:0x0001755C _ZN26Unk_DllBattleMatch_Machine10Step_1755CEjj
void Unk_DllBattleMatch_Machine::Step_1755C(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 7;
}

//! DllBattleMatch:0x0001885C _ZN26Unk_DllBattleMatch_Machine10Step_1885CEjj
void Unk_DllBattleMatch_Machine::Step_1885C(u32 a, u32 b) {
    if (!sub_0041B96C(sub_00139C3C(), b)) sub_0042173C(sub_00139C3C(), b);
    m_state38 = 4;
}

// Not done: the same step on a secondary base (this - 0x54/0x58/0x5C: 1A114 1A85C 1AC0C 1B550 1B674
// 1B7C4 1B9A4 1BB64 1BBF0 1BD30) comes out with "sub r4,r0,#N" and "mov r5,r2" swapped.
