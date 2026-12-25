//! 0x00331858 sub_main_00331858
#include "types.h"
#include "main/sub_main_002C3550.h"

extern "C" void sub_main_00331858(Unk_002C3550_Voices *voices, int param_2) {
    int i = 0;
    if (0 < voices->m_count) {
        do {
            Unk_002C3550_Voice *voice = voices->m_voices[i];
            if (voice != 0) {
                u8 mode = 0;
                if (((param_2 != 0) && (mode = param_2 == 1, !(bool)mode)) && (param_2 == 2)) {
                    mode = 2;
                }
                sub_main_002C3550(voice, mode);
            }
            i = i + 1;
        } while (i < voices->m_count);
    }
}
