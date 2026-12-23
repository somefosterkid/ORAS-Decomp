#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00023C74_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00023C74_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"

struct Unk_23C74_Map {
    u8 pad_0[0x7c];
    FieldMoveGrid *m_7c;
};

struct Unk_23C74_Cell {
    u8 pad_0[0xc];
    void *m_c;
    u8 pad_10[4];
    u8 m_14;
    u8 pad_15[0xf];
    u8 m_24;
};

struct Unk_23C74_Field {
    u8 pad_0[0x10c];
    Unk_23C74_Map *m_10c;
    u8 pad_110[0x54];
    Unk_23C74_Cell *m_164;
};

struct Unk_23C74_Owner {
    u8 pad_0[0xc];
    FieldMoveActor *m_c;
};

struct Unk_23C74_Self {
    u8 pad_0[0xc];
    void *m_c;
    Unk_23C74_Field *m_10;
    Unk_23C74_Owner *m_14;
    u8 pad_18[0x1c];
    u16 m_34;
};

struct Unk_23C74_Task {
    u8 pad_0[0x14];
    void *m_14;
    u8 pad_18[0x1c];
};
#endif
