#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0035E3E0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0035E3E0_H
#include "types.h"

// the object sub_main_0035E3E0 fills in
struct Unk_sub_main_0035E3E0 {
    void *m_0;
    void *m_4;
    bool m_8;
};

// a temporary object deleted through its second virtual slot
struct Unk_sub_main_0035E3E0_Temp {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_sub_main_0035E3E0_Rec {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u32 m_8[4];
};

struct Unk_sub_main_0035E3E0_Param {
    f32 m_0;
    Unk_sub_main_0035E3E0_Rec m_4;
};

struct Unk_data_0057A804_0035E3E0 {
    u8 unk_0[0xB4];
    Unk_sub_main_0035E3E0_Rec m_B4;
};
#endif
