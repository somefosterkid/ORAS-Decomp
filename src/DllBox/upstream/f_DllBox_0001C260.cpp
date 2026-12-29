// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_0001C260.cpp
#include "DllBox/upstream/f_DllBox_0001C260.h"
#include "DllBox/upstream/f_DllBox_0001C260_classes.h"

//! DllBox:0x0001C260 f_DllBox_0001C260
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

extern "C" {
void f_DllBox_00000260(void* memory);
bool f_DllBox_00000848(void* part);
bool f_DllBox_00000850(void* part);
void f_DllBox_00000858(void* part);
void f_DllBox_00000860(void* system);
void f_DllBox_00000868(void* system);
void f_DllBox_00000870(void* system);
void f_DllBox_00000878(void* system);
void f_DllBox_00000880(void* system);
}
extern "C" bool f_DllBox_0001C260(Unk_BoxGraphics* me) {
    if (me->system == 0) {
        return true;
    }
    if (me->unk_18 != 0) {
        if (!f_DllBox_00000848(me->unk_18)) {
            return false;
        }
        SafeDelete(me->unk_18);
    }
    if (me->unk_14 != 0) {
        if (!f_DllBox_00000850(me->unk_14)) {
            return false;
        }
        SafeDelete(me->unk_14);
    }
    if (me->unk_2C != 0) {
        f_DllBox_00000260(me->unk_2C);
        me->unk_2C = 0;
    }
    if (me->screen != 0) {
        me->screen->Close();
    }
    f_DllBox_00000858(me->unk_34);
    delete me->unk_34;
    f_DllBox_00000860(me->system);
    f_DllBox_00000868(me->system);
    f_DllBox_00000870(me->system);
    f_DllBox_00000878(me->system);
    f_DllBox_00000880(me->system);
    delete me->system;
    me->system = 0;
    return true;
}

