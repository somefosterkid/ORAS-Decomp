//! DllContest:0x00010378 sub_DllContest_00010378
#include "types.h"
#include "DllContest/Unk_DllContest_struct_00010378.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_DllContest_00000360(int, int, int, int);
#include "DllContest/sub_DllContest_000004A8.h"
#include "DllContest/sub_DllContest_000004B0.h"
extern "C" u32 sub_DllContest_00010378(Unk_DllContest_struct_00010378 *param_1) {
  u32 uVar1;
  
  param_1->m_25c = 0;
  param_1->m_25a = 1;
  uVar1 = 0;
  param_1->m_260 = 0;
  do {
    sub_DllContest_000004A8(param_1->m_20,uVar1 + 4,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uVar1 = 0;
  do {
    sub_DllContest_000004A8(param_1->m_20,uVar1,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uVar1 = 0;
  do {
    sub_DllContest_000004B0(param_1->m_20,uVar1 + 9,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  sub_DllContest_000004B0(param_1->m_20,8,0);
  uVar1 = 0;
  do {
    sub_DllContest_000004B0(param_1->m_20,uVar1 + 0xd,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uVar1 = 0;
  do {
    sub_DllContest_000004B0(param_1->m_20,uVar1 + 0x11,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  u32 arg1_45 = param_1->m_24c & 0xff;
  sub_DllContest_000004B0(param_1->m_20, arg1_45,0);
  param_1->m_255 = 0;
  param_1->m_256 = 0;
  uVar1 = sub_DllContest_00000360(0x100128,0,0xffffffff,0);
  return uVar1;
}

