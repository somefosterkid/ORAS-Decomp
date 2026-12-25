//! DllField:0x000698DC sub_DllField_000698DC
#include "types.h"
#include "DllField/FieldTurnStep.h"
#include "DllField/Unk_DllField_LevelInfo_000698DC.h"


static __forceinline bool IsFixedLevel(u16 species) {
    return species == 0xB || species == 0xE || species == 0xCC || species == 0x10A
        || species == 0x10C || species == 0x124 || species == 0x299;
}

extern "C" s32 sub_DllField_000698DC(const Unk_DllField_LevelInfo_000698DC *info) {
    u16 species = info->m_species;
    u32 need = IsFixedLevel(species) ? 0xFF : info->m_need;
    u32 count = info->m_count;
    if (count >= need) {
        if (need < 0x32) {
            return sub_DllField_00000BF8(3) + 0x39;
        }
    } else if (count < 0x32) {
        return sub_DllField_00000BF8(3) + 0x33;
    }
    if (!IsFixedLevel(species)) {
        if (info->m_need >= 0xC8 && count >= 0xC8) {
            return sub_DllField_00000BF8(3) + 0x36;
        }
    } else if (count >= 0xC8) {
        return sub_DllField_00000BF8(3) + 0x36;
    }
    return -1;
}
