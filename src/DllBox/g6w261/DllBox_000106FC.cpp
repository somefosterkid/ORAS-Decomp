//@flags: fpreg
#include "types.h"
#include "DllBox/Unk_DllBoxPaneState.h"
#include "DllBox/sub_DllBox_000001B8.h"

extern "C" void sub_DllBox_00000518(Unk_DllBoxPaneTarget *, u32);

//! DllBox:0x000106FC sub_DllBox_000106FC
extern "C" void sub_DllBox_000106FC(Unk_DllBoxPaneState *a0)
{
    sub_DllBox_00000518(a0->m_1c, 0);
    a0->m_20 = 0;
    a0->m_22 = 0;
    a0->m_23 = 0;
    a0->m_24 = 0;
    a0->m_25 = 0;
    a0->m_28 = 0;
    sub_DllBox_000001B8(a0->m_04, 1, 0x31A, 0);
}

