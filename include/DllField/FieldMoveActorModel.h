// The parts of the field character model that the motion start reads (DllField:0x00081718). Names are guesses.
#ifndef INCLUDE_DLLFIELD_FIELDMOVEACTORMODEL_H
#define INCLUDE_DLLFIELD_FIELDMOVEACTORMODEL_H

#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_sub_DllField_00066028.h"
#include "DllField/FieldEvMgr.h"

struct FieldMoveNotify;   // what DllField:0x00090648 posts to

class FieldMgr48;

// the manager object at +0x8b4 is the one FieldEvActor.h declares
typedef struct FieldEvMgr FieldMoveActorSys;

// the placeholder name some callees give the actor
struct Unk_DllField_A5858_Obj {};

struct FieldMoveActor : Unk_DllField_A5858_Obj {
    u8 pad_0[0x87C];
    f32 m_87c;
    u8 pad_880[7];
    u8 m_887;
    u8 pad_888[6];
    u8 m_88e;             // +0x88e: seat offset pair, first index (0x003F3A80)
    u8 m_88f;             // +0x88f: second index
    u8 pad_890[0x24];
    FieldMoveActorSys *m_8b4;
};

// the work of a MoveCode step: the actor and a "done" byte
struct FieldMoveCodeWork {
    FieldMoveActor *m_0;
    u8 pad_4[8];
    u8 m_c;
};

// the work of a key-driven MoveCode step (DllField:000E1C38, 000E1DF8): the actor and the direction latches
struct FieldMoveKeyWork {
    FieldMoveActor *m_0;
    u8 pad_4[8];
    Unk_sub_DllField_00066028_Arg3 m_c;
};

#endif
