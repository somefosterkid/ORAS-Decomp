//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_000071AC.cpp
#include "DllPuzzle/upstream/f_DllPuzzle_000071AC.h"
extern "C" {
extern const Unk_DllPuzzle_MenuParam data_DllPuzzle_0000EF30[];
extern const Unk_DllPuzzle_MenuItem data_DllPuzzle_0000EF68[];
extern const Unk_DllPuzzle_MenuItem data_DllPuzzle_0000EF78;
extern const Unk_DllPuzzle_MenuItem data_DllPuzzle_0000EF88[];
extern const Unk_DllPuzzle_MenuItem data_DllPuzzle_0000EFB8[];
extern const Unk_DllPuzzle_MenuItem data_DllPuzzle_0000EFC8;
void* f_DllPuzzle_00000288(u32 size, void* heap);
void f_DllPuzzle_00000590(t_DllPuzzle_00000580* menu, const Unk_DllPuzzle_MenuItem* item, u32 a);
void f_DllPuzzle_00000598(void* messages, u32 id, t_DllPuzzle_00000588* out);
void f_DllPuzzle_000005A0(t_DllPuzzle_00000580* menu, u32 index, u32 a, t_DllPuzzle_00000588* text);
void f_DllPuzzle_000005A8(t_DllPuzzle_00000580* menu);
}
//! DllPuzzle:0x000071AC f_DllPuzzle_000071AC
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllPuzzle_00000288(size, heap);
}

extern "C" t_DllPuzzle_00000580* f_DllPuzzle_000071AC(Unk_DllPuzzle_PuzzleOwner* me, u32 kind) {
    Unk_DllPuzzle_PuzzleSystem* system = me->m_system;
    void* heap = system->m_heap;
    void* messages = system->m_messages;
    Unk_DllPuzzle_MenuParam param = data_DllPuzzle_0000EF30[kind];
    if (kind == 1 && *me->m_system->m_mode == 3) {
        param.m_offsetX = -30;
        param.m_rows = 2;
    }
    t_DllPuzzle_00000580* menu = new (heap) t_DllPuzzle_00000580(heap, &param);
    t_DllPuzzle_00000588 text(0x80, heap);
    switch (kind) {
    case 0:
        f_DllPuzzle_00000590(menu, data_DllPuzzle_0000EF68, 0);
        f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF78, 0);
        f_DllPuzzle_00000598(messages, 0x3B, &text);
        f_DllPuzzle_000005A0(menu, 0, 0, &text);
        f_DllPuzzle_00000598(messages, 0x3C, &text);
        f_DllPuzzle_000005A0(menu, 1, 0, &text);
        break;
    case 1:
        if (*me->m_system->m_mode == 3) {
            f_DllPuzzle_00000590(menu, data_DllPuzzle_0000EFB8, 0);
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EFC8, 0);
            f_DllPuzzle_00000598(messages, 0x40, &text);
            f_DllPuzzle_000005A0(menu, 0, 0, &text);
            f_DllPuzzle_00000598(messages, 0x41, &text);
            f_DllPuzzle_000005A0(menu, 1, 0, &text);
        } else {
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF88[0], 0);
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF88[1], 0);
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF88[2], 0);
            f_DllPuzzle_00000598(messages, 0x3F, &text);
            f_DllPuzzle_000005A0(menu, 0, 0, &text);
            f_DllPuzzle_00000598(messages, 0x40, &text);
            f_DllPuzzle_000005A0(menu, 1, 0, &text);
            f_DllPuzzle_00000598(messages, 0x41, &text);
            f_DllPuzzle_000005A0(menu, 2, 0, &text);
        }
        break;
    }
    f_DllPuzzle_000005A8(menu);
    return menu;
}
