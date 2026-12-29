//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_00009D18.cpp
// file: src/main/unsorted/f_DllPokeList_00009D18__DllPokeList_0x00009D18.cpp
#include "DllPokeList/upstream/Operator.h"
#include "DllPokeList/upstream/f_DllPokeList_00009D18.h"

// Steps of the pokemon list's operators. All names are guesses, only the offsets are the game's.

extern "C" {
extern const Unk_DllPokeList_ListNature data_DllPokeList_000116E8[6];
void* f_DllPokeList_000001A4(void* a, u32 b);
void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
bool f_DllPokeList_00000454(void* a, void* b, u32 pane);
}

//! DllPokeList:0x00009D18 f_DllPokeList_00009D18
static u32 GetOrder(Unk_ListState* state, u8 at) {
    u32 place = at;
    if (place >= 8) {
        f_DllPokeList_00000264(0, 0, 0);
        place = 0;
    }
    return state->m_order[place];
}

static bool IsShown(Unk_ListDrawer* drawer, u32 number) {
    if (number >= 6) {
        f_DllPokeList_00000264(0, 0, 0);
        number = 0;
    }
    return f_DllPokeList_00000454(drawer->unk_14, f_DllPokeList_000001A4(drawer->m_layout->unk_C, 0),
                                  data_DllPokeList_000116E8[number].m_pane);
}

static bool IsSwapShown(const Unk_DllPokeList_ListView* view) {
    Unk_ListState* state = view->m_state;
    Unk_ListDrawer* drawer = view->m_drawer;
    u8 to = state->m_slots[1];
    u8 from = state->m_slots[0];
    u32 first = GetOrder(state, to);
    u32 second = GetOrder(state, from);
    return IsShown(drawer, first) && IsShown(drawer, second);
}

extern "C" bool f_DllPokeList_00009D18(Unk_DllPokeList_ListOwner* self) {
    return IsSwapShown(&self->m_view);
}
