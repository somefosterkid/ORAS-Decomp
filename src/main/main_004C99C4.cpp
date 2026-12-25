//! 0x004C99C4 sub_main_004C99C4
#include "types.h"
#include "main/Unk_EdgeDraw.h"
#include "main/sub_main_004C99C4.h"

extern "C" f32 sub_main_004C99C4(Unk_UserDataView *view, s32 index) {
    const Unk_ResSetItem *p = view->m_data;
    if (p != 0 && index >= 0 && index < p->m_count && p->m_type == 1) {
        return p->m_values[index];
    }
    return 0.0f;
}
