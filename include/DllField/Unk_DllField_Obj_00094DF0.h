// The object DllField 00094DF0 tears down; only the offsets are the game's.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJ_00094DF0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJ_00094DF0_H

#include "types.h"
#include "DllField/FieldOwnerTeardown.h"

class FieldSysMgr;

struct Unk_DllField_Obj_00094DF0 {
    FieldSysMgr *m_0;
    u8 unk_4[0x18 - 0x4];
    s32 m_18;                   // step
    s32 *m_1c;
    void *m_20;
    FieldOwnerObj *m_24;
    FieldOwnerObj *m_28;
    void *m_2c;
    u8 unk_30[0x5c - 0x30];
    FieldOwnerObj *m_5c[9];
    FieldOwnerObj *m_80;
    FieldOwnerObj *m_84[2];
    FieldOwnerObj *m_8c[2];
    FieldOwnerObj *m_94[2];
    FieldOwnerObj *m_9c[2];
};

#endif
