#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000DAE0C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000DAE0C_H
#include "types.h"

// four owned objects released in one step (guessed names; DllField:0x000DAE0C)
class Unk_DllField_000DAE0C_Object {
public:
    virtual ~Unk_DllField_000DAE0C_Object();
};

struct Unk_DllField_000DAE0C_Owned {
    Unk_DllField_000DAE0C_Object *m_00;
    Unk_DllField_000DAE0C_Object *m_04;
    Unk_DllField_000DAE0C_Object *m_08;
    Unk_DllField_000DAE0C_Object *m_0c;
    u8 m_state;  // +0x10
};

struct Unk_DllField_000DAE0C_Source {
    u8 unk_00[0x34];
    void *m_34;
};

struct Unk_DllField_000DAE0C_Parent {
    u8 unk_00[0x14];
    Unk_DllField_000DAE0C_Source *m_14;
};

#endif
