//! DllPssMainMenu:0x0000229C sub_DllPssMainMenu_0000229C
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_batch4607.h"
#include "proto/sub_DllPssMainMenu_000002E8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002F0.h"

extern "C" s32 sub_DllPssMainMenu_0000229C(Unk_DllPssMainMenu_Listener229C *arg0, Unk_InputPad *arg1) {
    s32 var_r0;
    Unk_DllPssMainMenu_Owner229C &self = static_cast<Unk_DllPssMainMenu_Owner229C &>(*arg0);
    if ((sub_DllPssMainMenu_000002E8(arg1, 0x20, 0) != 0) || (sub_DllPssMainMenu_000002E8(arg1, 0x40, 0) != 0)) {
        sub_DllPssMainMenu_000002F0(self.m_10, 4);
        var_r0 = 0;
        return var_r0;
    }
    if (sub_DllPssMainMenu_000002E8(arg1, 0x100, 0) != 0) {
        sub_DllPssMainMenu_000002F0(self.m_10, 0x7E);
        return 0;
    }
    if (sub_DllPssMainMenu_000002E8(arg1, 0x200, 0) == 0) {
        var_r0 = 1;
        return var_r0;
    }
    sub_DllPssMainMenu_000002F0(self.m_10, 0x7C);
    return 0;
}
