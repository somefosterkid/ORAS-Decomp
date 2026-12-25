#ifndef INCLUDE_UNK_DLLSTRINPUT_OBJ1_H
#define INCLUDE_UNK_DLLSTRINPUT_OBJ1_H
#include "types.h"
// An object known only by its field +0x1, which callers read through a getter the linker dropped.
struct Unk_DllStrInput_Obj1 {
    u8 m_0[0x1];
    u8 m_1;
    void Set1(u8 v);  // removed setter of m_1
};
#endif
