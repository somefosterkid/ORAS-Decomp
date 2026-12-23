#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C5CB8 f_DllBattle_000C5CB8
extern "C" void f_DllBattle_000C5CB8(Btl_Rec38* factor, Btl_MonCtx* flow) {
    s32 state = f_DllBattle_0004FD94(flow);
    if (state == 7) {
        u32 who = f_DllBattle_00071668(4);
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, who & 0xff);
        if (f_DllBattle_00075DB4(user, 2) != 0) {
            u8 type = f_DllBattle_00071668(0x16);
            if ((f_DllBattle_000655BC(type, 2) == 8) && (f_DllBattle_00071668(0x38) == 0)) {
                Btl_RequestText *request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, 0x1f));
                f_DllBattle_00051210(&request->text, 1, 0x117);
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}
