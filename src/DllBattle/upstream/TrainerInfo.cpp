// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/TrainerInfo.cpp
#include "types.h"
#include "DllBattle/upstream/TrainerInfo.h"
//! DllBattle:0x00072DC0 f_DllBattle_00072DC0
extern "C" void f_DllBattle_00072DC0(Unk_DllBattle_InfoMaker* me, Unk_DllBattle_TrainerInfo* to, const Unk_DllBattle_TrainerData* from) {
    to->unk_0 = 0;
    if (from == 0) {
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    to->kind = from->kind;
    to->unk_16 = from->unk_12;
    to->unk_19 = from->unk_15 & 0xF;
    to->unk_18 = from->unk_14;
    to->unk_1A = from->unk_17;
    to->unk_1C = from->unk_C;
    to->unk_28 = from->unk_0;
    to->unk_30 = from->unk_16;
    to->unk_31 = f_DllBattle_000019F8(from);
    to->nameA = new (me->heap) t_DllBattle_00001A00(from->nameA, me->heap);
    to->nameB = new (me->heap) t_DllBattle_00001A00(from->nameB, me->heap);
    to->textA = new (me->heap) t_DllBattle_00000300_TrainerInfo(0x640, me->heap);
    to->textB = new (me->heap) t_DllBattle_00000300_TrainerInfo(0x640, me->heap);
    if (from->text != 0xFFFF) {
        void* low = me->heap->v34();
        t_DllBattle_000002F8 data(f_DllBattle_000002F0(8), from->text, low, 0, 5);
        f_DllBattle_00000188(&data, from->textA, to->textA);
        f_DllBattle_00000188(&data, from->textB, to->textB);
    }
    to->unk_20 = from->unk_18;
    to->unk_22 = from->unk_1A;
    to->unk_24 = from->unk_1C;
    to->unk_26 = from->unk_1E;
}
