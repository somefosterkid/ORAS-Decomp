#ifndef INCLUDE_DLLSANGOSTAFFROLL_UNK_STAFFROLLDEMOSETUP_0000348C_H
#define INCLUDE_DLLSANGOSTAFFROLL_UNK_STAFFROLLDEMOSETUP_0000348C_H
#include "types.h"
#include "Vec3.h"

struct Unk_StaffrollSize_0000348C {
    s32 m_0;
    s32 m_4;
};

struct Unk_StaffrollArgs_0000348C {
    u32 m_0;
    void *m_4;
    u32 m_8;
    Unk_StaffrollSize_0000348C m_C;
};

struct Unk_StaffrollCamera_0000348C {
    u8 pad_0[8];
    u32 m_8;
    u8 pad_C[0x2C];
    void *m_38;
    u8 pad_3C[0x10];
};

struct Unk_StaffrollLayer_0000348C {
    u8 pad_0[0x68];
};

struct Unk_StaffrollDemo_0000348C {
    u32 m_0;
    void *m_4;
    void *m_8;
    Unk_StaffrollCamera_0000348C *m_C;
    Unk_StaffrollLayer_0000348C *m_10;
    u8 pad_14[0x18];
    u32 m_2C;
};

struct Unk_StaffrollView_0000348C {
    Vec3 m_0;
    Vec3 m_C;
    f32 m_18;
    f32 m_1C;
};

struct Unk_StaffrollQuad_0000348C {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};

struct Unk_StaffrollFlag_0000348C {
    bool m_0;
    u8 pad_1[3];
};

struct Unk_StaffrollDesc_0000348C {
    Unk_StaffrollView_0000348C m_0;
    Unk_StaffrollQuad_0000348C m_20;
    Unk_StaffrollFlag_0000348C m_30;
};

struct Unk_StaffrollData_0000348C {
    u8 pad_0[0x300];
    Unk_StaffrollDesc_0000348C m_300;
};
#endif
