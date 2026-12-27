//! DllField:0x000122B8 sub_DllField_000122B8
#include "types.h"
#include "Unk_MenuStep_00014FA8.h"
typedef Unk_MenuStep_00014FA8<Unk_MenuParam_00014FA8> Step;
typedef Unk_MenuStepOwner_00014FA8<Unk_MenuParam_00014FA8> StepOwner;

extern "C" void sub_DllField_00000270(void *);
extern "C" void sub_DllField_000003F8(Unk_MenuView_00014FA8 *, s32);
extern "C" s32 sub_DllField_00000550();
extern "C" void sub_DllField_00000568(s32, s32, s32, s32);
extern "C" s32 sub_DllField_00000820(void *);
extern "C" void sub_DllField_00000858(void *);
extern "C" void sub_DllField_00012148(Step *);

static __forceinline void SetIf(Step *step, u8 state) {
    if (sub_DllField_00000550() != 0) {
        step->m_State = state;
    }
}

static __forceinline bool Main(Step *step) {
    switch (step->m_State) {
    case 0:
        sub_DllField_00012148(step);
        break;
    case 1:
        if (step->m_IsReady != 0) {
            sub_DllField_000003F8(step->m_View, 0);
            sub_DllField_00000568(1, 4, 1, 0);
            step->m_State = 2;
        }
        break;
    case 2:
        SetIf(step, 3);
        break;
    case 3:
        if (sub_DllField_00000820(step->m_Param->m_0C) == 0) {
            break;
        }
        step->TermView();
        sub_DllField_00000270(step->m_08);
        step->m_State = 4;
    case 4:
        return false;
    }
    return true;
}

static __forceinline s32 Finish(Step *step, bool isRunning) {
    step->UpdateView();
    return isRunning;
}

extern "C" s32 sub_DllField_000122B8(Step *step) {
    bool isRunning = Main(step);
    s32 result = Finish(step, isRunning);
    sub_DllField_00000858(step->m_Param->m_0C);
    return result;
}
