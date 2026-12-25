//! 0x00434560 sub_main_00434560
#include "types.h"
#include "main/sub_main_00434560.h"
#include "Unk_main_vtable_005E015C.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_004427AC.h"
#include "main/sub_main_004427F0.h"
#include "main/sub_main_002DFCB8.h"
extern "C" void sub_main_00434560(Unk_main_vtable_005E015C *param_1)
{
  netapp::http::NexHttpClient **ppvVar1;

  ppvVar1 = &param_1->m_1598;
  if (param_1->m_4 != 0) {
    if (*ppvVar1 != 0) {
      sub_main_004427AC(*ppvVar1,param_1);
      sub_main_004427F0(*ppvVar1);
    }
    sub_main_002DFCB8(&param_1->m_1584);
    param_1->m_4 = 0;
  }
  if (*ppvVar1 != 0) {
    sub_main_00139DA4(*ppvVar1);
    *ppvVar1 = 0;
  }
  if (param_1->m_1370 != 0) {
    sub_main_00139DA4(param_1->m_1370);
    param_1->m_1370 = 0;
  }
  if (param_1->m_1374 != 0) {
    sub_main_00139DA4(param_1->m_1374);
    param_1->m_1374 = 0;
  }
}
