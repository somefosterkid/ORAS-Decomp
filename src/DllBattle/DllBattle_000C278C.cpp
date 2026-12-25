//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

//! DllBattle:0x000C278C f_DllBattle_000C278C
extern "C" void f_DllBattle_000C278C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && work[0] != 0) {
        u32 side = f_DllBattle_0004FEFC(pokemon);
        u32 other = f_DllBattle_0004FEFC((u8)f_DllBattle_00071668(6));
        s32 message;
        u8 kind;
        u8 who;
        u32 id;
        switch (work[1]) {
        case 1:
            kind = 0xb;
            who = pokemon;
            id = 0xaa;
            message = kind + 0x270;
            break;
        case 2:
            side = other;
            kind = 0xc;
            id = 0xae;
            message = kind + 0x270;
            who = f_DllBattle_00071668(6);
            break;
        case 3:
            side = other;
            kind = 0xd;
            id = 0xb2;
            message = kind + 0x270;
            who = f_DllBattle_00071668(6);
            break;
        default:
            return;
        }
        Btl_RequestSide* req = static_cast<Btl_RequestSide*>(f_DllBattle_0006FCC0(flow, 0x19, pokemon));
        req->unk_4 = kind;
        req->unk_C = side;
        req->unk_8 = f_DllBattle_0004FD78(4);
        f_DllBattle_00051210(&req->text, 1, id);
        u32 value = side;  // needed for the match
        f_DllBattle_000511D8(&req->text, value);
        f_DllBattle_0006D88C(flow, req);
        if (who != 0x1f) {
            u8 form = f_DllBattle_0004F4C0(flow, who);
            if (form != 0xa) {
                Btl_RequestValue* next = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x38, pokemon));
                next->unk_7 = 0xa;
                next->unk_6 = form;
                next->unk_4 = message;
                f_DllBattle_0006D88C(flow, next);
            }
        }
    }
}
