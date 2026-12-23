#ifndef INCLUDE_UNK_DLLUSSECRETBASE_LAYOUT_0000093C_H
#define INCLUDE_UNK_DLLUSSECRETBASE_LAYOUT_0000093C_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllUSSecretBase_Handle_0000093C;

struct Unk_DllUSSecretBase_Part_0000093C {
    u8 pad_0[4];
    u16 m_4;
    u8 pad_6[0x12];
    u8 m_18;
    u8 pad_19[3];
    Vec3 m_1c;
    Vec3 m_28;
    u16 m_34;
    u16 m_36;
    u8 pad_38[0xc];
    Unk_DllUSSecretBase_Handle_0000093C *m_44;
};

struct Unk_DllUSSecretBase_Node_0000093C {
    u8 pad_0[4];
    Unk_DllUSSecretBase_Part_0000093C *m_4;
};

struct Unk_DllUSSecretBase_Entry_0000093C {
    u16 m_0;
    u16 m_2;
    u8 m_4;
    u8 pad_5[3];
    Unk_DllUSSecretBase_Node_0000093C *m_8;
};

struct Unk_DllUSSecretBase_Layout_0000093C {
    u8 pad_0[4];
    Unk_DllUSSecretBase_Node_0000093C *m_4;
    u16 m_8;
    u16 m_a;
    u8 pad_c[4];
    u8 m_10;
    u8 pad_11[3];
    Unk_DllUSSecretBase_Entry_0000093C m_14[25];
    u16 m_140;
};

struct Unk_DllUSSecretBase_Info_0000093C {
    u16 m_0;
    u8 pad_2[2];
    f32 m_4;
    u16 m_8;
    u8 pad_a[6];
};
#endif
