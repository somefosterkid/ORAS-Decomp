//@flags: O2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static void Send(Btl_MonCtx* flow, u8 pokemon, u8 kind, u8 who, u32 type, u32 id, Btl_Condition cond, u32 flag) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Btl_RequestSide* req = static_cast<Btl_RequestSide*>(f_DllBattle_0006FCC0(flow, 0x19, pokemon));
        req->unk_4 = kind;
        req->unk_C = flag;
        req->unk_8 = cond;
        f_DllBattle_00051210(&req->text, type, id);
        f_DllBattle_000511D8(&req->text, who);
        f_DllBattle_0006D88C(flow, req);
    }
}

//~ DllBattle:0x000BF6B8 f_DllBattle_000BF6B8
extern "C" void f_DllBattle_000BF6B8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_Condition cond = f_DllBattle_0004FD78(1);
    u32 flag = f_DllBattle_0004FEFC(pokemon);
    Send(flow, pokemon, 0xf, pokemon, 2, 0x4a5, cond, flag);
}
