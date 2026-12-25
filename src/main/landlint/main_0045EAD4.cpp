//@flags: fpreg
//! 0x0045EAD4 sub_main_0045EAD4
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "main/Unk_sub_0046BB7C_Arg0.h"
#include "main/sub_main_0045E480.h"
#include "main/sub_main_0046BB7C.h"
#include "main/sub_main_004E8C54.h"
extern "C" void sub_main_0045EAD4(Unk_main_SaveRecords_0045E480 *param_1,u32 param_2)
{
    Unk_sub_0046BB7C_Arg0 twinVec[2];
    Unk_PokeParam *auStack_28[2];
    sub_main_004E8C54(param_1,auStack_28);
    if (!(auStack_28[0] == 0)) {
        sub_main_0046BB7C(&twinVec[0],auStack_28[0]);
    } else {
        twinVec[0].m_0 = 0x105;
        twinVec[0].m_2 = 0;
        twinVec[0].m_4 = 0;
        twinVec[0].m_3 = 0;
        twinVec[0].m_5 = 0;
        twinVec[0].m_0 = 0x105;
        u32 const &c0 = 0x88888888; twinVec[0].m_8 = c0;
    }
    if (!(auStack_28[1] == 0)) {
        sub_main_0046BB7C(&twinVec[1],auStack_28[1]);
    } else {
        twinVec[1].m_0 = 0x105;
        twinVec[1].m_2 = 0;
        twinVec[1].m_4 = 0;
        twinVec[1].m_3 = 0;
        twinVec[1].m_5 = 0;
        twinVec[1].m_8 = 0x88888888;
    }
    if (param_2 == 0 || param_2 == 1 || param_2 == 3 || param_2 == 5 || param_2 == 6 || param_2 == 7 || param_2 == 8 || param_2 == 9 || param_2 == 10 || param_2 == 12 || param_2 == 13 || param_2 == 16 || param_2 == 17 || param_2 == 21 || param_2 == 23 || param_2 == 24 || param_2 == 25) {
        sub_main_0045E480(param_1,param_2,&twinVec[0]);
    } else if (param_2 == 0x12) {
        sub_main_0045E480(param_1,param_2,&twinVec[0]);
        sub_main_0045E480(param_1,0x13,&twinVec[1]);
    }
}
