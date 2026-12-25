//@flags: fpreg
//! DllField:0x0008DA24 _ZN28Unk_DllField_vtable_0010A848D1Ev
//! DllField:0x000A7E6C _ZN28Unk_DllField_vtable_0010A848D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/sub_DllField_00001870.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_0008DBE4.h"

static __forceinline void Stop(Unk_DllField_vtable_0010A848 *u)
{
    if (u->m_696) {
        sub_DllField_00001870(0xA014C, 0, -1);
        u->m_696 = 0;
    }
}
static __forceinline void SetState(Unk_DllField_vtable_0010A848 *u)
{
    if (u->m_96 != 9) {
        if (!u->m_acLo) {
            sub_DllField_00001F88(u->m_c, &u->m_a0);
        }
        u->m_96 = 9;
        u->m_97 = 9;
    }
}
static __forceinline void Release(Unk_DllField_vtable_0010A848 *u)
{
    if (u->m_c) {
        u->m_c = 0;
    }
}
Unk_DllField_vtable_0010A848::~Unk_DllField_vtable_0010A848()
{
    Unk_DllField_vtable_0010A848 *u = this;
    Stop(u);
    sub_DllField_0008DBE4(u);
    SetState(u);
    Release(u);
}
