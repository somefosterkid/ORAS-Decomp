//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

//! DllBattle:0x000BA2E8 f_DllBattle_000BA2E8
extern "C" u32 f_DllBattle_000A733C(u32 type, u8* list);
extern "C" void f_DllBattle_00000430(u8* to, const u8* from, u32 size);

static inline u16 Types(u32 a, u32 b, u32 c) {
    return (a & 0x1f) | (b & 0x1f) << 5 | (c & 0x1f) << 10;
}

extern "C" void f_DllBattle_000BA2E8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) != pokemon)
        return;
    u32 move = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(6))->GetM157();
    if (move == 0x12)
        return;
    u8* list = f_DllBattle_0005070C(flow, 0x12);
    u32 count = f_DllBattle_000A733C(move, list);
    if (count == 0)
        return;
    Unk_DllBattle_PokeParam* self = f_DllBattle_00058C4C(flow, pokemon);
    u32 i = 0;
    while (i < count) {
        if (f_DllBattle_00075DB4(self, list[i]) == 0) {
            i++;
        } else {
            int rest = count - i - 1;
            if (rest > 0)
                f_DllBattle_00000430(list + i, list + i + 1, rest);
            count--;
        }
    }
    if (count == 0)
        return;
    u8 type = list[f_DllBattle_000506F8(count)];
    Btl_RequestValue* req = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
    req->unk_6 = pokemon;
    req->unk_4 = Types(type, type, 0x12);
    f_DllBattle_0006D88C(flow, req);
}
