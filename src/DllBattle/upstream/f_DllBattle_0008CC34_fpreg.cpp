//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008CC34.cpp
// file: src/main/unsorted/f_DllBattle_0008CC34__DllBattle_0x0008CC34.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/f_DllBattle_0008CC34.h"

// Commands for the things of a slot (guesses).

//! DllBattle:0x0008CC34 f_DllBattle_0008CC34
static void Apply(Unk_Actor* actor, const s32& kind, const Vec3& to, const s32& on, const f32& rate) {
    if (actor != 0) {
        Unk_DllBattle_Swing* swing = &reinterpret_cast<Unk_DllBattle_Swinger*>(actor)->swing;
        swing->Turn(kind, to, on, rate);
    }
}
extern "C" void f_DllBattle_0008CC34(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_View_SceneCommands* me = static_cast<Unk_DllBattle_View_SceneCommands*>(work);
    u32 slot = args->slot;
    s32 kind;
    s32 on;
    Vec3 to;
    f32 rate;
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &to, 1);
    f_DllBattle_00000578(in, &on, 1);
    f_DllBattle_00001C68(in, &rate, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        Apply(actor, kind, to, on, rate);
    }
}
