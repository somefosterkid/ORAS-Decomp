//! DllPssMainMenu:0x0000229C sub_DllPssMainMenu_0000229C
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_batch4607.h"
#include "proto/sub_DllPssMainMenu_000002E8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002F0.h"

extern "C" s32 sub_DllPssMainMenu_0000229C(Unk_DllPssMainMenu_Listener229C *listener229C, Unk_InputPad *inputPad) {
    s32 result;
    Unk_DllPssMainMenu_Owner229C &self = static_cast<Unk_DllPssMainMenu_Owner229C &>(*listener229C);
    if ((sub_DllPssMainMenu_000002E8(inputPad, 0x20, 0) != 0) || (sub_DllPssMainMenu_000002E8(inputPad, 0x40, 0) != 0)) {
        sub_DllPssMainMenu_000002F0(self.m_10, 4);
        result = 0;
        return result;
    }
    if (sub_DllPssMainMenu_000002E8(inputPad, 0x100, 0) != 0) {
        sub_DllPssMainMenu_000002F0(self.m_10, 0x7E);
        return 0;
    }
    if (sub_DllPssMainMenu_000002E8(inputPad, 0x200, 0) == 0) {
        result = 1;
        return result;
    }
    sub_DllPssMainMenu_000002F0(self.m_10, 0x7C);
    return 0;
}
