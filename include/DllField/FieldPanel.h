#ifndef DLLFIELD_FIELDPANEL_H
#define DLLFIELD_FIELDPANEL_H

#include "types.h"

// Objects DllField:0x000BB214 works with (offsets from the game's accesses).
struct FieldPanelRect {
    u32 m_0, m_4, m_8, m_c;
};
struct FieldPanelSource {
    virtual FieldPanelRect vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4();
    virtual int vf5();
};
struct FieldPanelTarget;
struct FieldPanelFlags {
    u8 unk_0[0x54];
    u8 m_54;
};
struct FieldPanel {
    u8 unk_0[0x20];
    FieldPanelTarget *m_20;
    u32 m_24;
    FieldPanelFlags *m_28;
    u8 unk_2c[0x10];
    FieldPanelSource *m_3c;  // the source of the DllField:000B63D0 kind
    u8 unk_40[8];
    FieldPanelSource *m_48;
    u8 unk_4c[4];
    u8 m_50;
    u8 unk_51[0xf];
    u32 m_60;
    u32 m_64;
};

#endif
