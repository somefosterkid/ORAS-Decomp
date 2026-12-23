#ifndef INCLUDE_DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_ROLL_00004780_H
#define INCLUDE_DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_ROLL_00004780_H
#include "types.h"

class Unk_DllSangoStaffroll_Obj_00004780 {
public:
    virtual ~Unk_DllSangoStaffroll_Obj_00004780();
};

struct Unk_DllSangoStaffroll_Pane_00004780 {
    u8 unk_0[0xb7];
    u8 m_b7;
};

struct Unk_DllSangoStaffroll_Config_00004780 {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllSangoStaffroll_Arc_00004780 {
    u8 unk_0[0x74];
};

struct Unk_DllSangoStaffroll_ArcLarge_00004780 {
    u8 unk_0[0x7c];
};

struct Unk_DllSangoStaffroll_Seq_00004780 {
    u32 m_0;
    s32 m_state;
    s32 m_step;
    bool m_cont;

    void SetState(s32 state)
    {
        m_state = state;
        m_step = 0;
    }
    void Next() { SetState(m_state + 1); }
};

class Unk_DllSangoStaffroll_Roll_00004780 {
public:
    typedef bool (Unk_DllSangoStaffroll_Roll_00004780::*Func)();

    u32 m_0;
    void *m_4;
    u32 unk_8[3];
    void *m_14;
    u32 m_18;
    void *m_1c;
    Unk_DllSangoStaffroll_Config_00004780 *m_20;
    void *m_24;
    void *m_28;
    void *m_2c;
    Unk_DllSangoStaffroll_Pane_00004780 *m_30;
    u32 m_34;
    void *m_38;
    Unk_DllSangoStaffroll_Pane_00004780 *m_3c;
    u32 m_40;
    Unk_DllSangoStaffroll_Seq_00004780 m_seq;
    s32 m_54;
    bool m_58;
    u32 m_5c;
    Unk_DllSangoStaffroll_Obj_00004780 *m_60;
    void *m_64;
    u32 m_68;
    u32 m_6c;
    s32 m_70;
    Func m_74;
    u32 unk_7c[3];
    Unk_DllSangoStaffroll_Obj_00004780 *m_88[20];

    void SetFunc(Func func)
    {
        m_70 = 0;
        m_74 = func;
    }
};

#endif
