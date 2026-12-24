// The parts of the field character model that the motion start reads (DllField:0x00081718). Names are guesses.
#ifndef INCLUDE_DLLFIELD_FIELDMOVEACTORMODEL_H
#define INCLUDE_DLLFIELD_FIELDMOVEACTORMODEL_H

#include "types.h"
#include "DllField/FieldMoveCtrl.h"

struct FieldMoveNotify;   // what DllField:0x00090648 posts to

struct FieldMoveActorSys {
    u8 pad_0[0x18];
    FieldMoveMapData *m_18;
    u8 pad_1c[0x36C0 - 0x1C];
    FieldMoveNotify *m_36c0;
};

struct FieldMoveActor {
    u8 pad_0[0x87C];
    f32 m_87c;
    u8 pad_880[0x34];
    FieldMoveActorSys *m_8b4;
};

// the work of a MoveCode step: the actor and a "done" byte
struct FieldMoveCodeWork {
    FieldMoveActor *m_0;
    u8 pad_4[8];
    u8 m_c;
};

#endif
