// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_000140A4.cpp
// file: src/main/unsorted/f_DllBag_000140A4__DllBag_0x000140A4.cpp
#include "types.h"
#include "DllBag/upstream/f_DllBag_000140A4.h"

extern "C" {
void* f_DllBag_00000C80(Unk_DllBag_Game*);
void* f_DllBag_00000C88(Unk_DllBag_Game*);
u8 f_DllBag_00000C90(u8*, u32);
}

//! DllBag:0x000140A4 f_DllBag_000140A4
static void SetGame(Unk_DllBag_BagWork_f_DllBag_000140A4* work, Unk_DllBag_Game* game) {
    work->data.game = game;
    work->data.m_8 = game->m_40;
}

extern "C" bool f_DllBag_000140A4(Unk_DllBag_BagProc* proc, Unk_DllBag_Param* param) {
    Unk_DllBag_BagData& data = proc->work->data;  // needed for the match
    Unk_DllBag_Game* game = param->game;
    SetGame(proc->work, game);
    data.m_24 = f_DllBag_00000C80(data.game);
    data.m_28 = f_DllBag_00000C88(data.game);
    Unk_DllBag_Save* save = data.game->save;
    data.m_C = save->data->m_14E60;
    data.m_10 = save->data->m_13648;
    data.m_14 = save->data->m_1C8D4;
    data.m_18 = save->data->m_16AD0;
    data.m_1C = save->data->m_27ED8;
    data.m_20 = save->data->m_EF0;
    data.m_2C = f_DllBag_00000C90(save->data->m_13140, 0xBCF);
    u16 kind = reinterpret_cast<Unk_DllBag_Mode_f_DllBag_000140A4*>(save)->kind;
    if (kind == 1) {
        data.m_2D = 1;
    } else if (kind == 2) {
        data.m_2D = 2;
    } else {
        data.m_2D = 0;
        if (kind == 11) {
            data.m_2E = 1;
            return true;
        }
    }
    data.m_2E = 0;
    return true;
}
