//! 0x0030F25C sub_main_0030F25C
#include "types.h"
#include "Unk_main_0030DD74.h"
#include "main/Unk_g6t5031.h"

extern "C" void sub_main_0030F25C(Unk_RelTargetRef *ref) {
    Unk_RelTargetRef *ref2 = ref;  // needed for the match
    if (ref2->m_target->m_TypeInfo == 0x80000000) {
        data_006172F4[0](ref2->m_target);
        return;
    }
    if (ref2->m_target->m_TypeInfo == 0x40000000) {
        data_006172F4[1](ref2->m_target);
        return;
    }
}
