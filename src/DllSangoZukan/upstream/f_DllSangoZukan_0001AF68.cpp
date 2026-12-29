// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0001AF68.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_0001AF68.h"
extern "C" {
bool f_DllSangoZukan_00000300();
bool f_DllSangoZukan_000002F8(void*, u32);
void f_DllSangoZukan_00000320(void*, u32, u32);
void f_DllSangoZukan_00000330(void*, u32, u32);
void f_DllSangoZukan_000003D8(u32 a, u32 b, u32 c, u32 d);
void f_DllSangoZukan_00000A70(void* save, u32 number);
void f_DllSangoZukan_000197A0(void* list, u32 on);
}
//! DllSangoZukan:0x0001AF68 f_DllSangoZukan_0001AF68
static void Finish(Z_Page* me) {
    me->owner->entries.first = me->first;
    me->owner->entries.second = me->second;
    me->SetState(0);
}

extern "C" void f_DllSangoZukan_0001AF68(Z_Page* me) {
    if (me->step == 0) {
        f_DllSangoZukan_00000A70(me->owner->game->save->m_13648, me->owner->entries.Current());
    }
    if (me->first == 2) {
        switch (me->step) {
        case 0:
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 4, 0);
                }
                f_DllSangoZukan_00000320(me->window, 2, 0);
                f_DllSangoZukan_00000330(me->window, 2, 1);
                me->step++;
            }
            break;
        case 1:
            if (f_DllSangoZukan_000002F8(me->window, 2) && f_DllSangoZukan_00000300()) {
                f_DllSangoZukan_000197A0(me->owner->list, 0);
                Finish(me);
            }
            break;
        }
    } else if (me->first == 4) {
        if (me->step == 0) {
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 4, 0);
                }
                f_DllSangoZukan_000003D8(1, 0, 4, 0);
                me->step++;
            }
        } else if (f_DllSangoZukan_00000300()) {
            f_DllSangoZukan_000197A0(me->owner->list, 0);
            Finish(me);
        }
    } else if (me->first == 0) {
        if (me->step == 0) {
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 4, 0);
                }
                f_DllSangoZukan_000003D8(1, 4, 4, 0);
                me->step++;
            }
        } else if (f_DllSangoZukan_00000300()) {
            Finish(me);
        }
    } else {
        if (me->step == 0) {
            if (me->mode == 5 || me->mode == 0) {
                if (me->mode == 5) {
                    f_DllSangoZukan_000003D8(0, 0, 8, 0);
                }
                f_DllSangoZukan_000003D8(1, 0, 8, 0);
                me->step++;
            }
        } else if (f_DllSangoZukan_00000300()) {
            Finish(me);
        }
    }
}
