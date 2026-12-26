//! DllPssPlaySelect:0x00000C48 sub_DllPssPlaySelect_00000C48
#include "types.h"
#include "Unk_MenuStep_00014FA8.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002258.h"
typedef Unk_MenuStep_00014FA8<Unk_MenuParam_00000C48> Step;
typedef Unk_MenuStepOwner_00014FA8<Unk_MenuParam_00000C48> StepOwner;

extern "C" void sub_DllPssPlaySelect_000001B0(void *);
extern "C" void sub_DllPssPlaySelect_00000290(s32, s32, s32, s32);
extern "C" s32 sub_DllPssPlaySelect_00000298();

static __forceinline void SetIf(Step *step, u8 state) {
    if (sub_DllPssPlaySelect_00000298() != 0) {
        step->m_State = state;
    }
}

static __forceinline bool Main(Step *step) {
    switch (step->m_State) {
    case 0:
        sub_DllPssPlaySelect_000007D8(step);
        break;
    case 1:
        if (step->m_IsReady != 0) {
            step->m_State = 2;
            if (step->m_Param->m_0E != 1) {
                sub_DllPssPlaySelect_00000290(1, 4, 1, 0);
            }
        }
        break;
    case 2:
        SetIf(step, 3);
        break;
    case 3:
        step->TermView();
        sub_DllPssPlaySelect_000001B0(step->m_08);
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

extern "C" s32 sub_DllPssPlaySelect_00000C48(StepOwner *owner) {
    Step *step = owner->m_Step;
    bool isRunning = Main(step);
    s32 more = Finish(step, isRunning);
    if (more != 0) {
        return 0;
    }
    return 1;
}
