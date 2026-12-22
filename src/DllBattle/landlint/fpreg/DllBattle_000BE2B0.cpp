//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

//! DllBattle:0x000BE2B0 f_DllBattle_000BE2B0
extern "C" void f_DllBattle_000BE2B0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_0005BCEC(target, 0x12) != 0) {
            Btl_RequestCure* req = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xa, pokemon));
            req->unk_11 = 1;
            req->unk_5 = pokemon;
            req->unk_4 = 0x12;
            f_DllBattle_0006D88C(flow, req);
        }
        if (f_DllBattle_0005BCEC(target, 8) != 0) {
            Btl_RequestCure* req = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xa, pokemon));
            req->unk_11 = 1;
            req->unk_5 = pokemon;
            req->unk_4 = 8;
            f_DllBattle_0006D88C(flow, req);
        }
        Btl_RequestBits* req = static_cast<Btl_RequestBits*>(f_DllBattle_0006FCC0(flow, 0x1a, pokemon));
        req->unk_8 = f_DllBattle_0004FEFC(pokemon);
        req->set.Clear();
        req->set.Set(6);
        req->set.Set(7);
        req->set.Set(8);
        req->set.Set(14);
        f_DllBattle_0006D88C(flow, req);
    }
}
