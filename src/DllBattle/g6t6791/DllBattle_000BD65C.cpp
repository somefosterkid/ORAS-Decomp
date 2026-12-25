//@flags: fpreg
//! DllBattle:0x000BD65C sub_DllBattle_000BD65C
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "proto/sub_DllBattle_00079690.h"
#include "proto/sub_DllBattle_0007A770.h"
#include "DllBattle/sub_DllBattle_0004FE50.h"
#include "DllBattle/sub_DllBattle_0001F09C.h"
#include "DllBattle/sub_DllBattle_0004F594.h"
#include "DllBattle/sub_DllBattle_00051284.h"
#include "DllBattle/sub_DllBattle_00015D64.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
extern "C" void sub_DllBattle_000BD65C(s32 value, void *ptr, s8 value2) {
    s32 value3;
    s32 value4;
    s32 value5;
    s8 value6;
    s32 value7;
    s8 value8;
    BattleMsgWork *battleMsgWork;
    value6 = sub_DllBattle_00079690(ptr, value2);
    value8 = value2;
    value3 = sub_DllBattle_0004FE50(ptr);
    switch (value3) {
        case 1:
        if (sub_DllBattle_0001F09C(ptr, sub_DllBattle_0007A770(value2)) != 4) break;
        value4 = sub_DllBattle_0004F594(value6, 0);
        value7 = value4;
        if (!(value4 != value6)) {
            value7 = sub_DllBattle_0004F594(value6, 1);
        }
        value8 = sub_DllBattle_00051284(ptr, value7);
        break;
        case 2:
        if (sub_DllBattle_00015D64(value6) == 0) {
            value5 = sub_DllBattle_0004F594(value6, 0);
            value7 = value5;
            if (value5 != value6) {
                value8 = sub_DllBattle_00051284(ptr, value7);
                break;
            }
            value7 = sub_DllBattle_0004F594(value6, 2);
            value8 = sub_DllBattle_00051284(ptr, value7);
            break;
        }
        break;
    }
    if (value8 == value2) {
        return;
    }
    battleMsgWork = (BattleMsgWork *)sub_DllBattle_0006FCC0(ptr, 0x33, value2);
    battleMsgWork->m_04 = value2;
    battleMsgWork->m_05 = value8;
    sub_DllBattle_00051210(battleMsgWork->m_08, 2, 0x477);
    sub_DllBattle_000511D8(battleMsgWork->m_08, value2);
    sub_DllBattle_000511D8(battleMsgWork->m_08, value8);
    sub_DllBattle_0006D88C(ptr, battleMsgWork);
    return;
}
