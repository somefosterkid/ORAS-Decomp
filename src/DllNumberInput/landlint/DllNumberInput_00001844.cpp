//! DllNumberInput:0x00001844 sub_DllNumberInput_00001844
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"
#include "DllNumberInput/sub_DllNumberInput_00000388.h"

typedef s32 (Unk_DllNumberInput_Window::*Unk_DllNumberInput_State)();
extern Unk_DllNumberInput_State data_DllNumberInput_00002380[];

static inline s32 Unk_run(Unk_DllNumberInput_Window *p) { return (p->*data_DllNumberInput_00002380[p->m_c])(); }

extern "C" s32 sub_DllNumberInput_00001844(Unk_DllNumberInputVtable_00002570 *object) {
    s32 value;
    Unk_DllNumberInput_Holder *holder;
    Unk_DllNumberInput_Window *window;

    window = object->m_window24;
    holder = window->m_holder5C;
    value = Unk_run(window);
    window->m_c = value;
    if (value == 5) {
        return 1;
    }
    if (holder != 0) {
        if (holder->m_record->m_flag8 != 1) {
            sub_DllNumberInput_00000388(holder->m_record->m_target4);
        }
    }
    return 0;
}
