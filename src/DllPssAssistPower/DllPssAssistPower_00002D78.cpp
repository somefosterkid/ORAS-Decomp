//! DllPssAssistPower:0x00002D78 sub_DllPssAssistPower_00002D78
#include "types.h"
#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_00004640.h"

extern "C" u32 sub_DllPssAssistPower_00002D78(Unk_iface_app_ui_UIInputListener *listener, s32 key)
{
    Unk_DllPssAssistPower_vtable_00004640 &self = static_cast<Unk_DllPssAssistPower_vtable_00004640 &>(*listener);
    if (self.m_94 != 0 && self.m_ad != 1) {
        switch (key) {
        case 0x32:
            self.m_94->vf3(0);
            return 0;
        case 0x45:
            self.m_94->vf3(1);
            return 0;
        case 0x4f:
            self.m_94->vf3(2);
            return 0;
        }
    }
    return 1;
}
