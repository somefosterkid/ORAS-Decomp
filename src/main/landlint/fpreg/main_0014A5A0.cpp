//@flags: fpreg
//! 0x0014A5A0 sub_main_0014A5A0
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "main/sub_main_0016B4FC.h"
#include "main/sub_main_0016B494.h"
#include "main/sub_main_0016B568.h"
extern "C" Unk_main_CgrpReader *sub_main_0014A5A0(Unk_main_CgrpReader *arg0, Unk_main_CgrpFile *arg1) {
    Unk_main_SoundBlock *temp_r0_c;
    Unk_main_SoundBlock *temp_r5;
    Unk_main_SoundBlock *temp_r6;
    arg0->m_0 = 0;
    arg0->m_4 = 0;
    arg0->m_8 = 0;
    if ((arg1->m_magic == 0x50524743) && ((u32) (arg1->m_version + 0xFF000000) <= 0x10000U)) {
        Unk_main_CgrpFile * arg1_in = arg1;
        temp_r5 = sub_main_0016B4FC(arg1_in);
        temp_r6 = sub_main_0016B494(arg1_in);
        temp_r0_c = sub_main_0016B568(arg1_in);
        if ((temp_r5 != 0) && (temp_r6 != 0)) {
            arg0->m_0 = temp_r5->m_body;
            arg0->m_4 = temp_r6->m_body;
            if (temp_r0_c != 0) {
                arg0->m_8 = temp_r0_c->m_body;
            }
        }
    }
    return arg0;
}
