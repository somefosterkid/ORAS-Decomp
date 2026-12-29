// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00008634.cpp
// file: src/main/unsorted/f_DllField_00008634__DllField_0x00008634.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00008634.h"

// Steps, input and choices of field menus. All names but the namespaces are guesses.

extern "C" {

}

extern "C" {
}

//! DllField:0x00008634 f_DllField_00008634
struct Unk_SelectProc;
extern "C" const Unk_DllField_StepHolder data_DllField_000FC77C;  // no step
static void Run(Unk_SelectProc* me, void* a1) {
    if ((me->*me->m_step)(a1)) {
        me->m_step = data_DllField_000FC77C.m_step;
    }
}
static bool IsDone(Unk_SelectProc* me) {
    if (me->m_step == 0) {
        return true;
    }
    return false;
}
extern "C" bool f_DllField_00008634(Unk_SelectProc* me, void* a1) {
    if (me->m_step != 0) {
        Run(me, a1);
        return IsDone(me);
    }
    return true;
}
