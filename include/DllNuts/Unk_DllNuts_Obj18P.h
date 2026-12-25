#ifndef INCLUDE_UNK_DLLNUTS_OBJ18P_H
#define INCLUDE_UNK_DLLNUTS_OBJ18P_H
#include "types.h"
// An object known only by its field +0x18, which callers read through a getter the linker dropped.
struct Unk_DllNuts_Obj18P {
    u8 m_0[0x18];
    u8 *m_18;
    u8 *Get18() const;  // removed getter of m_18
};
#endif
