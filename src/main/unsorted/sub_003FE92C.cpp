#include "DllField/Unk_DllField_EffectWork.h"

extern Unk_DllField_EffectWork* g_scriptEngineContext_005F46FC; // guess: 0x005F46FC
extern void sub_0014EA9C(u32, u32, u32);

// Shared script-engine context accessor (global slot 0x005F46FC)
//! code.bin:0x003FE92C sub_003FE92C
Unk_DllField_EffectWork* sub_003FE92C() {
    if (g_scriptEngineContext_005F46FC == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return g_scriptEngineContext_005F46FC;
}
