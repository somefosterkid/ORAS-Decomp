#ifndef DLLCONFIG_CONFIGMENUVIEW_H
#define DLLCONFIG_CONFIGMENUVIEW_H
#include "types.h"

// object at ConfigMenuView + 0x2C; only the slot numbers are known
struct ConfigHelpWindow {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 text);
    virtual void vf5();
};

// cursor position: the list is m_0[1..], the selected row m_0[0]
struct ConfigCursor {
    u8 unk_0[0x1c];
    u8 *m_1c;
};

// the object handled by DllConfig 0x00002C1C; only the offsets are the game's
struct ConfigMenuView {
    u8 unk_0[8];
    u8 m_8[0x14];              // passed to 0x188
    u8 m_1c[8];                // passed to the drawing calls
    ConfigCursor *m_24;
    s8 m_28;                   // tab and row drawn last
    s8 m_29;
    u8 unk_2a[2];
    ConfigHelpWindow *m_2c;
    s32 m_30;                  // message handle of the current row
    s32 m_34;
    s32 m_38;
};
#endif
