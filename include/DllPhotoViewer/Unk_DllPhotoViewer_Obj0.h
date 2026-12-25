#ifndef INCLUDE_UNK_DLLPHOTOVIEWER_OBJ0_H
#define INCLUDE_UNK_DLLPHOTOVIEWER_OBJ0_H
#include "types.h"
// An object known only by its field +0x0, which callers read through a getter the linker dropped.
struct Unk_DllPhotoViewer_Obj0 {
    s32 m_0;
    s32 Get0() const;  // removed getter of m_0
};
#endif
