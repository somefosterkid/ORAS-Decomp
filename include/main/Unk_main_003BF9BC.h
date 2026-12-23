#ifndef INCLUDE_MAIN_UNK_MAIN_003BF9BC_H
#define INCLUDE_MAIN_UNK_MAIN_003BF9BC_H
#include "types.h"
#include "Vec3.h"

struct Unk_Mtx3BF {
    f32 m[3][4];
};

// a node of the updater's buffer
struct Unk_Node3BF {
    Unk_Mtx3BF m_00;
    Unk_Mtx3BF m_30;
    u8 m_60[0x66];
    u8 m_C6;
    u8 m_C7;
};

struct Unk_Item3BF {
    u8 m_00[0xC];
    u8 m_0C;
    u8 m_0D[0x3];
};

struct Unk_Call3BF {
    void (Unk_Call3BF::*m_fn)();
    Unk_Node3BF *m_node;
};

struct Unk_Point3BF {
    Vec3 m_00;
    u8 m_0C[0x2C];
    Vec3 m_38;
    Unk_Node3BF *m_44;
    Unk_Call3BF *m_48;
    Unk_Item3BF *m_4C;
};

struct Unk_Updater3BF {
    u8 m_00[0x40];
    Unk_Node3BF *m_40;
    u8 m_44[0x8];
    u16 m_4C;           // node stride
    u8 m_4E[0x2A];
    Unk_Item3BF *m_78;
    u8 m_7C;
};

struct Unk_Morph3BF {
    Unk_Updater3BF *m_00;
    Unk_Point3BF *m_04;
    u8 m_08[0x10];
    u8 m_18;
    u8 m_19;
    u8 m_1A;
    u8 m_1B;
};
#endif
