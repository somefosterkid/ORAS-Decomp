#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_GROUNDTARGET_E38A0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_GROUNDTARGET_E38A0_H

#include "types.h"
#include "DllField/Unk_DllField_SrcHolder.h"

struct FieldEvActor;
struct FieldMoveMapData;
struct FieldModel_E38A0; // the effect's model (position and rotation setters)

// Guessed layouts; only the offsets are the game's (DllField:0x000E38A0, 0x000E4128).
struct Unk_DllField_GroundField_E38A0 {
    u8 pad_0[0x10C];
    FieldMoveMapData *m_10C;
};

struct FieldMoveMapData;
struct Unk_DllField_GroundEnv_E38A0 {
    u8 pad_0[0x10];
    Unk_DllField_GroundField_E38A0 *m_10;
    u8 pad_14[4];
    FieldMoveMapData *m_18;  // +0x18: the map the sit commands query (g6t3056)
    u8 pad_1c[0x36C0 - 0x1C];
    struct FieldEvTable *m_36C0;
};

// the move model the effect is attached to
struct Unk_DllField_GroundActor_E38A0 {
    u8 pad_0[0x8B4];
    Unk_DllField_GroundEnv_E38A0 *m_8B4;
};

struct Unk_DllField_GroundTarget_E38A0 {
    Unk_DllField_GroundActor_E38A0 *m_0;
    u32 m_4;
    FieldModel_E38A0 *m_8;
};

extern "C" Unk_DllField_SrcHolder *sub_DllField_00084634(FieldEvActor *actor, int joint);

// the two rows differ only in the joint the effect follows (4 or 5)
template <int JOINT>
static inline Unk_DllField_SrcHolder *Unk_DllField_FindJoint_E38A0(FieldEvActor *actor) {
    return sub_DllField_00084634(actor, JOINT);
}

#endif
