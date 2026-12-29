//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoIntro/unsorted/f_DllSangoIntro_000047A0.cpp
// file: src/main/unsorted/f_DllSangoIntro_000047A0__DllSangoIntro_0x000047A0.cpp
// All names in this file are guesses; the offsets are the game's.
#include "types.h"
#include "Vec3.h"
#include "DllSangoIntro/upstream/f_DllSangoIntro_000047A0_classes.h"

//! DllSangoIntro:0x000047A0 f_DllSangoIntro_000047A0
extern "C" {
void f_DllSangoIntro_0000425C(Unk_IntroNavi*);
void f_DllSangoIntro_00003420(Unk_IntroNavi*);
void f_DllSangoIntro_00003F30(Unk_IntroNavi*);
void* f_DllSangoIntro_00000608();
void f_DllSangoIntro_000006D8(void*, void*);
void f_DllSangoIntro_000006E0(void*, void*);
u32 f_DllSangoIntro_000006E8(void*, void*);
void f_DllSangoIntro_000006F0(void*, u32);
void f_DllSangoIntro_000006F8(void*, u32);
void f_DllSangoIntro_00000700(void*, u32);
u32 f_DllSangoIntro_00000708(void*);
void f_DllSangoIntro_00000710(void*, u32, u32);
u32 f_DllSangoIntro_00000718(void*, void*);
void f_DllSangoIntro_00000720(void*, void*);
}
static void Close(Unk_IntroNavi* me) {
    if (me->shown != 0) {
        void* manager = f_DllSangoIntro_00000608();
        f_DllSangoIntro_000006D8(manager, me->window);
        me->window = 0;
        f_DllSangoIntro_000006E0(manager, me->layout);
        me->layout = 0;
        me->shown = 0;
    }
}

static void GoTo(Unk_IntroNavi* me, s32 step) {
    me->step = step;
    me->count = 0;
}

static inline bool SetUpModel(Unk_IntroNavi* me) {
    if (me->loader != 0 && me->modelStep == 1 && f_DllSangoIntro_000006E8(me->loader, me->model)) {
        f_DllSangoIntro_000006F0(me->model, 0);
        f_DllSangoIntro_000006F8(me->model, 1);
        f_DllSangoIntro_00000700(me->model, 0);
        f_DllSangoIntro_00000710(me->model, 0, f_DllSangoIntro_00000708((*me->owner->body)->light));
        me->modelStep = 2;
        return true;
    }
    return me->modelStep == 2;
}

extern "C" void f_DllSangoIntro_000047A0(Unk_IntroNavi* me) {
    switch (me->step) {
    case 0:
    case 1:
    case 2:
    case 6:
        break;
    case 3:
        f_DllSangoIntro_0000425C(me);
        break;
    case 4:
        if (me->count == 1) {
            Close(me);
            GoTo(me, 9);
        } else {
            me->count++;
        }
        break;
    case 5:
        if (SetUpModel(me)) {
            GoTo(me, 6);
        }
        break;
    case 7:
        f_DllSangoIntro_00003F30(me);
        break;
    case 8:
        if (me->count == 1) {
            Close(me);
            f_DllSangoIntro_00003420(me);
            if (me->loader != 0) {
                if (me->modelStep == 2 && f_DllSangoIntro_00000718(me->loader, me->model)) {
                    f_DllSangoIntro_00000720(me->loader, me->model);
                    me->model = 0;
                    me->modelStep = 0;
                }
                me->loader = 0;
            }
            GoTo(me, 9);
        } else {
            me->count++;
        }
        break;
    }
}

