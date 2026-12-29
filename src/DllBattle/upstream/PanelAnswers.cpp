// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PanelAnswers.cpp
#include "types.h"
#include "DllBattle/upstream/PanelAnswer.h"
#include "DllBattle/upstream/PanelAnswers.h"

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00037594(Unk_DllBattle_Select_PanelAnswers*);
}
//! DllBattle:0x00037200 f_DllBattle_00037200
extern "C" void f_DllBattle_00037200(Unk_DllBattle_Select_PanelAnswers* me) {
    switch (me->step) {
    case 0:
        break;
    case 1:
        switch (me->first->GetHow()) {
        case 0:
            me->how = 0;
            break;
        case 1:
            me->how = 3;
            break;
        case 3:
            me->how = 2;
            break;
        case 4:
            me->how = 1;
            break;
        }
        break;
    case 2:
        f_DllBattle_00037594(me);
        break;
    case 3:
        if (me->place->GetKind() == 1) {
            me->where[me->slot] = me->place->GetPlace();
        }
        break;
    case 4:
        me->step = 1;
        me->now = me->first;
        me->now->Open();
        break;
    case 5:
    case 6:
    case 7:
        me->step = 0;
        me->now = 0;
        break;
    }
}
