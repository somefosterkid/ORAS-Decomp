//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C7A30 f_DllBattle_000C7A30
extern "C" void f_DllBattle_000C7A30(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_MonCtx* flow_c = flow;
    u32 count;
    u32 i;
    Unk_DllBattle_PokeParam* user;
    count = f_DllBattle_00071668(5);
    for (i = 0; i < count; i = i + 1) {
        if (f_DllBattle_00071668(i + 6 & 0xff) == pokemon) {
            if (f_DllBattle_0006B98C(flow_c) != 0) {
                return;
            }
            user = f_DllBattle_00058C4C(flow_c, pokemon);
            if (f_DllBattle_00063DCC(user)) {
                return;
            }
            u8 kind = f_DllBattle_00071668(0x16);
            if (kind == 0x12) {
                return;
            }
            if (f_DllBattle_00075DB4(user, kind) != 0) {
                return;
            }
            u32 a_94 = pokemon;
            f_DllBattle_00050884(flow_c, 1, a_94);
            Btl_RequestValue *request = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
            request->unk_6 = pokemon;
            request->unk_4 = (u16) (kind & 0x1f) | (u16) ((kind & 0x1f) << 5) | 0x4800;
            f_DllBattle_0006D88C(flow_c, request);
            f_DllBattle_00050884(flow_c, 2, pokemon);
            return;
        }
    }
}
