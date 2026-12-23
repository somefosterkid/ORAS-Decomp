#ifndef DLLFIELD_UNK_DLLFIELD_00039E00_H
#define DLLFIELD_UNK_DLLFIELD_00039E00_H
#include "types.h"
struct FieldMoveMapData;
struct Unk_DllField_00039E00_Ref {
    u8 unk_0[0x18];
    FieldMoveMapData *m_18;
};
struct Unk_DllField_00039E00_Obj {
    u8 unk_0[0x8b4];
    Unk_DllField_00039E00_Ref *m_8b4;
};
// 0x6c bytes, filled by sub_DllField_00001F08: a width x height list of cells.
struct Unk_DllField_00039E00_Cells {
    u32 m_0;
    s16 m_4;
    s16 m_6;
    void *m_8[25];
};
#endif
