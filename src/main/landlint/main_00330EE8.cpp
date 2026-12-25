//! 0x00330EE8 sub_main_00330EE8
#include "types.h"
#include "armintr.h"
#include "main/sub_main_00330F3C.h"

extern "C" s32 sub_main_00330EE8(Unk_SoundPlayerLimit *player, s32 priority) {
    s32 result;
    if (player->m_c == 0) {
        result = 0;
    } else if (player->m_c > player->m_0) {
        return 1;
    } else {
        Unk_main_vtable_005DC398 *sound = sub_main_00330F3C(player, player->m_c, player->m_0);
        if (sound == 0) {
            return 0;
        }
        if ((s32)__usat(sound->m_99 + sound->m_50, 7) <= priority) {
            return 1;
        }
        result = 0;
    }
    return result;
}
