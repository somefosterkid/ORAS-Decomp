//@flags: fpreg
//! DllField:0x000DA790 sub_DllField_000DA790
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_000DA790.h"
extern "C" void sub_DllField_000DA790(Unk_DllField_000DA790 *object, f32 *ptr)
{
  CopyBlockTo<f32, 11>(ptr, object->m_08);
}
