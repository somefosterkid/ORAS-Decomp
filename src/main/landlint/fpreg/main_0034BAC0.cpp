//@flags: fpreg
//! 0x0034BAC0 sub_main_0034BAC0
#include "types.h"
#include "main/app_tool_ButtonManager.h"
#include "Unk_GroupLists_004416FC.h"


using app::tool::ButtonManager;

extern "C" void sub_main_0034BAC0(ButtonManager *self, s32 type, Unk_main_Heap *heap) {
    if (self->m_28 != 0) {
        delete self->m_28;
        self->m_28 = 0;
    }
    switch (type) {
    case 1:
        self->m_28 = new (heap) ButtonManager::MultipleProcessManager(self->m_10, &self->m_18);
        self->SetButtonFlags(0);
        break;
    default:
        sub_00126174(0, 0, 0);
    case 0:
        self->m_28 = new (heap) ButtonManager::SingleProcessManager(self->m_10, &self->m_18);
        break;
    }
}
