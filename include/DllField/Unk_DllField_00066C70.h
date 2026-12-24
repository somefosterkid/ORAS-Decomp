#ifndef INCLUDE_UNK_DLLFIELD_00066C70_H
#define INCLUDE_UNK_DLLFIELD_00066C70_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
struct FieldMoveActor;
// argument of sub_DllField_00066C70: the actor and the last attribute that was not a result code
struct Unk_DllField_00066C70 {
    FieldMoveActor *m_0;
    u8 unk_4[0x8];
    u8 m_C;
};
// object at actor + 0x8B4
struct Unk_DllField_00066C70_Owner {
    u8 unk_0[0x18];
    FieldMoveMapData *m_18;
};
#endif
