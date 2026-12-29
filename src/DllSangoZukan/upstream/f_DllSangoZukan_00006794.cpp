// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00006794.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_00006794.h"
//! DllSangoZukan:0x00006794 f_DllSangoZukan_00006794
static void Next(u32& step) { step++; }

static void Close(Z_Search* me) {
    switch (me->step) {
    case 0:
        f_DllSangoZukan_000199CC(me->owner->list, 3);
        f_DllSangoZukan_000197CC(me->owner->list, 2);
        f_DllSangoZukan_0001828C(me);
        Next(me->step);
        break;
    case 1:
        f_DllSangoZukan_00000338(2, 4);
        Next(me->step);
        break;
    case 2:
        if (f_DllSangoZukan_00000300()) {
            me->SetState(3);
        }
        break;
    }
}

static void RunPage(Z_Search* me) {
    switch (me->page) {
    case 0:
        f_DllSangoZukan_00005820(me);
        break;
    case 1:
        f_DllSangoZukan_00006CDC(me);
        break;
    case 2:
        f_DllSangoZukan_00008224(me);
        break;
    }
}

extern "C" u32 f_DllSangoZukan_00006794(Z_Search* me) {
    switch (me->state) {
    case 1:
        break;
    case 2:
        Close(me);
        break;
    case 3:
        RunPage(me);
        break;
    case 4:
        switch (me->step) {
        case 0:
            f_DllSangoZukan_000003D8(2, 0, 4, 0);
            me->step++;
            break;
        case 1:
            if (f_DllSangoZukan_00000300()) {
                me->owner->first = me->first;
                me->owner->second = me->second;
                me->SetState(0);
            }
            break;
        }
        break;
    }
    if (me->view != 0) {
        f_DllSangoZukan_000004D8(me->view);
    }
    return 1;
}
