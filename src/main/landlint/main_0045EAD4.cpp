//@flags: fpreg
//! 0x0045EAD4 sub_main_0045EAD4
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "main/Unk_sub_0046BB7C_Arg0.h"
#include "main/sub_main_0045E480.h"
#include "main/sub_main_0046BB7C.h"
#include "main/sub_main_004E8C54.h"
extern "C" void sub_main_0045EAD4(Unk_main_SaveRecords_0045E480 *obj,u32 index)
{
    Unk_sub_0046BB7C_Arg0 twinVec[2];
    Unk_PokeParam *out[2];
    sub_main_004E8C54(obj,out);
    if (!(out[0] == 0)) {
        sub_main_0046BB7C(&twinVec[0],out[0]);
    } else {
        twinVec[0].m_0 = 0x105;
        twinVec[0].m_2 = 0;
        twinVec[0].m_4 = 0;
        twinVec[0].m_3 = 0;
        twinVec[0].m_5 = 0;
        twinVec[0].m_0 = 0x105;
        u32 const &c0 = 0x88888888; twinVec[0].m_8 = c0;
    }
    if (!(out[1] == 0)) {
        sub_main_0046BB7C(&twinVec[1],out[1]);
    } else {
        twinVec[1].m_0 = 0x105;
        twinVec[1].m_2 = 0;
        twinVec[1].m_4 = 0;
        twinVec[1].m_3 = 0;
        twinVec[1].m_5 = 0;
        twinVec[1].m_8 = 0x88888888;
    }
    if (index == 0 || index == 1 || index == 3 || index == 5 || index == 6 || index == 7 || index == 8 || index == 9 || index == 10 || index == 12 || index == 13 || index == 16 || index == 17 || index == 21 || index == 23 || index == 24 || index == 25) {
        sub_main_0045E480(obj,index,&twinVec[0]);
    } else if (index == 0x12) {
        sub_main_0045E480(obj,index,&twinVec[0]);
        sub_main_0045E480(obj,0x13,&twinVec[1]);
    }
}
