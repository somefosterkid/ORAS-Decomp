//@flags: fpreg
#include "DllPCMenu/PCMenuStep.h"

extern "C" int sub_DllPCMenu_000004B8(...);
extern "C" int sub_DllPCMenu_000004C0(...);
extern "C" int sub_DllPCMenu_000004C8(...);
extern "C" int sub_DllPCMenu_000004D0(...);
extern "C" int sub_DllPCMenu_000004D8(...);

//! DllPCMenu:0x000028A4 PCMenuStepOwner
extern "C" u32 PCMenuStepOwner(PCMenuOwner *self, int arg)
{
    PCMenuPhase *phase = self->m_phase;
    PCMenuPhaseState *core = &phase->m_core;
    PCMenuHandles **list = phase->m_28;
    int result = (phase->*g_PCMenuPhaseTable[core->m_state])();
    core->m_state = result;
    if (result == 15) return 1;
    if (result != 10 && result != 11 && result != 12) {
        if (list != 0) {
            PCMenuHandles *h = *list;
            sub_DllPCMenu_000004B8(h->m_8);
            sub_DllPCMenu_000004C0(h->m_8);
            sub_DllPCMenu_000004C8(h->m_c);
        }
    } else if (result == 10) {
        u32 v = self->m_phase->m_24;
        int a = arg;
        sub_DllPCMenu_000004D0(a, v);
    } else {
        int a = arg;
        u32 v = self->m_phase->m_24;
        sub_DllPCMenu_000004D8(a, v);
    }
    return 0;
}
