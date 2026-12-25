//! DllTrialHouseResult:0x00000CD4 sub_DllTrialHouseResult_00000CD4
#include "types.h"
#include <new>
#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033A0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000021C0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000278.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000280.h"
extern "C" u32 sub_DllTrialHouseResult_00000CD4(Unk_DllTrialHouseResult_Window *window)
{
  int value;
  u32 result;
  value = sub_DllTrialHouseResult_000021C0(window->m_holder2C->m_state);
  if (value == 0) {
    result = 1;
  }
  else {
    if (window->m_holder2C->m_record != 0) {
      operator delete(window->m_holder2C->m_record);
    }
    Unk_DllTrialHouseResult_Held *held = window->m_holder2C->m_4;
    if (held != 0) {
      if (held->m_14 != 0) {
        delete held->m_14;
      }
      if (held->m_18 != 0) {
        operator delete(sub_DllTrialHouseResult_00000278(held->m_18));
      }
      operator delete(held);
    }
    operator delete(window->m_holder2C);
    Unk_DllTrialHouseResult_Holder *&at_0 = window->m_holder2C; at_0 = 0;
    sub_DllTrialHouseResult_00000280(&window->m_heap30);
    result = window->m_18;
  }
  return result;
}
