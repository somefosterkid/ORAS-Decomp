#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000B1560_OBJ_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000B1560_OBJ_H

#include "types.h"

struct Unk_DllField_000B1140_Obj;
struct Unk_DllField_000B1560_Obj {
    u8 unk_00[0x510];
    u32 m_510;
    u8 unk_514[0xbc];
    Unk_DllField_000B1140_Obj *m_5d0;
};
extern "C" void sub_DllField_000B1140(Unk_DllField_000B1140_Obj *obj);

#endif
