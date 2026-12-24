//! 0x00411190 sub_main_00411190
#include "types.h"
#include "main/Unk_main_struct_00411190.h"

extern "C" void sub_main_00411190(Unk_main_struct_00411190 *arg0) {
    s8 *g_5;
    arg0->m_0 = 0;
    {
        s8 *g_4 = (s8 *)(&arg0->m_4);
        g_4[0] = 0;
        {
            g_5 = &g_4[1];
            (*g_5) = 0;
            arg0->m_10 = 0;
            arg0->m_c = 0x20;
            arg0->m_14 = 0;
            arg0->m_18 = 0;
            arg0->m_1c = 0;
        }
    }
}
