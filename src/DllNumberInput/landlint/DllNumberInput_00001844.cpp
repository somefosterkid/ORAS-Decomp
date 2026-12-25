//! DllNumberInput:0x00001844 sub_DllNumberInput_00001844
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"
#include "DllNumberInput/sub_DllNumberInput_00000388.h"

typedef s32 (Unk_DllNumberInput_Window::*Unk_DllNumberInput_State)();
extern Unk_DllNumberInput_State data_DllNumberInput_00002380[];

static inline s32 Unk_run(Unk_DllNumberInput_Window *p) { return (p->*data_DllNumberInput_00002380[p->m_c])(); }

extern "C" s32 sub_DllNumberInput_00001844(Unk_DllNumberInputVtable_00002570 *arg0) {
    s32 temp_r0_2;
    Unk_DllNumberInput_Holder *temp_r5;
    Unk_DllNumberInput_Record *temp_r0_3;
    Unk_DllNumberInput_Window *temp_r4;

    temp_r4 = arg0->m_window24;
    temp_r5 = temp_r4->m_holder5C;
    temp_r0_2 = Unk_run(temp_r4);
    temp_r4->m_c = temp_r0_2;
    if (temp_r0_2 == 5) {
        return 1;
    }
    if (temp_r5 != 0) {
        temp_r0_3 = temp_r5->m_record;
        if (temp_r0_3->m_flag8 != 1) {
            sub_DllNumberInput_00000388(temp_r0_3->m_target4);
        }
    }
    return 0;
}
