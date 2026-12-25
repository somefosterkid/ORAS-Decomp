//! 0x004CC84C sub_main_004CC84C
#include "types.h"
#include "proto/sub_main_004C4178.h"
#include "main/Unk_CamRec_004C4178.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
extern "C" u32 sub_main_004CC84C(Unk_CamAnim_004CCC80 *self, s32 index)
{
  u32 uVar2;
  
  uVar2 = 0xfffffffe;
  Unk_CamEntry_004C4178 *entry = sub_main_004C4178(&self->m_20, index);
  switch(entry->m_8) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  case 7:
    uVar2 = 7;
    break;
  case 8:
    uVar2 = 8;
    break;
  case 9:
    uVar2 = 9;
  }
  return uVar2;
}

