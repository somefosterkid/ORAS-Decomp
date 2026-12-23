#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000C0824 f_DllBattle_000C0824
extern "C" void f_DllBattle_000C0824(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u8 value;
    u8 kind;
    Unk_DllBattle_PokeParam* user;
    u8 slot;
    if ((f_DllBattle_00071668(3) == pokemon) && (f_DllBattle_00071668(0x48) == 0) && (slot = f_DllBattle_00071668(6), (f_DllBattle_00025F9C(flow, pokemon, slot, 0x1E) != 0))) {
        user = f_DllBattle_00058C4C(flow, pokemon);
        f_DllBattle_000C4D28(flow, &kind, &value);
        switch (kind) {
        case 2: {
            Btl_RequestBytes *request = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x2C, pokemon));
            request->unk_4 = slot;
            request->unk_5 = 0x64;
            f_DllBattle_0006D88C(flow, request);
            break;
        }
        case 0: {
            Btl_RequestCondition *request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_F = slot;
            request->unk_4 = value;
            f_DllBattle_00050374(value, user, &request->unk_8, value);
            f_DllBattle_0006D88C(flow, request);
            return;
        }
        case 1: {
            Btl_RequestRank *request = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_C[0] = slot;
            request->unk_16 = 1;
            request->unk_4 = value;
            request->unk_17 = 0xFF;
            request->unk_18 = request->unk_18 | 4;
            f_DllBattle_0006D88C(flow, request);
            return;
        }
        }
    }
}
