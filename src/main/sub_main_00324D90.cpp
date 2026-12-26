//! main:0x00324D90 sub_main_00324D90
#include "types.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/_ZN9Unk_Mtx34aSERKS_.h"

extern "C" void sub_main_00324D90(Unk_main_vtable_005DBEB4 *drawer, Unk_main_vtable_005E1930 *source)
{
  float value;

  _ZN9Unk_Mtx34aSERKS_(drawer->m_66c + drawer->m_25, source);
  value = (float)(u32)drawer->m_25;
  drawer->m_658.x = value;
  drawer->m_25 = drawer->m_25 + 3;
  return;
}
