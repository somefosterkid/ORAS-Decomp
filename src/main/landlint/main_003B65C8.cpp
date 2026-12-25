//! 0x003B65C8 sub_main_003B65C8
#include "types.h"
#include "main/Unk_003B62C8.h"
#include "main/sub_main_003B3750.h"

extern "C" void sub_main_003B65C8(Unk_003B62C8 *party, const Unk_003B62C8_Record *record) {
    u32 i = 0;
    party->m_18 = 0;
    do {
        sub_main_003B3750(party->m_readers[i], record);
        record++;
        if (!sub_004D3078(party->m_readers[i])) {
            party->m_18++;
        }
        i++;
    } while (i < 6);
}
