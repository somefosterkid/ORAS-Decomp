//! 0x00399BAC sub_main_00399BAC
#include "types.h"
#include "Unk_main_vtable_005E1318.h"

extern "C" u8 sub_main_00399BAC(Unk_main_vtable_005E1318 *object, s32 value, s32 value2, u32 value3)
{
  const u8 *base = reinterpret_cast<const u8 *>(object->m_6c);
  u32 a = value * 93;
  u32 b = value2 * 9;
  base += a * 4;
  base += b * 4;
  base += value3 * 8;
  return base[0xd];
}
