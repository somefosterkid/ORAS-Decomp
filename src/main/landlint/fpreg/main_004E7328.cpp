//@flags: fpreg
//! 0x004E7328 sub_main_004E7328
#include "types.h"
#include "main/Unk_sub_main_004E7328_Arg0.h"
#include "InlineCopy.h"
extern "C" bool sub_main_004E7328(Unk_sub_main_004E7328_Arg0 *param_1, f32 *param_2) {
  if (param_1->m_bf != 0x6c) {
    return false;
  }
  CopyBlockTo<f32, 10>(param_2, (const f32 *)&param_1->m_98);
  return true;
}
