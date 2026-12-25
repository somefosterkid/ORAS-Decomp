//@flags: fpreg
//! DllPssMainMenu:0x000020C8 _ZN34Unk_DllPssMainMenu_vtable_00003480C1EPv
#include "types.h"
#include "HeapNew.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_00003480.h"

Unk_DllPssMainMenu_App *sub_0014E380();
void *sub_00139C3C();
extern "C" void sub_DllPssMainMenu_00001094(Unk_DllPssMainMenu_vtable_000033D0 *system);

inline Unk_DllPssMainMenu_vtable_000033D0::Unk_DllPssMainMenu_vtable_000033D0(void *arg)
{
    m_4 = 0;
    m_25 = 0;
    m_27 = 0;
    m_26 = 0;
    m_20 = static_cast<Unk_DllPssMainMenu_Params *>(arg);
    Unk_DllPssMainMenu_App *app = sub_0014E380();
    m_b4 = app->m_58;
    m_b8 = &app->m_1c->m_0->m_1eaac;
    m_88 = sub_00139C3C();
    sub_DllPssMainMenu_00001094(this);
}

Unk_DllPssMainMenu_vtable_00003480::Unk_DllPssMainMenu_vtable_00003480(void *arg)
    : m_28(arg)
{
    m_value20 = sub_001120AC(sub_0012BCA4(0xed), 0xb6, 0x800, 0, 0);
    m_work = new (m_value20) Unk_DllPssMainMenu_vtable_000033D0(arg);
}
