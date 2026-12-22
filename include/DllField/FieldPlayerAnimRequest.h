#ifndef INCLUDE_DLLFIELD_FIELDPLAYERANIMREQUEST_H
#define INCLUDE_DLLFIELD_FIELDPLAYERANIMREQUEST_H

#include "types.h"
#include "Unk_Rec12_DllField_00001F78.h"

struct Unk_FieldActorOwner;

// the step object: whose actor (+0), and which step's place it walks to (+0xA)
struct Unk_FieldStepMove {
    Unk_FieldActorOwner *m_0;
    u8 m_4[6];
    u8 m_a;
};

// the actor state that takes the request (+0x1E0 flag, +0x1E4 kind)
struct Unk_FieldActorState {
    u8 m_0[0x1E0];
    u8 m_1e0;
    u8 m_1e1[3];
    int m_1e4;
};

#endif
