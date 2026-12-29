// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PanelAnswers.cpp
#include "types.h"
#include "DllBattle/upstream/PanelAnswers.h"
#include "DllBattle/upstream/PanelAnswer.h"

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00037594(Unk_DllBattle_Select_PanelAnswers*);
}

//! DllBattle:0x00037670 f_DllBattle_00037670
extern "C" u32 f_DllBattle_00037670(Unk_DllBattle_Select_PanelAnswers* me) {
    if (me->moves == 0 || !me->moves->GetDone()) {
        return 0xB;
    }
    switch (me->moves->GetKind()) {
    case 0:
        me->unk_40 = 0;
        return 0;
    case 1:
        if (me->moves->GetMore()) {
            switch (me->moves->GetWhich()) {
            case 0:
                return 7;
            case 1:
                return 8;
            case 2:
                return 9;
            case 3:
                return 0xA;
            }
        } else {
            switch (me->moves->GetWhich()) {
            case 0:
                return 1;
            case 1:
                return 2;
            case 2:
                return 3;
            case 3:
                return 4;
            }
        }
        break;
    case 2:
        return 5;
    case 3:
        f_DllBattle_000003A8(0, 0, 0);
        return 6;
    case 4:
        return 0xC;
    case 5:
        return 0xD;
    case 6:
        return 0xE;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        return 0xB;
    }
    return 0xB;
}
