//@flags: fpreg
//! DllField:0x0008ADEC sub_DllField_0008ADEC
#include "types.h"
#include "InlineCopy.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldMoveQuery.h"
extern "C" void sub_DllField_0008ADEC(FieldMoveQuery *query, Unk_DllField_0008ADEC *out)
{
    CopyBlockTo<f32, 11>(reinterpret_cast<f32 *>(out), reinterpret_cast<const f32 *>(query->m_8));
}
