//! 0x0014AD80 sub_main_0014AD80
#include "types.h"
#include "main/Unk_00333E74.h"
#include "main/Unk_main_g6t4796.h"
#include "main/sub_main_0016AF60.h"
extern "C" Unk_WaveReader8 *sub_main_0014AD80(Unk_WaveReader8 *arg0, Unk_WaveFile8 *arg1) {
    Unk_WaveReader8 *arg0_c2_t11 = arg0;
    Unk_WaveReader8 *arg0_c = arg0_c2_t11;
    {
        Unk_main_SoundBlock *temp_r0;
        arg0_c->m_0 = 0;
        {
            u8 *const &c0 = 0;
            arg0_c->m_4 = c0;
        }
        if ((arg1->m_magic == 0x44535743) && ((u32) (arg1->m_version + 0xFF000000) <= 0x100U)) {
            arg0_c->m_0 = arg1;
            temp_r0 = sub_main_0016AF60(arg1);
            if (temp_r0 != 0) {
                arg0_c->m_4 = temp_r0->m_body;
                return arg0_c;
            }
        }
    }
    return arg0_c;
}
