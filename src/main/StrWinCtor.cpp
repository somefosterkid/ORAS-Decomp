//@flags: fpreg
#include "Unk_main_vtable_005DE3CC.h"

void* sub_0012BB30(Unk_main_vtable_005DE3CC_Poly* o, u32 size, int v, int flag);

//? 0x003A72FC Unk_main_vtable_005DE3CC::Unk_main_vtable_005DE3CC@C1
Unk_main_vtable_005DE3CC::Unk_main_vtable_005DE3CC(void* a14, u32 count, u8 b23, Unk_main_vtable_005DE3CC_Poly* heap, u32 c, u8 flag2a)
{
    m_4 = 0;
    m_8 = 0;
    m_c = c;
    m_10 = heap;
    m_14 = a14;
    m_18 = 0;
    m_1a = 6;
    m_1c = 4;
    m_1e = count;
    m_1f = 0;
    m_20 = 0;
    m_21 = 0;
    m_22 = 0;
    m_23 = b23;
    m_24 = 0;
    m_25 = 0;
    m_26 = 0;
    m_27 = 0;
    m_28 = 0;
    m_29 = 0;
    m_2a = flag2a;
    m_2d = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_3d = 0;
    m_3e = 0;
    m_3f = 0;
    m_40.m_0 = 0;
    m_40.m_4[0] = 0;
    m_40.m_4[1] = 0;
    m_40.m_4[2] = 0;
    m_40.m_4[3] = 0;
    m_40.m_4[4] = 0;
    m_40.m_4[5] = 0;
    m_40.m_4[6] = 0;
    m_40.m_20[0] = 0;
    m_40.m_20[1] = 0;
    m_68.m_0 = 0;
    m_68.m_4[0] = 0;
    m_68.m_4[1] = 0;
    m_68.m_4[2] = 0;
    m_68.m_4[3] = 0;
    m_68.m_4[4] = 0;
    m_68.m_4[5] = 0;
    m_68.m_4[6] = 0;
    m_68.m_20[0] = 0;
    m_68.m_20[1] = 0;
    m_90 = 0;
    m_91 = 0;
    if (m_1e != 0 && m_2a != 0) {
        m_4 = (Unk_main_vtable_005DE3CC_Slot*)sub_0012BB30(m_10, count * sizeof(Unk_main_vtable_005DE3CC_Slot), m_10->vf7(), 1);
        if (m_4 == 0)
            return;
        for (u32 i = 0; i < count; i++)
            m_4[i].m_0 = 0;
        m_2b = m_23;
        m_2c = m_2a;
        m_90 = 1;
    }
}
