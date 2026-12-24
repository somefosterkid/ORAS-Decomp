//@flags: fpreg
//! DllPssCharaMenu:0x00002448 sub_DllPssCharaMenu_00002448
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_Proc2448.h"

extern "C" void *sub_DllPssCharaMenu_00000180(void *);
extern "C" Unk_DllPssCharaMenu_Global2448 *sub_DllPssCharaMenu_00000260(void);
extern "C" void *sub_DllPssCharaMenu_00000288(u32);
extern "C" void sub_DllPssCharaMenu_00000488(Unk_DllPssCharaMenu_Listener2448 *, void *, void *, u32, u32, u32, u32);
extern "C" void sub_DllPssCharaMenu_00000490(void *, void *);
extern "C" void *sub_DllPssCharaMenu_00000498(void *, void *);
extern "C" void sub_DllPssCharaMenu_000004A0(u32, u32, u32);

extern "C" void sub_DllPssCharaMenu_00002448(Unk_DllPssCharaMenu_Proc2448 *self)
{
    Unk_DllPssCharaMenu_Global2448 *global = sub_DllPssCharaMenu_00000260();
    void *msg1 = sub_DllPssCharaMenu_00000288(0xee);
    void *msg2 = sub_DllPssCharaMenu_00000288(0xed);
    sub_DllPssCharaMenu_00000488(&self->m_10, msg2, msg1, 0xb4, 0x10000, 0xb5, 0x60000);
    sub_DllPssCharaMenu_00000490(sub_DllPssCharaMenu_00000180(self->m_param->m_8), global->m_1c);
    self->m_2c = sub_DllPssCharaMenu_00000498(self->m_param->m_8, self->m_param->m_18);
    if (self->m_2c == 0) {
        sub_DllPssCharaMenu_000004A0(0, 0, 0);
    }
    if (self->m_2c != 0) {
        
        self->m_view = new (self->m_heap) Unk_DllPssCharaMenu_vtable_000042F4(
            &self->m_10, self->m_param->m_c, self->m_param->m_10, self->m_param->m_14, self->m_param->m_0, self->m_param->m_8, self->m_param->m_4, self->m_2c);
        self->m_view->m_84 = self;
    }
    self->m_34 = global->m_3c;
}
