// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersRequest.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that file requests. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

//! DllBattle:0x000AEE18 f_DllBattle_000AEE18
extern "C" void f_DllBattle_000AEE18(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x1E) == 7) {
        u8 target = f_DllBattle_00071668(3);
        if (target != 0x1F) {
            Btl_RequestCondition* request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_4 = 7;
            request->unk_F = target;
            request->unk_8 = f_DllBattle_0007CD74(pokemon);
            request->unk_C = 1;
            request->unk_D = 1;
            f_DllBattle_00051210(&request->text, 2, 0x14A);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_000511D8(&request->text, factor->GetM38());
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000AF13C f_DllBattle_000AF13C
extern "C" void f_DllBattle_000AF13C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), 9) == 0) {
        Btl_RequestBytes* first = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        first->unk_4 = 9;
        first->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, first);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x3EF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000AF324 f_DllBattle_000AF324
extern "C" void f_DllBattle_000AF324(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestCondition* request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
    request->unk_4 = 4;
    request->unk_8 = f_DllBattle_000657BC(4);
    request->unk_C = 0;
    request->unk_F = pokemon;
    request->text.unk_8 = factor->GetM38();
    f_DllBattle_00051210(&request->text, 2, 0x102);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B0798 f_DllBattle_000B0798
extern "C" void f_DllBattle_000B0798(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x407);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
    *work = 0;
}

//! DllBattle:0x000B1334 f_DllBattle_000B1334
extern "C" void f_DllBattle_000B1334(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestBytes* first = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x11, pokemon));
    first->unk_4 = pokemon;
    f_DllBattle_0006D88C(flow, first);
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x3F8);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B1898 f_DllBattle_000B1898
extern "C" void f_DllBattle_000B1898(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    f_DllBattle_00058C4C(flow, pokemon);
    Btl_RequestCondition* request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
    request->unk_4 = 0x22;
    request->unk_F = pokemon;
    request->unk_8 = f_DllBattle_000502EC(0x78);
    f_DllBattle_00051210(&request->text, 2, 0x40A);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B1B04 f_DllBattle_000B1B04
extern "C" void f_DllBattle_000B1B04(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00051254(user) == 0) {
        Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 0x10);
        f_DllBattle_00051210(&request->text, 2, 0x398);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B2368 f_DllBattle_000B2368
extern "C" void f_DllBattle_000B2368(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x404);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B298C f_DllBattle_000B298C
extern "C" void f_DllBattle_000B298C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x3F5);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, request);
        *work = 0;
    }
}

//! DllBattle:0x000B2BC8 f_DllBattle_000B2BC8
extern "C" void f_DllBattle_000B2BC8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x407);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
    *work = 0;
}

//! DllBattle:0x000B2CA4 f_DllBattle_000B2CA4
extern "C" void f_DllBattle_000B2CA4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_000B1334(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x000B3204 f_DllBattle_000B3204
extern "C" void f_DllBattle_000B3204(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_000B1898(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x000B4B10 f_DllBattle_000B4B10
extern "C" void f_DllBattle_000B4B10(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x3F5);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B4C54 f_DllBattle_000B4C54
extern "C" void f_DllBattle_000B4C54(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (*work <= 0) {
        return;
    }
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    *work = 0;
    f_DllBattle_00022534(flow, pokemon);
    Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
    request->unk_4 = 1;
    f_DllBattle_00051210(&request->text, 2, 0xDB);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B4D78 f_DllBattle_000B4D78
extern "C" void f_DllBattle_000B4D78(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    if (f_DllBattle_000AD970(f_DllBattle_00071668(0x12)) != 0 && f_DllBattle_0006B618(0x41, 1) != 0) {
        u16 item = factor->GetM38();
        u32 move = f_DllBattle_00071668(0x12);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x4AE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, item);
        f_DllBattle_000511D8(&request->text, move);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BC3C8 f_DllBattle_000BC3C8
extern "C" void f_DllBattle_000BC3C8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Btl_RequestValue* request = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x2F, pokemon));
    request->unk_6 = f_DllBattle_00071668(6);
    request->unk_4 = factor->GetM38() == 0x1FD ? 0x2C7 : 0x2C8;
    f_DllBattle_0006D88C(flow, request);
}
