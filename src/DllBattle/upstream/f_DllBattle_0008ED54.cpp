// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008ED54.cpp
// file: src/main/unsorted/f_DllBattle_0008ED54__DllBattle_0x0008ED54.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/f_DllBattle_0008ED54.h"

// Commands of a battle's animations: things, the camera's light and the panels (guesses).

extern "C" {
}

extern "C" const Unk_DllBattle_Looks data_DllBattle_00109364;

//! DllBattle:0x0008ED54 f_DllBattle_0008ED54
extern "C" void f_DllBattle_0008ED54(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    side = me->map[side];
    if (side == 0 || side == 2) {
        static_cast<Unk_DllBattle_Gauges_f_DllBattle_0008ED54*>(me->gauges)->SetOwn(data_DllBattle_00109364.own[0]);
    } else {
        static_cast<Unk_DllBattle_Gauges_f_DllBattle_0008ED54*>(me->gauges)->SetOther(data_DllBattle_00109364.other[0]);
    }
}
