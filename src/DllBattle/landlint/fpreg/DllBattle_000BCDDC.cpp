//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BCDDC f_DllBattle_000BCDDC
extern "C" void f_DllBattle_000BCDDC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 count;
    u32 i;
    u8 who;
    u8 who_c;
    if (f_DllBattle_00071668(3U) == pokemon) {
        count = f_DllBattle_00071668(5U);
        for (i = 0; i < count; i = i + 1) {
            who = (u8) f_DllBattle_00071668((u8) (i + 6));
            who_c = who;
            if (f_DllBattle_00050780(f_DllBattle_00058C4C(flow, who_c)) != 0) {
                Btl_RequestCure *request = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
                request->unk_4 = 0x28;
                request->unk_5 = who_c;
                request->unk_11 = 1;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}
