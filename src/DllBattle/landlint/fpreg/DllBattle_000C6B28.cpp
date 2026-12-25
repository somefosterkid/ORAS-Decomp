//@flags: fpreg
//! DllBattle:0x000C6B28 sub_DllBattle_000C6B28
#include "DllBattle/BattleMsgWork.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0004EC34.h"
#include "DllBattle/sub_DllBattle_0005070C.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_0005ADD4.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_00001730.h"
#include "DllBattle/sub_DllBattle_00000830.h"
#include "DllBattle/sub_DllBattle_0007CA20.h"
#include "DllBattle/sub_DllBattle_000506F8.h"
#include "DllBattle/sub_DllBattle_00050884.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

extern "C" void sub_DllBattle_000C6B28(u32 a0, Unk_DllBattle_BtlSetup *setup, u32 id, u32 a3) {
    u32 count;
    if (sub_DllBattle_00071668(2) == id) {
        u8 list[6];
        count = sub_DllBattle_0004EC34(setup, id, list);
        u8 best = 0;
        u8 num = 0;
        Unk_DllBattle_MoveCandidate *cand = sub_DllBattle_0005070C(setup, 0x14);
        for (u8 i = 0; i < count; i++) {
            Unk_DllBattle_PokeParam *poke = sub_DllBattle_00058C4C(setup, list[i]);
            u8 moves = poke->GetMoveCount();
            for (u8 j = 0; j < moves; j++) {
                u32 move = sub_DllBattle_0005ADD4(poke, j);
                u8 power;
                if (sub_DllBattle_00000838(move)) {
                    power = sub_DllBattle_00001730(move);
                    if (power == 1) {
                        if (sub_DllBattle_00000830(move) == 9) {
                            power = 150;
                        } else {
                            switch (move) {
                            case 0x44: case 0xF3: case 0x170: power = 120; break;
                            default: power = 80; break;
                            }
                        }
                    }
                } else {
                    power = 1;
                }
                if (power >= best) {
                    if (power > best) {
                        best = power;
                        num = 0;
                    }
                    cand[num].m_0 = sub_DllBattle_0007CA20(poke);
                    cand[num].m_2 = move;
                    num++;
                }
            }
        }
        if (num != 0) {
            u8 pick = sub_DllBattle_000506F8(num);
            sub_DllBattle_00050884(setup, 1, id);
            BattleMsgWork *msg = reinterpret_cast<BattleMsgWork *>(sub_DllBattle_0006FCC0(setup, 3, id));
            sub_DllBattle_00051210(&msg->m_04, 2, 0x1B1);
            sub_DllBattle_000511D8(&msg->m_04, cand[pick].m_0);
            sub_DllBattle_000511D8(&msg->m_04, cand[pick].m_2);
            sub_DllBattle_0006D88C(setup, msg);
            sub_DllBattle_00050884(setup, 2, id);
        }
    }
}
