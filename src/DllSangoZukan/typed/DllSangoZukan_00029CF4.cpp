//! DllSangoZukan:0x00029CF4 sub_DllSangoZukan_00029CF4
#include "DllSangoZukan/Unk_DllSangoZukan_29CF4.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000FD8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000FE0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000FE8.h"

extern "C" void sub_DllSangoZukan_00029CF4(Unk_DllSangoZukan_29CF4 *self)
{
  self->m_20->vf2();
  self->m_38->vf4(0);
  self->m_20->vf3();
  if (self->m_44 != 0) {
    self->m_40->vf18();
  }
  sub_DllSangoZukan_00000FD8(self->m_38,self->m_40);
  sub_DllSangoZukan_00000FE0(self->m_38,self->m_40,0,-1);
  switch (self->m_31) {
  case 1:
    sub_DllSangoZukan_00000FE8(self->m_38,self->m_40,0,0,0);
    sub_DllSangoZukan_00000FE8(self->m_38,self->m_40,0,0,1);
    break;
  case 2:
    sub_DllSangoZukan_00000FE8(self->m_38,self->m_40,0,0,1);
    sub_DllSangoZukan_00000FE8(self->m_38,self->m_40,0,0,2);
    sub_DllSangoZukan_00000FE8(self->m_38,self->m_40,0,0,3);
    break;
  default:
    sub_DllSangoZukan_00000FE8(self->m_38,self->m_40,0,0,1);
    break;
  }
  self->m_20->vf4();
}
