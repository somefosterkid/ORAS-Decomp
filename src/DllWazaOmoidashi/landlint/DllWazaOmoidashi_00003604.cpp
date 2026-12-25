//! DllWazaOmoidashi:0x00003604 sub_DllWazaOmoidashi_00003604
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000005B0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000488.h"

extern "C" u32 sub_DllWazaOmoidashi_00003604(Unk_DllWazaOmoidashi_Views *self)
{
  int value;
  
  if (self->m_90 == 0) {
    Unk_DllWazaOmoidashi_Buttons_Up *up = self->m_7c;
    value = sub_DllWazaOmoidashi_00000180(up);
    if (value == 0) {
      return 0;
    }
    value = sub_DllWazaOmoidashi_000005B0(up->m_9c);
    switch (value) {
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
    value = sub_DllWazaOmoidashi_00000180(down);
    if (value == 0) {
      return 0;
    }
    value = sub_DllWazaOmoidashi_000005B0(down->m_a0);
    switch (value) {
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

