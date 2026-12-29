//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_000031D0.cpp
// file: src/main/unsorted/f_DllStatus_000031D0__DllStatus_0x000031D0.cpp
#include "types.h"
#include "DllStatus/upstream/f_DllStatus_000031D0.h"

// The lists of moves of the status screen: a dragged entry and the four entries' panes. All names are guesses.

extern "C" {
extern const Unk_DllStatus_MoveButtons data_DllStatus_00010C94;
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_000003C8(void*);
u32 f_DllStatus_00000458(void* order, u32 at);
u32 f_DllStatus_00000488(void*, void*, u32, u32);
u32 f_DllStatus_00000490(void* order, u32 at);
void f_DllStatus_000087B0(Unk_DllStatus_MoveList* self, u32 from, u32 to);
}

//! DllStatus:0x000031D0 f_DllStatus_000031D0
// puts the dragged entry between the first and the last place
static f32 Clamp(Unk_DllStatus_MoveList* self, f32 to) {
    f32 top = self->m_home[0].y;
    to = to <= top ? to : top;
    f32 bottom = self->m_home[3].y;
    to = to >= bottom ? to : bottom;
    return to;
}

// which of the four entries is touched
static bool FindTouched(const Unk_DllStatus_MoveButtons& buttons, u32 hit, u32* at) {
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

static u32 GetPlace(Unk_DllStatus_MoveList* self, u32 at) {
    return f_DllStatus_00000458(self->m_order, at);
}

static void SwapTouched(Unk_DllStatus_MoveList* self, u32 at) {
    u32 i;
    Unk_DllStatus_MoveButtons buttons = data_DllStatus_00010C94;  // needed for the match
    void* layout = f_DllStatus_00000200(self, 0);
    u32 hit = f_DllStatus_00000488(f_DllStatus_000003C8(self), layout, 0x7c, 1);
    if (!FindTouched(buttons, hit, &i)) {
        return;
    }
    at = GetPlace(self, at);
    u32 move = f_DllStatus_00000490(self->m_order, i);
    if (at != i && self->m_moves[move] != 0) {
        f_DllStatus_000087B0(self, at, i);
    }
}

extern "C" void f_DllStatus_000031D0(Unk_DllStatus_MoveList* self, u32, s32 y, u32 at) {
    f32 to = self->m_startY + (self->m_touchY - y);
    self->m_place[at].y = Clamp(self, to);
    SwapTouched(self, at);
}
