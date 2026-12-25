//! 0x0049461C Unk_main_004949C0::sub_0049461C
#include "main/Unk_main_004949C0.h"

bool Unk_main_004949C0::sub_0049461C(u64 id, u32 size, u8 priority, u8* room, u32* missing, Block** found) {
    u32 bytes = Block::BytesFor(size);
    *room = ROOM_NONE;
    *missing = 0;
    *found = 0;
    if (Count() == 0) {
        if (m_capacity >= bytes) {
            *room = ROOM_FREE;
        }
    } else {
        *found = Find(id);
        if (*found != 0) {
            sub_0049487C(id, bytes, priority, room, missing, found);
        } else {
            AskNew(bytes, priority, room, missing);
        }
    }
    return *room != ROOM_NONE;
}
