//@flags: fpregO2
//! DllField:0x000E8094 sub_DllField_000E8094
#include "types.h"
#include "DllField/Unk_sub_DllField_000E8094_Arg2.h"
#include "DllField/Unk_sub_DllField_000E8094_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllField_00001FE0(int, u8 *, int, int, int);
extern "C" int sub_DllField_000020F0(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C30(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C38(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C40(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C48(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C50(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C58(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C60(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C68(int, u8 *, int, int, int);
extern "C" void sub_DllField_000E8094(Unk_sub_DllField_000E8094_Arg0 *param_1, u32 param_2, Unk_sub_DllField_000E8094_Arg2 *param_3, u32 param_4, u32 param_5, u32 param_6) {
  if (param_3->m_19 == '\0') {
    switch(param_2) {
    case 1:
      sub_DllField_00005C30(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      break;
    case 2:
      sub_DllField_000020F0(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 3:
      sub_DllField_00005C38(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 4:
      sub_DllField_00005C40(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 5:
      sub_DllField_00005C48(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    }
  }
  else {
    switch(param_2) {
    case 1:
      sub_DllField_00005C50(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 2:
      sub_DllField_00001FE0(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 3:
      sub_DllField_00005C58(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 4:
      sub_DllField_00005C60(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    case 5:
      sub_DllField_00005C68(param_1->m_c,&param_3->m_8,param_4,param_5,param_6);
      return;
    }
  }
  return;
}

