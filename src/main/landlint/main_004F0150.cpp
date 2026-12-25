//! 0x004F0150 sub_main_004F0150
#include "types.h"
#include "main/Unk_main_Map_004F0150.h"

extern "C" s32 sub_main_004F0150(Unk_main_MapIface_004F0150 *iface, s32 key) {
    Unk_main_Map_004F0150 &self = static_cast<Unk_main_Map_004F0150 &>(*iface);
    s32 i;
    if (self.m_218[0].m_key == key) {
        s32 *value = &self.m_218[0].m_value;  // needed for the match
        return *value;
    }
    i = 1;
    for (;;) {
        if (self.m_218[i].m_key == key) {
            return self.m_218[i].m_value;
        }
        if (self.m_218[i + 1].m_key == key) {
            return self.m_218[i + 1].m_value;
        }
        i += 2;
        if (i >= 9) {
            return 0;
        }
    }
}
