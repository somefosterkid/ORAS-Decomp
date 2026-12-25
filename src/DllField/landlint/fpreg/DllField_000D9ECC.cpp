//@flags: fpreg
//! DllField:0x000D9ECC sub_DllField_000D9ECC
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_000D9ECC.h"
#include "DllField/Unk_DllField_vtable_001073F0.h"

extern "C" void sub_DllField_000D9ECC(Unk_DllField_vtable_001073F0 *param_1, Unk_DllField_000D9ECC_Sink *param_2)
{
  f32 buf[11];
  CopyBlockTo<f32, 11>(buf, &param_1->m_c);
  buf[1] *= (1.0f / 18.0f);
  buf[2] *= (1.0f / 18.0f);
  buf[3] *= (1.0f / 18.0f);
  param_2->vf4(buf);
}
