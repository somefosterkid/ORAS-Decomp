//! DllBox:0x0000EF30 sub_DllBox_0000EF30
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_0001145C.h"
#include "DllBox/sub_DllBox_0000FF80.h"

extern "C" void sub_DllBox_0000EF30(Unk_DllBoxMenu *param_1)
{
    Unk_DllBoxMenuView *piVar1;
    piVar1 = param_1->m_50;
    Unk_DllBoxMenuCursor *cursor = &param_1->m_04;
    sub_DllBox_0001145C(piVar1->m_00,&cursor->m_24,0,0,0,0);
    sub_DllBox_0000FF80(piVar1->m_00,0,0);
    piVar1->m_4fc = 0xff;
    { u8 *at_1 = &piVar1->m_4fd; *at_1 = 0xff; }
    piVar1->m_4fe = 0;
    piVar1->m_4ff = 0;
    piVar1->m_501 = 0xff;
    piVar1->m_551 = 0;
    return;
}
