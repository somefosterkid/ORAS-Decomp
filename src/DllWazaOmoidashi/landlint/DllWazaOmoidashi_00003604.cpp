//! DllWazaOmoidashi:0x00003604 sub_DllWazaOmoidashi_00003604
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000005B0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000488.h"

extern "C" u32 sub_DllWazaOmoidashi_00003604(Unk_DllWazaOmoidashi_Views *self)
{
  int iVar1;
  
  if (self->m_90 == 0) {
    Unk_DllWazaOmoidashi_Buttons_Up *up = self->m_7c;
    iVar1 = sub_DllWazaOmoidashi_00000180(up);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = sub_DllWazaOmoidashi_000005B0(up->m_9c);
    switch (iVar1) {
    case 0:
        {
      sub_DllWazaOmoidashi_00000488(up->m_9c,0);
      return 0;
        }
        break;
    case 1:
        {
      sub_DllWazaOmoidashi_00000488(up->m_9c,0);
      return 1;
        }
        break;
    case 2:
        {
    return 2;
        }
        break;
    }
  sub_DllWazaOmoidashi_00000238(0, 0, 0);
  return 0;
} else {
    Unk_DllWazaOmoidashi_Buttons_Down *down = self->m_84;
    iVar1 = sub_DllWazaOmoidashi_00000180(down);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = sub_DllWazaOmoidashi_000005B0(down->m_a0);
    switch (iVar1) {
    case 0:
        {
      sub_DllWazaOmoidashi_00000488(down->m_a0,0);
      return 0;
        }
        break;
    case 1:
        {
      sub_DllWazaOmoidashi_00000488(down->m_a0,0);
      return 1;
        }
        break;
    case 2:
        {
    return 2;
        }
        break;
    }
  sub_DllWazaOmoidashi_00000238(0, 0, 0);
  return 0;
}}

