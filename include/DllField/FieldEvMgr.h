#ifndef INCLUDE_DLLFIELD_FIELDEVMGR_H
#define INCLUDE_DLLFIELD_FIELDEVMGR_H

#include "types.h"

struct FieldEvTable;
// pool element taken by sub_main_004E3B48: 0x9d8 bytes, first byte = in use
struct FieldEvEntry
{
    bool m_0;
    u8 m_1[0x9d7];
};

struct FieldEvMgr
{
    u8 m_00[4];
    struct FieldMoveNetRoot* m_4;
    u8 m_8[8];
    class FieldMgr48* m_10;
    u8 m_14[4];
    struct FieldMoveMapData* m_18;
    u8 m_1c[0x36a4 - 0x1c];
    FieldEvEntry* m_36a4;
    u16 m_36a8;
    u8 m_36aa[0x36c0 - 0x36aa];
    FieldEvTable* m_36c0;
};

#endif
