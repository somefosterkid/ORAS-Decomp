// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000BDF0.cpp
// file: src/main/unsorted/f_DllStatus_0000BDF0__DllStatus_0x0000BDF0.cpp
#include "types.h"
#include "DllStatus/upstream/f_DllStatus_0000BDF0.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllStatus:0x0000BDF0 f_DllStatus_0000BDF0
struct Unk_StatusMessage;
extern "C" bool f_DllStatus_00000AE0(void* screen);
extern "C" void* f_DllStatus_00000910();
extern "C" void* f_DllStatus_00000918(void* game);
extern "C" bool f_DllStatus_00000AE8(void* manager, u32 id);
extern "C" void f_DllStatus_00000938(void* manager, u32 id);
extern "C" void f_DllStatus_00000AF0(Unk_StatusMessage* message);
extern "C" void f_DllStatus_00000AF8(Unk_StatusMessage* message);
extern "C" Unk_StatusMessage* f_DllStatus_00000B00(Unk_StatusMessage* message);
extern "C" void f_DllStatus_00000328(void* memory);
struct Unk_DllStatus_StatusProcess;
extern "C" void f_DllStatus_0000E538();
template <class T>
static inline void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

static Unk_DllStatus_Result Finish(Unk_DllStatus_StatusProcess* me) {
    Unk_DllStatus_Result result;
    result.m_done = f_DllStatus_00000AE0(me->m_shared->m_screen);
    if (result.m_done) {
        void* manager = f_DllStatus_00000918(f_DllStatus_00000910());
        if (f_DllStatus_00000AE8(manager, 1)) {
            f_DllStatus_00000938(manager, 1);
        }
    }
    return result;
}

extern "C" u32 f_DllStatus_0000BDF0(Unk_DllStatus_StatusProcess* me) {
    switch (me->m_step) {
    case 0: {
        if (Finish(me).m_done) {
            me->m_step++;
        }
        break;
    }
    case 1:
        Drop(me->unk_48);
        Drop(me->unk_4C);
        Drop(me->unk_50);
        Drop(me->unk_58);
        Drop(me->unk_5C);
        Drop(me->unk_60);
        Drop(me->unk_64);
        if (me->m_view != 0) {
            me->m_view->Release();
            me->m_view = 0;
        }
        Drop(me->m_shared);
        Drop(me->m_list);
        Drop(me->unk_74);
        f_DllStatus_00000AF0(me->m_message);
        f_DllStatus_00000AF8(me->m_message);
        if (me->m_message != 0) {
            f_DllStatus_00000328(f_DllStatus_00000B00(me->m_message));
            me->m_message = 0;
        }
        f_DllStatus_0000E538();
        return 1;
    }
    return 0;
}
