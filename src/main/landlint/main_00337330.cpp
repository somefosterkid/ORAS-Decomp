//! 0x00337330 sub_main_00337330
#include "types.h"
#include "main/Unk_Rec337330.h"

extern "C" float sub_main_00337A90();
extern "C" float sub_main_004F3E68();
extern "C" int (*data_0062AD10[8])(u8 *);

extern "C" u32 sub_main_00337330(Unk_Rec337330 *param_1)
{
  float fVar3 = sub_main_00337A90();
  u32 flags = param_1->m_flags;
  if ((flags & 1) != 0) {
    return (flags & 2) >> 1;
  }
  if ((flags & 4) != 0) {
    float fVar1 = fVar3 - param_1->m_00;
    if (param_1->m_04 == fVar3) {
      fVar1 = sub_main_004F3E68();
    }
    u32 idx = (u32)fVar1;
    u32 byteIdx = idx >> 3;
    return (param_1->m_bits[byteIdx] >> (idx & 7)) & 1;
  }
  u32 slot = (flags & 0x38) >> 3;
  int iVar2 = data_0062AD10[slot](param_1->m_bits);
  return (u32)(iVar2 != 0);
}
