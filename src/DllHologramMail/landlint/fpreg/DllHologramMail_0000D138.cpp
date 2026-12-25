//@flags: fpreg
//! DllHologramMail:0x0000D138 sub_DllHologramMail_0000D138
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
#include "proto/sub_DllHologramMail_00000210.h"
#include "DllHologramMail/sub_DllHologramMail_00000558.h"
#include "DllHologramMail/sub_DllHologramMail_00000560.h"

extern "C" void sub_DllHologramMail_0000D138(Unk_DllHologramMail_TouchBarListener *arg0, s32 arg1) {
    s32 var_r6;
    u32 var_r4;
    Unk_DllHologramMail_ButtonDef *temp_r5;
    Unk_DllHologramMail_vtable_0000EEDC &self = static_cast<Unk_DllHologramMail_vtable_0000EEDC &>(*arg0);

    if ((arg1 != 4) && (arg1 != 5) && (arg1 != 6)) {

    } else if (self.m_98 == 0) {
        var_r4 = 0;
        do {
            temp_r5 = &data_DllHologramMail_0000E264[var_r4];
            var_r6 = 1;
            if (temp_r5->id == arg1) {
                var_r6 = 0;
            }
            sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(&self, temp_r5->id), 0, temp_r5->pane, var_r6 ^ 1);
            sub_DllHologramMail_00000560(&self, temp_r5->id, var_r6);
            var_r4 += 1;
        } while (var_r4 < 3U);
        self.m_8c = arg1;
    }
    Unk_DllHologramMail_ButtonListener *temp_r0 = static_cast<Unk_DllHologramMail_ButtonListener *>(self.m_88);
    if (temp_r0 != 0) {
        temp_r0->vf0(arg1);
    }
}
