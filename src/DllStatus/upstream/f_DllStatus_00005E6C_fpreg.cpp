//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_00005E6C.cpp
// file: src/main/unsorted/f_DllStatus_00005E6C__DllStatus_0x00005E6C.cpp
#include "types.h"
#include "DllStatus/upstream/f_DllStatus_00005E6C.h"

// The lists of moves of the status screen: a dragged entry and the four entries' panes. All names are guesses.

extern "C" {
extern const Unk_DllStatus_MoveButtons_f_DllStatus_00005E6C data_DllStatus_00010D6C;
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_000003C8(void*);
u32 f_DllStatus_00000458(void* order, u32 at);
u32 f_DllStatus_00000488(void*, void*, u32, u32);
u32 f_DllStatus_00000490(void* order, u32 at);
void f_DllStatus_0000865C(Unk_DllStatus_MoveList_f_DllStatus_00005E6C* self, u32 from, u32 to);
}

//! DllStatus:0x00005E6C f_DllStatus_00005E6C
// puts the dragged entry between the first and the last place
static f32 Clamp(Unk_DllStatus_MoveList_f_DllStatus_00005E6C* self, f32 to) {
    f32 top = self->m_home[0].y;
    to = to <= top ? to : top;
    f32 bottom = self->m_home[3].y;
    to = to >= bottom ? to : bottom;
    return to;
}

// which of the four entries is touched
static bool FindTouched(const Unk_DllStatus_MoveButtons_f_DllStatus_00005E6C& buttons, u32 hit, u32* at) {
    if (buttons.m_first == hit) {
        *at = 0;
    } else if (buttons.m_second == hit) {
        *at = 1;
    } else if (buttons.m_third == hit) {
        *at = 2;
    } else if (buttons.m_fourth == hit) {
        *at = 3;
    } else {
        return false;
    }
    return true;
}

static u32 GetPlace(Unk_DllStatus_MoveList_f_DllStatus_00005E6C* self, u32 at) {
    return f_DllStatus_00000458(self->m_order, at);
}

static void SwapTouched(Unk_DllStatus_MoveList_f_DllStatus_00005E6C* self, u32 at) {
    u32 i;
    Unk_DllStatus_MoveButtons_f_DllStatus_00005E6C buttons = data_DllStatus_00010D6C;  // needed for the match
    void* layout = f_DllStatus_00000200(self, 0);
    u32 hit = f_DllStatus_00000488(f_DllStatus_000003C8(self), layout, 0x7c, 1);
    if (!FindTouched(buttons, hit, &i)) {
        return;
    }
    at = GetPlace(self, at);
    u32 move = f_DllStatus_00000490(self->m_order, i);
    if (at != i && self->m_moves[move] != 0) {
        f_DllStatus_0000865C(self, at, i);
    }
}

extern "C" void f_DllStatus_00005E6C(Unk_DllStatus_MoveList_f_DllStatus_00005E6C* self, u32, s32 y, u32 at) {
    f32 to = self->m_startY + (self->m_touchY - y);
    self->m_place[at].y = Clamp(self, to);
    SwapTouched(self, at);
}
