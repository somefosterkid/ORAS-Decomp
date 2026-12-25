//! DllBattle:0x00012A80 sub_DllBattle_00012A80
#include "types.h"
#include "DllBattle/Unk_DllBattle_Batch7187.h"
#include "DllBattle/sub_DllBattle_000752C8.h"
#include "DllBattle/sub_DllBattle_00075150.h"
#include "DllBattle/sub_DllBattle_000750D8.h"

extern u32 data_000DB360[];
extern u32 data_000DB258[];

extern "C" u32 sub_DllBattle_00012A80(Unk_DllBattle_Ctx12A80 *ctx12A80, s32 *ptr)
{
  s32 *ptr2 = ptr; // needed for the match: a copy the game keeps
  s32 *ptr3 = ptr2; // needed for the match: a copy the game keeps
  s32 *ptr4 = ptr3;
  s32 value;
  u32 value2;
  u32 value3;

  s32 *ptr5 = ptr4;

  s32 *ptr6 = ptr5; // needed for the match: a copy the game keeps

  value = *ptr6;
  switch (value) {
  case 0:
      {
    sub_DllBattle_000752C8(ctx12A80, 0xc, &ctx12A80->m_a6, 4);
    *ptr4 = *ptr4 + 1;
      }
      break;
  case 1:
      {
    if ((value = sub_DllBattle_00075150(ctx12A80)) != 0) {
      sub_DllBattle_000750D8(ctx12A80);
      *ptr4 = *ptr4 + 1;
    }
      }
      break;
  case 2:
      {
    if (!(!(ctx12A80->m_10->m_10->m_48 == '\0'))) {
      value2 = data_000DB258[77];
      ctx12A80->m_0 = data_000DB258[76];
      ctx12A80->m_4 = value2;
      ctx12A80->m_8 = 0;
    } else {
      value2 = data_000DB360[0];
      value3 = data_000DB360[1];
      ctx12A80->m_8 = 0;
      ctx12A80->m_0 = value2;
      ctx12A80->m_4 = value3;
    }
      }
      break;
  }
  return 0;
}
