//@flags: fpreg
//~ DllBattle:0x000414E8 sub_DllBattle_000414E8
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/Unk_DllBattle_ObjC.h"
#include "DllBattle/sub_DllBattle_0007611C.h"

extern "C" s32 sub_DllBattle_0005C8E0(Btl_MsgStep *a0, s8 a1, int a2);

extern "C" void sub_DllBattle_000414E8(Btl_MsgStep *arg0, s8 arg1) {
    Unk_DllBattle_ObjC *temp_r0_2;
    if (data_DllBattle_00109364.m_64 != 0x12B7) {
        data_DllBattle_00109364.m_64 = 0x12B7;
    }
    sub_DllBattle_0007611C(&arg0->m_6ce, 0xFF);
    arg0->m_261 = 0;
    arg0->m_6cc = arg1;
    arg0->m_6cd = arg1;
    arg0->m_6ce = arg1;
    temp_r0_2 = arg0->v16(arg1);
    if (((temp_r0_2->GetC() - 0x200) - 0xA9) == 0) {
        if (temp_r0_2->m_153 != 0) {
            sub_DllBattle_0005C8E0(arg0, arg1, 0x284);
            return;
        }
        sub_DllBattle_0005C8E0(arg0, arg1, 0x285);
        return;
    }
    if (((temp_r0_2->GetC() - 0x100) - 0x7E) == 0) {
        sub_DllBattle_0005C8E0(arg0, arg1, 0x2D6);
        return;
    }
    if (((temp_r0_2->GetC() - 0x100) - 0x7F) == 0) {
        sub_DllBattle_0005C8E0(arg0, arg1, 0x2D7);
        return;
    }
    sub_DllBattle_0005C8E0(arg0, arg1, 0x272);
}
