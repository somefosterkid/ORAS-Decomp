//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_00002FA4.cpp
// file: src/main/unsorted/f_DllShinkaDemo_00002FA4__DllShinkaDemo_0x00002FA4.cpp
#include "types.h"
#include "DllShinkaDemo/upstream/f_DllShinkaDemo_00002FA4_classes.h"

//! DllShinkaDemo:0x00002FA4 f_DllShinkaDemo_00002FA4
extern "C" {
extern const Unk_Step data_DllShinkaDemo_00004000[0x17];
extern const u32 data_DllShinkaDemo_000040B8;
void f_DllShinkaDemo_00000708(void* window, u32 slot, u32 waza);
void f_DllShinkaDemo_00002228(Unk_AskForget* me, Unk_Step step);
void f_DllShinkaDemo_00000488(void* window, u32 messages, u32 words);
void f_DllShinkaDemo_00000750(void* window, u32, u32 pane, u32 line, u32);
void f_DllShinkaDemo_00000490(void* window, u32, u32 pane, u32 on);
u32 f_DllShinkaDemo_00000540(void* window, u32);
void f_DllShinkaDemo_00000548(void* cursor, u32 layout, u32 table);
void f_DllShinkaDemo_00000468(void* cursor, u32 on);
u32 f_DllShinkaDemo_000019B0(Unk_AskForget* me, Unk_DemoOwner* owner);
u32 f_DllShinkaDemo_00000740(void* window, u32, u32 id);
void f_DllShinkaDemo_00000510(void* window, u32 slot, u32 pokemon);
}
static void Name(Unk_DemoOwner* owner, u32 slot, u16 waza) { f_DllShinkaDemo_00000708(owner->m_screen->m_work->m_window, slot, waza); }

static void Say(Unk_AskForget* me, Unk_Step step, u8 wait, u32 message) {
    f_DllShinkaDemo_00002228(me, step);
    me->m_isWaiting = wait;
    me->m_message = message;
}

static void Restart(Unk_AskForget* me, Unk_Step next) {
    me->m_state = 0;
    me->m_next = next;
}

static void Close(Unk_AskForget* me, Unk_DemoOwner* owner) {
    Unk_ScreenWork_f_DllShinkaDemo_00002FA4* work = owner->m_screen->m_work;
    f_DllShinkaDemo_00000490(work->m_window, 1, 0xc, 0);
    f_DllShinkaDemo_00000490(work->m_window, 1, 0x12, 0);
    f_DllShinkaDemo_00000468(work->m_cursor, 0);
    me->m_state = 4;
}

static void Open(Unk_DemoOwner* owner, u16 waza) {
    Unk_ScreenWork_f_DllShinkaDemo_00002FA4* work = owner->m_screen->m_work;
    f_DllShinkaDemo_00000488(work->m_window, work->m_messageSet, work->m_wordSet);
    f_DllShinkaDemo_00000708(work->m_window, 0, waza);
    f_DllShinkaDemo_00000750(work->m_window, 1, 0x1a, 5, 0);
    f_DllShinkaDemo_00000750(work->m_window, 1, 0x18, 6, 0);
    f_DllShinkaDemo_00000490(work->m_window, 1, 0xc, 1);
    f_DllShinkaDemo_00000490(work->m_window, 1, 0x12, 1);
    f_DllShinkaDemo_00000548(work->m_cursor, f_DllShinkaDemo_00000540(work->m_window, 1), data_DllShinkaDemo_000040B8);
    f_DllShinkaDemo_00000468(work->m_cursor, 1);
}

static bool IsDone(Unk_DemoOwner* owner) {
    Unk_ScreenWork_f_DllShinkaDemo_00002FA4* work = owner->m_screen->m_work;
    for (s32 i = 0; i < 2; i++) {
        if (f_DllShinkaDemo_00000740(work->m_window, 1, i + 0xa) == 0) {
            return false;
        }
    }
    return true;
}

extern "C" void f_DllShinkaDemo_00002FA4(Unk_AskForget* me, Unk_DemoOwner* owner) {
    switch (me->m_state) {
    case 0:
        Name(owner, 1, me->m_waza);
        Say(me, data_DllShinkaDemo_00004000[0x13], 1, 7);
        me->m_state++;
        break;
    case 1:
        Open(owner, me->m_waza);
        me->m_answer = 0;
        me->m_state++;
        break;
    case 2: {
        u32 answer = f_DllShinkaDemo_000019B0(me, owner);
        if (answer == 1) {
            me->m_state = 3;
        } else if (answer == 5) {
            Close(me, owner);
        }
        break;
    }
    case 3:
        if (IsDone(owner)) {
            Close(me, owner);
        }
        break;
    case 4:
        if (me->m_answer == 1) {
            Restart(me, data_DllShinkaDemo_00004000[10]);
        } else {
            f_DllShinkaDemo_00000510(owner->m_screen->m_work->m_window, 0, owner->m_pokemon);
            Name(owner, 1, me->m_waza);
            Say(me, data_DllShinkaDemo_00004000[0x13], 1, 8);
            me->m_state = 5;
        }
        break;
    case 5:
        Restart(me, data_DllShinkaDemo_00004000[8]);
        break;
    }
}

