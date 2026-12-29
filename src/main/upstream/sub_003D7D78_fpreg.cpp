//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003D7D78.cpp
// file: src/main/unsorted/sub_003D7D78__0x003D7D78.cpp
// All names here are guesses.
#include "types.h"
#include "Vec3.h"
#include "main/upstream/sub_003D7D78_classes.h"

//! 0x003D7D78 sub_003D7D78
extern "C" void* sub_0019C360(Unk_MenuSystem*);
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" void* sub_0019BF60(Unk_MenuSystem*);
extern "C" void sub_003F5B1C(void*);
extern "C" void sub_0019C468(Unk_MenuItem*, u16);
extern "C" u32 sub_0019C440(Unk_MenuItem*, u16);
extern "C" u32 sub_003D6C64(Unk_MenuItem*, Unk_MenuWork*);
extern "C" void sub_0019C470(void*);
extern "C" void sub_001E7214(void*);
extern "C" void sub_003F63EC(void*);
static void SetClosed(Unk_MenuFlow* flow, bool on) {
    flow->m_closed = on ? 1 : 0;
}

extern "C" u32 sub_003D7D78(Unk_FieldMenu_sub_003D7D78* me, Unk_MenuWork* work) {
    u32 done = 0;
    Unk_MenuSystem* system = work->m_system;
    void* sound = sub_0019C360(system);
    switch (me->m_step) {
    case 0:
        me->m_item = system->m_item;
        if (me->m_item == 0) {
            sub_0011F074(0, 0, 0);
        }
        if (me->m_keep == 0) {
            sub_003F5B1C(sub_0019BF60(system));
        }
        if (me->m_openFirst == 1) {
            sub_0019C468(me->m_item, me->m_first);
        }
        me->m_step++;
        break;
    case 1:
        if (sub_0019C440(me->m_item, me->m_next)) {
            sub_0019C468(me->m_item, me->m_next);
            me->m_step = 2;
            break;
        }
        switch (sub_003D6C64(me->m_item, work)) {
        case 0:
            break;
        case 1:
            if (sound != 0) {
                sub_0019C470(sound);
            }
            me->m_step = 2;
            break;
        case 2:
            if (sound != 0) {
                sub_0019C470(sound);
            }
            me->m_step = 3;
            break;
        }
        break;
    case 2: {
        Unk_MenuHolder* holder = work->m_global->m_holder;
        Unk_MenuFlow* flow = holder->m_flow;
        if (flow == 0) {
            sub_003F63EC(sub_0019BF60(system));
        } else {
            holder->m_flow = 0;
            SetClosed(flow, true);
            sub_001E7214(work->unk_18);
            if (sound != 0) {
                sub_0019C470(sound);
            }
        }
        done = 1;
        break;
    }
    case 3:
        done = 1;
        break;
    }
    return done;
}

