//! 0x004D37A4 sub_main_004D37A4
#include "types.h"
#include "main/Unk_003B62C8.h"

extern "C" u32 sub_main_004D37A4(Unk_003B62C8 *party) {
    u32 i = 0;
    while (i < party->m_18) {
        if (sub_004D2E1C(party->m_readers[i])) {
            return 1;
        }
        i = i + 1;
    }
    return 0;
}
