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
        Unk_DllBattle_PokeParam *other = sub_DllBattle_00058C4C(flow, target);
        u32 item = sub_DllBattle_00058C4C(flow, pokemon_c)->GetM12();
        if (item != 0 && sub_DllBattle_0004FE08(item) == 0 && other->GetM12() == 0) {
            if (BtlCheck(flow, sub_DllBattle_00058C4C(flow, pokemon_c)) == 0) {
                u16 none = 0;
                if (BtlCheck(flow, sub_DllBattle_00058C4C(flow, target)) == 0 && sub_DllBattle_00058B78(flow, other->GetM0c(), item) == 0) {
                    Btl_RequestItem *request = reinterpret_cast<Btl_RequestItem *>(sub_DllBattle_0006FCC0(flow, 0x21, pokemon_c));
                    request->unk_6 = pokemon_c;
                    request->unk_4 = none;
                    sub_DllBattle_0006D88C(flow, request);
                    request = reinterpret_cast<Btl_RequestItem *>(sub_DllBattle_0006FCC0(flow, 0x21, pokemon_c));
                    request->unk_6 = target;
                    request->unk_4 = item;
                    sub_DllBattle_00051210(&request->text, 2, 0x45D);
                    sub_DllBattle_000511D8(&request->text, target);
                    sub_DllBattle_000511D8(&request->text, pokemon_c);
                    sub_DllBattle_000511D8(&request->text, item);
                    sub_DllBattle_0006D88C(flow, request);
                }
            }
        }
    }
}
