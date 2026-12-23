//@flags: O2
//! DllBattle:0x00088D24 sub_DllBattle_00088D24
#include "types.h"
#include "DllBattle/BtlCmdActor.h"
#include "DllBattle/sub_DllBattle_00000578.h"
class Unk_DllBattle_vtable_000E57E0;
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *mgr, u32 id, int a, int b);
extern "C" Unk_DllBattle_CmdActor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *mgr, u32 index);
extern "C" void sub_DllBattle_00088D24(int script, Unk_DllBattle_vtable_000E57E0 *mgr) {
    u32 id;
    u32 on;
    sub_DllBattle_00000578(script, &id, 1);
    sub_DllBattle_00000578(script, &on, 1);
    int k0 = 0; int k1 = 0; u32 index = sub_DllBattle_0007466C(mgr, id, k0, k1);
    Unk_DllBattle_CmdActor *actor = sub_DllBattle_00074614(mgr, index);
    if (actor != 0 && actor->IsShown() != 0) {
        actor->SetFlagA(on != 0);
    }
}
