#ifndef INCLUDE_DLLFIELD_FIELDSEQSTEP_H
#define INCLUDE_DLLFIELD_FIELDSEQSTEP_H

#include "types.h"
#include "DllField/FieldOwnerTeardown.h"

// State of the two-step "start the model's animation, then delete the model" effect (slot 6 handlers).
struct FieldSeqStep {
    FieldOwnerObj* m_model;
    u8 m_state;
};

struct FieldSeqSystem;

struct FieldSeqEnv {
    u8 unk_0[0x34];
    FieldSeqSystem* m_34;
};

struct FieldSeqContext {
    u8 unk_0[0x14];
    FieldSeqEnv* m_14;
};

extern "C" void sub_DllField_00005AA0(FieldSeqSystem* system, FieldOwnerObj* model);
extern "C" void sub_DllField_00005AA8(FieldSeqSystem* system, FieldOwnerObj* model);

#endif
