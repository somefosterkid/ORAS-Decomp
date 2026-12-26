//@flags: fpreg
//! DllBattle:0x000CEC48 sub_DllBattle_000CEC48
#include "DllBattle/BtlEventHandlers.h"
static inline bool IsTarget(u32 pokemon) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; ++i) {
        if (f_DllBattle_00071668(static_cast<u8>(i + 6)) == pokemon) {
            return true;
        }
    }
    return false;
}
extern "C" void sub_DllBattle_000CEC48(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[0] != 0) {
        if (IsTarget(pokemon)) {
            Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 2, 0x1C0);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
        work[0] = 0;
    }
}
