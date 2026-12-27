//@flags: fpregO2
//! DllBattle:0x000B9554 sub_DllBattle_000B9554
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" s32 sub_DllBattle_0004FE08(u32 item);
extern "C" s32 sub_DllBattle_00058B78(void *flow, u32 a, u32 b);
static __forceinline s32 BtlCheck(void *flow, Unk_DllBattle_PokeParam *p) {
    u32 a = p->GetM0c();
    u32 b = p->GetM12();
    return sub_DllBattle_00058B78(flow, a, b);
}
extern "C" void sub_DllBattle_000B9554(void *factor, void *flow, u32 pokemon) {
    u32 pokemon_c = pokemon;
    if (sub_DllBattle_00071668(3) == pokemon_c) {
        u8 target = sub_DllBattle_00071668(6);
        void * h4 = flow;
        Unk_DllBattle_PokeParam *other = sub_DllBattle_00058C4C(h4, target);
        u32 item = sub_DllBattle_00058C4C(h4, pokemon_c)->GetM12();
        Unk_DllBattle_PokeParam * h2 = other;
        u32 h6 = item;
        if (item != 0 && sub_DllBattle_0004FE08(item) == 0 && h2->GetM12() == 0) {
            if (BtlCheck(h4, sub_DllBattle_00058C4C(h4, pokemon_c)) == 0) {
                u16 none = 0;
                u8 h5 = target;
                u8 h0 = h5;
                Unk_DllBattle_PokeParam * h3 = h2;
                if (BtlCheck(h4, sub_DllBattle_00058C4C(h4, h5)) == 0 && sub_DllBattle_00058B78(h4, h3->GetM0c(), h6) == 0) {
                    Btl_RequestItem *request = reinterpret_cast<Btl_RequestItem *>(sub_DllBattle_0006FCC0(h4, 0x21, pokemon_c));
                    request->unk_6 = (s8)pokemon_c;
                    request->unk_4 = none;
                    sub_DllBattle_0006D88C(h4, request);
                    u32 h1 = pokemon_c;
                    request = reinterpret_cast<Btl_RequestItem *>(sub_DllBattle_0006FCC0(h4, 0x21, h1));
                    request->unk_6 = h5;
                    request->unk_4 = h6;
                    sub_DllBattle_00051210(&request->text, 2, 0x45D);
                    u8 h7 = h0;
                    sub_DllBattle_000511D8(&request->text, h7);
                    sub_DllBattle_000511D8(&request->text, pokemon_c);
                    sub_DllBattle_000511D8(&request->text, h6);
                    sub_DllBattle_0006D88C(h4, request);
                }
            }
        }
    }
}
