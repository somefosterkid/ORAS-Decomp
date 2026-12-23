#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CA5E8 f_DllBattle_000CA5E8
extern "C" void f_DllBattle_000CA5E8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u16 move;
    int message;
    u8 before;
    u8 form;
    Unk_DllBattle_PokeParam* user;
    if ((f_DllBattle_00071668(3) == pokemon) && (user = f_DllBattle_00058C4C(flow, pokemon), (((user->m_c - 0x200) - 0xA9) == 0))) {
        move = f_DllBattle_00071668(0x12);
        form = user->m_153;
        before = form;
        if (move == 0x24C) {
            form = 0;
        } else if (f_DllBattle_00000438(move) != 0) {
            form = 1;
        }
        if (before != form) {
            if (form == 0) {
                message = 0xFD;
            } else {
                message = 0xFC;
            }
            Btl_RequestBytesText *request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
            request->unk_4 = pokemon;
            request->unk_5 = form;
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 1, (u16) message);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
