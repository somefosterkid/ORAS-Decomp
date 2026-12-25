//@flags: fpreg
//! DllHologramMail:0x00003928 sub_DllHologramMail_00003928
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
#include "proto/sub_DllHologramMail_00000210.h"
#include "DllHologramMail/sub_DllHologramMail_00000558.h"
#include "DllHologramMail/sub_DllHologramMail_00000560.h"
extern "C" void sub_DllHologramMail_00003928(Unk_DllHologramMail_vtable_0000EEDC *view, s32 value) {
    s32 value2;
    u32 index;
    Unk_DllHologramMail_ButtonDef *buttonDef;
    if ((value != 4) && (value != 5) && (value != 6)) {
    } else if (view->m_98 == 0) {
        index = 0;
        do {
            buttonDef = &data_DllHologramMail_0000E264[index];
            value2 = 1;
            if (buttonDef->id == value) {
                value2 = 0;
            }
            sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(view), 0, buttonDef->pane, value2 ^ 1);
            sub_DllHologramMail_00000560(view, buttonDef->id, value2);
            index += 1;
        } while (index < 3U);
        view->m_8c = value;
    }
    Unk_DllHologramMail_ButtonListener *buttonListener = static_cast<Unk_DllHologramMail_ButtonListener *>(view->m_88);
    if (buttonListener != 0) {
        buttonListener->vf0(value);
    }
}
