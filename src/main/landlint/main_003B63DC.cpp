//! 0x003B63DC sub_main_003B63DC
#include "types.h"
#include "main/Unk_main_PlayData.h"
#include "proto/sub_main_0011F074.h"

extern "C" Unk_main_vtable_005DE8D4 *sub_main_003B63DC(Unk_003B62C8 *party, u32 index)
{
    if (!(6 <= index)) {
        return party->m_readers[index];
    }
    else {
        sub_main_0011F074(0, 0, 0);
        return 0;
    }
}
