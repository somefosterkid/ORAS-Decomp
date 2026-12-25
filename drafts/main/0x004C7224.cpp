//! 0x004C7224 sub_main_004C7224
#include "types.h"
#include "main/Unk_main_004C7224.h"

extern "C" s32 sub_main_00117598(Unk_main_004C7224 *self, u32 key);

extern "C" s32 sub_main_004C7224(Unk_main_004C7224 *self, u32 key)
{
  Unk_main_004C7224 * self_l = self;
  u32 key_l = key;
    for (u32 i = 0; i < self_l->m_secondCount; i++) {
        if (self_l->m_second[i].m_key == key_l) {
            return 0;
        }
    }
    return sub_main_00117598(self_l, key_l) == 0;
}
