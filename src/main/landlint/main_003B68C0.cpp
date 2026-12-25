//! 0x003B68C0 sub_main_003B68C0
#include "types.h"
#include "main/Unk_003B62C8.h"
#include "main/sub_main_003B68C0.h"

extern "C" Unk_003B62C8 *sub_main_003B68C0(Unk_003B62C8 *party) {
    u32 i = 0;
    do {
        Unk_main_vtable_005DE8D4 *mon = party->m_readers[i];
        if (mon != 0) {
            delete mon;
            party->m_readers[i] = 0;
        }
        i++;
    } while (i < 6);
    return party;
}
