//! DllPCMenu:0x000026D0 _ZN29Unk_DllPCMenu_vtable_00003438D1Ev
//! DllPCMenu:0x00002624 _ZN29Unk_DllPCMenu_vtable_00003438D0Ev
#include "DllPCMenu/Unk_DllPCMenu_vtable_00003438.h"
#include "DllPCMenu/sub_DllPCMenu_00000458.h"
#include "DllPCMenu/sub_DllPCMenu_00000460.h"
#include "DllPCMenu/sub_DllPCMenu_00000468.h"
#include "DllPCMenu/sub_DllPCMenu_00000470.h"
#include "DllPCMenu/sub_DllPCMenu_00000478.h"
#include "DllPCMenu/sub_DllPCMenu_00000480.h"
#include "DllPCMenu/sub_DllPCMenu_00000488.h"
#include "DllPCMenu/sub_DllPCMenu_00000490.h"
#include "DllPCMenu/sub_DllPCMenu_00000498.h"


Unk_DllPCMenu_vtable_00003438::~Unk_DllPCMenu_vtable_00003438()
{
    sub_DllPCMenu_00000458(reinterpret_cast<Unk_sub_00347454_Arg0 *>(m_c));
    sub_DllPCMenu_00000460(reinterpret_cast<u8 *>(m_c));
    if (m_c != 0) {
        m_c->~Unk_DllPCMenu_vtable_00003438_Poly();
    }
    sub_DllPCMenu_00000468(reinterpret_cast<Unk_sub_main_0036251C_Arg0 *>(m_8));
    sub_DllPCMenu_00000470(m_8);
    sub_DllPCMenu_00000478(reinterpret_cast<Unk_main_struct_003624C0 *>(m_8));
    sub_DllPCMenu_00000480(reinterpret_cast<u8 *>(m_8));
    sub_DllPCMenu_00000488(reinterpret_cast<Unk_sub_003625E0_Arg0 *>(m_8));
    if (m_8 != 0) {
        m_8->~Unk_DllPCMenu_vtable_00003438_Poly();
    }
    sub_DllPCMenu_00000490();
    sub_DllPCMenu_00000498(m_4);
}
