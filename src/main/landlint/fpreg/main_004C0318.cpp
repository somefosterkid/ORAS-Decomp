//@flags: fpreg
//! 0x004C0318 sub_main_004C0318
#include "types.h"
#include "main/Unk_main_struct_003313F4.h"
#include "InlineCopy.h"
extern "C" const f32 *sub_main_004BF730(s32);
extern "C" bool sub_main_004C0318(Unk_main_struct_003313F4 *arg0, f32 *arg1) {
  CopyBlockTo<f32, 14>(arg1, sub_main_004BF730(arg0->m_4));
  return true;
}
