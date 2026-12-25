#ifndef DLLFIELD_UNK_DLLFIELD_FIELDMENUBUTTON_H
#define DLLFIELD_UNK_DLLFIELD_FIELDMENUBUTTON_H
#include "types.h"
// A button of the menu bar, 0x18 bytes (table DllField:000F9988, six of them).
struct Unk_DllField_FieldMenuButton {
    s32 m_0;  // pane of the button (DllField:0x0006BA40, 0x0007EC60)
    s32 m_4;  // pane whose place it takes (DllField:0x0007EC60)
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 unk_14[4];
};
#endif
