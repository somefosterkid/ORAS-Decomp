#ifndef INCLUDE_UNK_DLLFIELD_OBJ65_H
#define INCLUDE_UNK_DLLFIELD_OBJ65_H
#include "types.h"
// An object known only by the byte at +0x65.
struct Unk_DllField_Obj65 {
    u8 pad_0[0x65];
    u8 m_65;

    // setters whose one instruction the linker put in place of the bl
    void Set65(u8 v);
};
#endif
