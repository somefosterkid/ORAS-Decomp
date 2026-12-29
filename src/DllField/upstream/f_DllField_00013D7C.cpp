// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00013D7C.cpp
// file: src/main/unsorted/f_DllField_00013D7C__DllField_0x00013D7C.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00013D7C.h"

// Steps, input and choices of field menus. All names but the namespaces are guesses.

extern "C" {
void f_DllField_000003F8(void*, u32);
bool f_DllField_00000308(void*, u32, u32);

void f_DllField_0009228C(void*);
bool f_DllField_00000550();
void f_DllField_00000568(u32, u32, u32, u32);
void f_DllField_00000270(void*);
}

extern "C" {
}

//! DllField:0x00013D7C f_DllField_00013D7C
static bool IsOpen(Unk_DllField_StepView* view, u32 kind) {
    return f_DllField_00000308(view->unk_5C, kind, view->unk_8C);
}

static inline void SetStep(Unk_DllField_Receive* me, u8 step) {
    me->m_step = step;
}

static inline void WaitFade(Unk_DllField_Receive* me, u8 next) {
    if (f_DllField_00000550()) {
        me->m_step = next;
    }
}

static inline void End(Unk_DllField_Receive* me) {
    if (me->m_view != 0) {
        me->m_view->Close();
        me->m_view = 0;
    }
    f_DllField_00000270(me->m_heap);
}

static bool Step(Unk_DllField_Receive* me) {
    switch (me->m_step) {
    case 0:
        f_DllField_0009228C(me);
        break;
    case 1: {
        bool open = IsOpen(me->m_view, 1);
        f_DllField_000003F8(me->m_view, open);
        if (me->m_done) {
            f_DllField_00000568(1, 4, 1, 0);
            SetStep(me, 2);
        }
        break;
    }
    case 2:
        WaitFade(me, 3);
        break;
    case 3:
        End(me);
        SetStep(me, 4);
    case 4:
        return false;
    }
    return true;
}

extern "C" bool f_DllField_00013D7C(Unk_DllField_Receive* me) {
    bool running = Step(me);
    if (me->m_view != 0) {
        me->m_view->Draw();
    }
    return running;
}
