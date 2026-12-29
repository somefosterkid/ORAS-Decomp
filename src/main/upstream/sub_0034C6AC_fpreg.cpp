//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034C6AC.cpp
#include "main/upstream/sub_0034C6AC.h"
extern "C" {
bool sub_004C79F8(const void* data);
u32 sub_004C794C(const void* data);
u32 sub_004C7974(const void* data);
bool sub_0034BFB4(Unk_main_TouchButton* me);
bool sub_0034CB64(Unk_main_TouchButton* me);
bool sub_004C8B14(void* layout);
bool sub_004C89BC(void* layout, u32 x, u32 y, u32 pane);
void sub_0034C998(Unk_main_TouchButton* me);
void sub_0034CA84(Unk_main_TouchButton* me);
bool sub_004C8FC4(void* layout, u32 animation);
bool sub_0016B670(void* layout, u32 animation);
bool sub_0012FAD8(void* layout, u32 animation);
void sub_0014EA9C(u32, u32, u32);
}
//! 0x0034C6AC sub_0034C6AC
static void TellCancelled(Unk_main_TouchButton* me) {
    Unk_main_Listener* listener = me->listener;
    me->cancelled = true;
    if (listener != 0) {
        listener->Cancelled(me->owner);
    }
}

static void TellReleased(Unk_main_TouchButton* me) {
    Unk_main_Listener* listener = me->listener;
    me->released = true;
    if (listener != 0) {
        listener->Released(me->owner);
    }
}
static bool Contains(Unk_main_TouchButton* me, u32 x, u32 y) {
    return me->enabled && sub_004C8B14(me->layout) && sub_004C89BC(me->layout, x, y, me->pane);
}
extern "C" bool sub_0034C6AC(Unk_main_TouchButton* me, const void* touch) {
    bool down = false;
    u32 x = 0;
    u32 y = 0;
    if (touch == 0) {
        me->pressed = false;
    } else {
        down = sub_004C79F8(touch);
        x = sub_004C794C(touch);
        y = sub_004C7974(touch);
    }
    switch (me->step) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
        break;
    case 1:
        if (down) {
            if (sub_0034BFB4(me)) {
                me->pressed = false;
                sub_0034CB64(me);
                TellCancelled(me);
                me->step = 0;
                return true;
            }
            if (!me->pressed) {
                break;
            }
            if (Contains(me, x, y)) {
                if (!me->heldOnce && me->frames < me->limit) {
                    me->frames++;
                    if (me->frames >= me->limit && me->listener != 0) {
                        me->listener->Held(me->owner);
                    }
                }
                sub_0034C998(me);
                break;
            }
            me->pressed = false;
            sub_0034CB64(me);
            TellCancelled(me);
            me->step = 0;
            return true;
        }
        if (me->pressed) {
            if (sub_0034BFB4(me)) {
                me->pressed = false;
                sub_0034CB64(me);
                TellCancelled(me);
                me->step = 0;
                return true;
            }
            me->pressed = false;
            if (!sub_0034CB64(me) || !me->enabled) {
                break;
            }
            me->step = 2;
        } else {
            TellCancelled(me);
            me->step = 0;
            return true;
        }
    case 2:
        sub_0034CA84(me);
        if (me->late == 0) {
            TellReleased(me);
        }
        me->step = 3;
    case 3:
        if (me->animation != me->restAnimation && sub_004C8FC4(me->layout, me->animation)
        && sub_0016B670(me->layout, me->animation) && !sub_0012FAD8(me->layout, me->animation)) {
            break;
        }
        if (me->late == 1) {
            TellReleased(me);
        }
        me->step = 0;
        return true;
    }
    return false;
}
