#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_VIEWCHECK_000A0004_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_VIEWCHECK_000A0004_H
#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"
// Records used by DllField:0x000A0004. Names are unknown: named by the row.
struct Unk_DllField_ViewSource_000A0004 {
    u8 m_00[0x94];
    Unk_DllField_ViewSource_000A0004 *m_94;
};
struct Unk_DllField_ViewMode_000A0004 {
    u8 m_00[0xF4];
    s32 m_F4;
};
struct Unk_DllField_ViewModeRef_000A0004 {
    Unk_DllField_ViewMode_000A0004 *m_00;
};
struct Unk_DllField_ViewCheck_000A0004 {
    s8 m_00;
    Unk_DllField_0009224C m_04;
    Unk_DllField_0009224C m_10;
};
#endif
