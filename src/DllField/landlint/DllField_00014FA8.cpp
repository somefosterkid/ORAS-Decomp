//! DllField:0x00014FA8 sub_DllField_00014FA8
#include "types.h"
#include "Unk_MenuStep_00014FA8.h"
#include "DllField/sub_DllField_00000270.h"
#include "proto/sub_DllField_000003F8.h"
#include "proto/sub_DllField_00000550.h"
typedef Unk_MenuStep_00014FA8<Unk_MenuParam_00014FA8> Step;
typedef Unk_MenuStepOwner_00014FA8<Unk_MenuParam_00014FA8> StepOwner;

extern "C" void sub_DllField_00014784(Step *);

static __forceinline void SetIf(Step *step, u8 state) {
    if (sub_DllField_00000550() != 0) {
        step->m_State = state;
    }
}

static __forceinline bool Main(Step *step) {
    switch (step->m_State) {
    case 0:
        sub_DllField_00014784(step);
        break;
    case 1:
        if (step->m_IsReady != 0) {
            sub_DllField_000003F8(step->m_View, 0);
            step->m_State = step->m_Param->m_1C != 0 && step->m_Param->m_1D != 0 ? 2 : 3;
        }
        break;
    case 2:
        SetIf(step, 3);
        break;
    case 3:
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

extern "C" s32 sub_DllField_00014FA8(StepOwner *owner) {
    Step *step = owner->m_Step;
    bool isRunning = Main(step);
    s32 more = Finish(step, isRunning);
    if (more != 0) {
        return 0;
    }
    return 1;
}
