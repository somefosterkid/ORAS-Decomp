#ifndef INCLUDE_UNK_DLLFIELD_OBJ1AC_H
#define INCLUDE_UNK_DLLFIELD_OBJ1AC_H
#include "types.h"
// An object known only by its field +0x1AC, which callers read through a getter the linker dropped.
struct Unk_DllField_Obj1AC {
    u8 m_0[0x1AC];
    s32 m_1ac;
    s32 Get1AC() const;  // removed getter of m_1ac
};
#endif
