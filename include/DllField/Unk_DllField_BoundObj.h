#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_BOUNDOBJ_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_BOUNDOBJ_H

#include "types.h"
#include "Vec3.h"
#include "BBox3.h"

class Unk_main_vtable_005E118C;

// The object of DllField 0x00085FFC: a position, the world box of its model and the model itself.
struct Unk_DllField_BoundObj {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    Vec3 m_10;
    BBox3 m_1C;
    Unk_main_vtable_005E118C *m_34;
};

#endif
