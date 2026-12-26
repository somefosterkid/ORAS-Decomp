//@flags: fpreg
//! 0x0049487C Unk_main_004949C0::sub_0049487C
#include "main/Unk_main_004949C0.h"

u32 Unk_main_004949C0::sub_004947A8() {
    if (m_flags & FLAG_HOLES) {
        if (Begin() == End()) {
            return m_capacity;
        }
        Block* block = &*Begin();
        Block* next = static_cast<Block*>(block->m_next);
        u32 holes = reinterpret_cast<u8*>(block) - m_buffer;
        while (Iterator(next) != End()) {
            u8* end = block->GetEnd();
            block = next;
            holes += reinterpret_cast<u8*>(next) - end;
            next = static_cast<Block*>(next->m_next);
        }
        return TailRoom() + holes;
    }
    return TailRoom();
}

static __forceinline bool Ask1(u32 space, u32 bytes) {
    if (space >= bytes) {
        return true;
    }
    return false;
}

void Unk_main_004949C0::sub_0049487C(u64 id, u32 bytes, u8 priority, u8* room, u32* missing, Block** found) {
    Block* block = *found;
    if (block == 0) {
        return;
    }
    Iterator last = Last();
    u8* limit = m_buffer + m_capacity;
    u32 own = block->GetBytes();
    if (TailRoom() >= bytes) {
        *room = ROOM_FREE;
        return;
    }
    if (Iterator(block) == last) {
        u32 space;
        if (block->m_prev == &m_blocks) {
            space = m_capacity;
        } else {
            {
                u32 rc = limit - static_cast<Block*>(block->m_prev)->GetEnd();
                space = rc;
            }
        }
        if (Ask1(space, bytes)) {
            *room = ROOM_FREE;
            return;
        }
    }
    u32 free = sub_004947A8() + own;
    if (free >= bytes) {
        *room = ROOM_COMPACT;
        return;
    }
    u32 lack = bytes - free;
    *missing = lack;
    u32 evictable = EvictableBytes(priority);
    if ((*found)->m_priority >= priority) {
        evictable = evictable >= own ? evictable - own : 0;
    }
    if (evictable >= lack) {
        *room = ROOM_EVICT;
    }
}
