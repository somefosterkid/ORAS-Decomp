#ifndef DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_0000230C_H
#define DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_0000230C_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// Names are guesses; only the offsets are the game's. A 0x78-byte heap object with two
// vtable pointers (+0 and +4).
struct Unk_DllPssConfig_Primary230C {
    virtual ~Unk_DllPssConfig_Primary230C();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};

struct Unk_DllPssConfig_Secondary230C {
    virtual ~Unk_DllPssConfig_Secondary230C();
    virtual void sv1();
};

struct Unk_DllPssConfig_Param230C {
    u8 unk_0[0xd];
    u8 m_flagD;
};

struct Unk_DllPssConfig_vtable_0000230C : Unk_DllPssConfig_Primary230C, Unk_DllPssConfig_Secondary230C {
    virtual ~Unk_DllPssConfig_vtable_0000230C();
    u32 m_value8;
    Unk_main_vtable_005DD490 m_member;
    Unk_DllPssConfig_Param230C* m_param24;
    u8 m_flag28;
    u8 m_flag29;
    u8 unk_2A[2];
    u32 m_value2C;
    u32 m_value30;
    u8 unk_34[0x3c];
    u32 m_value70;
    u8 unk_74[4];
    Unk_DllPssConfig_vtable_0000230C(Unk_DllPssConfig_Param230C* param) {
        m_value8 = 0;
        m_flag29 = 0;
        m_param24 = param;
        m_value30 = 0;
        param->m_flagD = 0;
    }
};

struct Unk_DllPssConfig_Ctx14 {
    u8 unk_0[0x14];
    u32 m_14;
};
Unk_DllPssConfig_Ctx14* sub_0014E380();

void f_DllPssConfig_00000F40(Unk_DllPssConfig_vtable_0000230C* o);

#endif
