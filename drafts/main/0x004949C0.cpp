//@flags: fpreg
//! 0x004949C0 Unk_main_004949C0::sub_004949C0
#include "main/Unk_main_004949C0.h"

bool Unk_main_004949C0::sub_004949C0(u64 id, u32 size, u8 priority, const void* data) {
    u8 room = ROOM_NONE;
    u32 missing = 0;
    Block* found = 0;
    if (sub_0049461C(id, size, priority, &room, &missing, &found)) {
        Remove(found);
        switch (room) {
        case ROOM_COMPACT:
            sub_00494554();
            break;
        case ROOM_EVICT:
            Evict(missing, priority);
            sub_00494554();
            break;
        }
        u32 bytes = Block::BytesFor(size);
        u8 priority_in = priority;
        if (RoomBehindLast() >= bytes) {
            Block* block = NextBlock();
            u8 arg1_3 = priority_in;
            u32 arg1_2 = size;
            u64 arg1_1 = id;
            Block * arg1_0 = block;
            Fill(arg1_0, arg1_1, arg1_2, arg1_3, data);
            sub_004944A4(block);
            return true;
        }
    }
    return false;
}
