#ifndef DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_000023D4_H
#define DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_000023D4_H

#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000230C.h"

// Names are guesses; only the offsets and slots are the game's.
struct Unk_DllPssConfig_vtable_000023D4 : Unk_DllPssConfig_vtable_00002400 {
    virtual ~Unk_DllPssConfig_vtable_000023D4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    void* m_heap20;
    Unk_DllPssConfig_vtable_0000230C* m_state24;
    Unk_DllPssConfig_Param230C* m_param28;
    Unk_DllPssConfig_vtable_000023D4(Unk_DllPssConfig_Param230C* param);
};

#endif
