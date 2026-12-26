//! 0x0036F9F0 sub_main_0036F9F0
#include "types.h"
#include "Unk_main_vtable_005DD758.h"
#include "main/data_005A55FC.h"

extern "C" void sub_main_0036F9F0(void) {
    if (g_unk_halt_flag == 0) {
        for (;;) {
            if (g_unk_halt_hooks.m_6c != 0) {
                g_unk_halt_hooks.m_6c(data_005A55FC);
            }
        }
    }
    g_unk_halt_flag = 0;
}
