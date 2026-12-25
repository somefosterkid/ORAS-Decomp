//! DllBattle:0x000764EC sub_DllBattle_000764EC
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005D954.h"
#include "DllBattle/sub_DllBattle_00001A40.h"

//! DllBattle:0x000764EC sub_DllBattle_000764EC
extern "C" s32 sub_DllBattle_000764EC(Unk_DllBattle_vtable_000E57E0 *view) {
    s32 step = view->m_6bc;
    u32 *next = &view->m_6bc;
    switch (step) {
    case 0:
        *next = 1;
        break;
    case 1:
        if (sub_DllBattle_0005D954(view, 1) == 0) {
            break;
        }
        if (view->m_6c0 == 1) {
            sub_DllBattle_00001A40(view->field_128, 0.0f);
        }
    case 0x100:
        return 1;
    }
    return 0;
}
