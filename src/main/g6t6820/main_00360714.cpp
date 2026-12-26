//@flags: fpreg
//! 0x00360714 sub_main_00360714
#include "types.h"
#include "Unk_WidgetList.h"
#include "Unk_main_00360848.h"
#include "proto/sub_main_004C9138.h"

s32 data_0057C078[4] = {216, 110, 188, 190};
s32 data_0057C088[4] = {22, 23, 24, 25};

static __forceinline bool Ask1(Unk_main_00360848_Pane *res) {
    if (res->m_flag & 1) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00360714(Unk_main_00360848 *object, s32 mode) {
    u32 i;
    if (mode == 0) {
        for (i = 0; i < 4; i++) {
            object->m_40->HideById(data_0057C088[i], 0);
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        s32 resId = data_0057C078[i];
        if (Ask1(reinterpret_cast<Unk_main_00360848_Pane *>(sub_main_004C9138(object->m_c, resId)))) {
            object->m_40->ShowById(data_0057C088[i], 0);
        } else {
            object->m_40->HideById(data_0057C088[i], 0);
        }
    }
}
