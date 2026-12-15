#ifndef DLLFIELD_FIELDCMDSB_H
#define DLLFIELD_FIELDCMDSB_H

#include "types.h"

struct FieldCmdsBRes {
    u8 m_pad0[0x36C0];
    void* m_36C0;
};

struct FieldCmdsBEnt {
    void* m_obj;
    u8 m_04;
    u8 m_05;
    void SetFlag() { m_05 = 1; }
};

struct FieldCmdsBEnt244 {
    u8 m_pad0[0x78];
    u32 m_78;
    u8 m_pad7C[244 - 0x7C];
};

struct FieldCmdsBEntTable {
    u8 m_pad0[0x13C];
    FieldCmdsBEnt244 m_ents[1];
};

struct FieldCmdsBHub {
    u8 m_pad0[0x24];
    void* m_24;
};

struct FieldCmdsBSelf1C {
    u8 m_pad0[0x1C];
    FieldCmdsBHub* m_1C;
};

#endif
