//@flags: fpreg
//! DllField:0x0004C144 sub_DllField_0004C144
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_CmdArgs.h"
extern "C" u8 sub_DllField_0004C144(u32 self, const Unk_DllField_PosArgs_0004C144 *args)
{
  const Unk_DllField_PosArgs_0004C144 *args2 = args;  // needed for the match
  s32 pt[2];
  CopyBlockTo<s32, 2>(pt, args2->m_pos);
  Vec3Init v((f32)pt[0], 0.0f, (f32)pt[1]);
  u8 out;
  sub_DllField_00000E50(&v, &out);
  return out;
}
