#ifndef DLLFIELD_UNK_DLLFIELD_51BEC_H
#define DLLFIELD_UNK_DLLFIELD_51BEC_H

#include "types.h"

// DllField:0x00051BEC: the owner it is given (arg0). Only the words the function reads are named.
struct Unk_DllField_51BEC_Mid;
struct Unk_DllField_51BEC_Obj;

struct Unk_DllField_51BEC_Owner {
    u8 unk_00[0x44];
    Unk_DllField_51BEC_Mid *m_44;
};
struct Unk_DllField_51BEC_Mid {
    u8 unk_00[0x90];
    Unk_DllField_51BEC_Obj *m_90;
};
struct Unk_DllField_51BEC_Obj {
    u8 unk_00[0x1c];
    u16 m_1c;  // +0x1C, the id looked up in the unit set
};

#endif
