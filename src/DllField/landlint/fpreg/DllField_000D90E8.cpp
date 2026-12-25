//@flags: fpreg
//! DllField:0x000D90E8 sub_DllField_000D90E8
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_vtable_001071DC.h"
#include "DllField/FieldUnclassed4921.h"

extern "C" void sub_DllField_000D90E8(Unk_DllField_vtable_001071DC *src, Unk_DllField_000D90E8_Sink *sink)
{
  f32 buf[11];
  CopyBlockTo<f32, 11>(buf, &src->m_c);
  buf[1] *= 18.0f;
  buf[2] *= 18.0f;
  buf[3] *= 18.0f;
  sink->vf8(buf);
}
