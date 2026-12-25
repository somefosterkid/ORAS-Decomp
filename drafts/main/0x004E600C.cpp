//! 0x004E600C sub_main_004E600C
#include "types.h"
static inline u8 *TableOf(u8 *t)
{
  return t + *(u16 *)(t + 0x16);
}
//! 0x004E600C sub_main_004E600C
extern "C" u8 *sub_main_004E600C(u8 *param_1)
{
  u8 *t = *(u8 **)(*(u8 **)(param_1 + 4) + 0x2c);
  u8 * param_1_t15 = param_1;
  int i = *(int *)(param_1_t15 + 8);
  u8 *tab = TableOf(t);
  return &tab[i * 0x98];
}
