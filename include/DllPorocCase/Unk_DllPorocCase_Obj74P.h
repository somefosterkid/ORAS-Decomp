#ifndef INCLUDE_UNK_DLLPOROCCASE_OBJ74P_H
#define INCLUDE_UNK_DLLPOROCCASE_OBJ74P_H
#include "types.h"
// An object known only by its field +0x74, which callers read through a getter the linker dropped.
struct Unk_DllPorocCase_Obj74P {
    u8 m_0[0x74];
    u8 *m_74;
    u8 *Get74() const;  // removed getter of m_74
};
#endif
