//! DllBox:0x0000EF30 sub_DllBox_0000EF30
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_0001145C.h"
#include "DllBox/sub_DllBox_0000FF80.h"

extern "C" void sub_DllBox_0000EF30(Unk_DllBoxMenu *object)
{
    Unk_DllBoxMenuView *object2;
    object2 = object->m_50;
    Unk_DllBoxMenuCursor *cursor = &object->m_04;  // needed for the match
    sub_DllBox_0001145C(object2->m_00,&cursor->m_24,0,0,0,0);
    sub_DllBox_0000FF80(object2->m_00,0,0);
    object2->m_4fc = 0xff;
    u8 *at_1 = &object2->m_4fd; *at_1 = 0xff;
    object2->m_4fe = 0;
    object2->m_4ff = 0;
    object2->m_501 = 0xff;
    object2->m_551 = 0;
    return;
}
