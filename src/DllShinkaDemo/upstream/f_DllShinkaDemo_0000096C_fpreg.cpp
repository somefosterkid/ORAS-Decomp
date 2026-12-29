//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_0000096C.cpp
#include "DllShinkaDemo/upstream/f_DllShinkaDemo_0000096C.h"
#include "DllShinkaDemo/upstream/f_DllShinkaDemo_0000096C_classes.h"

//! DllShinkaDemo:0x0000096C f_DllShinkaDemo_0000096C
static Unk_DemoWork* MakeWork(Unk_DllShinkaDemo_DemoSystem* system, Unk_Demo_f_DllShinkaDemo_0000096C* me) {
    return new (me->m_heap) Unk_DemoWork(system, &me->m_param);
}

static void SetPlace(Unk_DemoSteps* steps, u32 step, Unk_DllShinkaDemo_Pair place) {
    steps->m_step = step;
    steps->m_place = place;
}

static inline void Start(Unk_DemoSteps* steps, Unk_DllShinkaDemo_DemoSetup* setup, Unk_DemoWork* work) {
    steps->m_setup = setup;
    steps->m_work = work;
    SetPlace(steps, 0, data_DllShinkaDemo_00004000[0]);
}

static void MakeSteps(Unk_Demo_f_DllShinkaDemo_0000096C* me) {
    me->m_steps = new (me->m_heap) Unk_DemoSteps();
    Start(me->m_steps, me->m_setup, me->m_work);
}

extern "C" u32 f_DllShinkaDemo_0000096C(Unk_Demo_f_DllShinkaDemo_0000096C* me) {
    if (f_DllShinkaDemo_000001A8() != 0) {
        return 0;
    }
    f_DllShinkaDemo_000001B0(0x1002C, 10, 0);
    me->m_heap = f_DllShinkaDemo_000001C0(f_DllShinkaDemo_000001B8(0x16), 300, 0x1000, 0, 0);
    f_DllShinkaDemo_000001C8();
    me->m_work = MakeWork(me->m_setup->m_system, me);
    MakeSteps(me);
    return 1;
}

