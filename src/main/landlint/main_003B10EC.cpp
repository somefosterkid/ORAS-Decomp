//! 0x003B10EC sub_main_003B10EC
#include "types.h"
#include "main/Unk_main_Global_00617A04.h"
#include "main/sub_main_003B10EC.h"
extern "C" u32 sub_main_004D07BC(s32, s32, void *, void *);
extern "C" u32 sub_main_003B10EC(s32 arg0, void *arg1, void *arg2) {
  void *arg1_l = arg1;
  s32 arg0_l = arg0;
  return sub_main_004D07BC(data_00617A04.m_40, arg0_l, arg1_l, arg2);
}
