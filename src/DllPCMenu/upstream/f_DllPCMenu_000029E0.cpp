// from lovinitvernon/oras-decomp (CC0), src/DllPCMenu/unsorted/f_DllPCMenu_000029E0.cpp
// file: src/main/unsorted/f_DllPCMenu_000029E0__DllPCMenu_0x000029E0.cpp
// The classes keep the game's names where those are known; every member and Unk_ name is a guess.
#include "types.h"
#include "DllPCMenu/upstream/f_DllPCMenu_000029E0_classes.h"

//! DllPCMenu:0x000029E0 f_DllPCMenu_000029E0
extern "C" u32 f_DllPCMenu_000004F8(Unk_PCMenuManager* manager);
extern "C" u8 f_DllPCMenu_00000500(void* flags, u32 flag);
extern "C" u8 f_DllPCMenu_00000508(void* boxes, u32 index);
extern "C" u8 f_DllPCMenu_00000510(void* records, u32 index);
extern "C" u32 f_DllPCMenu_000029E0(Unk_PCMenuProc* self, Unk_PCMenuParam* param) {
    Unk_PCMenuState* state = &self->m_work->m_state;
    state->m_manager = param->m_manager;
    state->m_user = f_DllPCMenu_000004F8(state->m_manager);
    Unk_PCMenuGame* game = state->m_manager->m_game;
    state->unk_C = f_DllPCMenu_00000500(game->m_save->m_flags, 0xAA2);
    state->unk_11 = f_DllPCMenu_00000500(game->m_save->m_flags, 0xBC1);
    void* boxes = game->m_save->m_boxes;
    state->unk_D = f_DllPCMenu_00000508(boxes, 0);
    state->unk_E = f_DllPCMenu_00000508(boxes, 1);
    state->unk_F = f_DllPCMenu_00000510(game->m_save->m_records, 0);
    state->unk_10 = f_DllPCMenu_00000510(game->m_save->m_records, 1);
    return 1;
}

