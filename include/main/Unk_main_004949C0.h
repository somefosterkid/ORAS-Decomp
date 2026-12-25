#ifndef MAIN_UNK_MAIN_004949C0_H
#define MAIN_UNK_MAIN_004949C0_H
#include "types.h"

extern "C" void sub_main_00300CDC(void* to, const void* from, u32 size);   // memcpy

// A data cache in one fixed buffer: blocks lie one after the other in list order, each header followed by its data
// (rounded up to 4 bytes). The least recently used low-priority blocks are dropped when room is needed; dropping
// leaves holes that sub_00494554 closes by moving the later blocks down. Names are guesses, offsets are the game's.

struct Unk_main_004949C0_Link {
    Unk_main_004949C0_Link* m_prev;
    Unk_main_004949C0_Link* m_next;

    __forceinline void Unlink() {
        Unk_main_004949C0_Link* prev = m_prev;
        Unk_main_004949C0_Link* next = m_next;
        prev->m_next = next;
        next->m_prev = prev;
    }
};

struct Unk_main_004949C0_Block : public Unk_main_004949C0_Link {
    u64 m_id;
    u32 m_size;
    u16 m_time;       // stamp of the last use
    u8 m_priority;

    static __forceinline u32 BytesFor(u32 size) { return sizeof(Unk_main_004949C0_Block) + ((size + 3) & ~3); }
    __forceinline u32 GetBytes() const { return BytesFor(m_size); }
    __forceinline u8* GetEnd() { return reinterpret_cast<u8*>(this) + GetBytes(); }
    __forceinline void* GetData() { return this + 1; }
};

// walks the blocks from the least recently stored one
class Unk_main_004949C0_Iterator {
public:
    __forceinline explicit Unk_main_004949C0_Iterator(Unk_main_004949C0_Link* link) : m_link(link) {}

    __forceinline Unk_main_004949C0_Block& operator*() const { return *static_cast<Unk_main_004949C0_Block*>(m_link); }
    __forceinline Unk_main_004949C0_Block* operator->() const { return static_cast<Unk_main_004949C0_Block*>(m_link); }
    __forceinline Unk_main_004949C0_Iterator& operator++() {
        *this = Unk_main_004949C0_Iterator(m_link->m_next);
        return *this;
    }
    __forceinline bool operator==(Unk_main_004949C0_Iterator other) const { return m_link == other.m_link; }
    __forceinline bool operator!=(Unk_main_004949C0_Iterator other) const { return m_link != other.m_link; }

private:
    Unk_main_004949C0_Link* m_link;
};

// the block list: its own link is the head, m_next the oldest block, m_prev the newest one
class Unk_main_004949C0_List : public Unk_main_004949C0_Link {
public:
    typedef Unk_main_004949C0_Iterator Iterator;

    __forceinline Iterator Begin() { return Iterator(m_next); }
    __forceinline Iterator End() { return Iterator(this); }
    __forceinline Iterator Last() { return Iterator(m_prev); }
    __forceinline bool IsEmpty() { return m_prev == this; }
};

// what sub_0049461C says about a request
enum Unk_main_004949C0_Room {
    ROOM_FREE = 0,      // fits behind the last block
    ROOM_COMPACT = 1,   // fits once the holes are closed
    ROOM_EVICT = 2,     // fits once blocks of the same or a lower rank are dropped
    ROOM_NONE = 3
};

class Unk_main_004949C0 {
public:
    typedef Unk_main_004949C0_Link Link;
    typedef Unk_main_004949C0_List List;
    typedef Unk_main_004949C0_Block Block;
    typedef Unk_main_004949C0_Iterator Iterator;

    enum { FLAG_HOLES = 1, TIME_LIMIT = 16000 };

    void sub_004944A4(Block* block);                                                              // stamps a used block
    void sub_00494554();                                                                          // closes the holes
    bool sub_0049461C(u64 id, u32 size, u8 priority, u8* room, u32* missing, Block** found);      // asks for room
    u32 sub_004947A8();                                                                           // all free bytes
    void sub_0049487C(u64 id, u32 bytes, u8 priority, u8* room, u32* missing, Block** found);     // same, id is stored
    bool sub_004949C0(u64 id, u32 size, u8 priority, const void* data);                           // stores a block

    __forceinline Iterator Begin() { return m_blocks.Begin(); }
    __forceinline Iterator End() { return m_blocks.End(); }
    __forceinline Iterator Last() { return m_blocks.Last(); }

    __forceinline bool IsEmpty() { return m_blocks.IsEmpty(); }

    static __forceinline u32 CountOf(Iterator it, Iterator end) {
        u32 count = 0;
        for (; it != end; ++it) {
            count++;
        }
        return count;
    }
    __forceinline u32 Count() { return CountOf(Begin(), End()); }

    // end of the data of this block, the start of the buffer for the list head
    __forceinline u8* EndOf(Iterator block) { return block != End() ? block->GetEnd() : m_buffer; }

    __forceinline u8* LastEnd() {
        if (IsEmpty()) {
            return m_buffer;
        }
        return static_cast<Block*>(m_blocks.m_prev)->GetEnd();
    }

    __forceinline u32 TailRoom() {
        u8* limit = m_buffer + m_capacity;
        u8* end = LastEnd();
        return limit - end;
    }

    __forceinline u32 RoomBehindLast() {
        u8* limit = m_buffer + m_capacity;
        u8* end = EndOf(Last());
        return limit - end;
    }

    __forceinline Block* Find(u64 id) {
        Iterator it = Begin();
        Iterator end = End();
        for (; it != end; ++it) {
            Block* block = &*it;
            if (block->m_id == id) {
                return block;
            }
        }
        return 0;
    }

    // bytes held by the blocks a request of this priority may drop
    __forceinline u32 EvictableBytes(u8 priority) {
        u32 bytes = 0;
        Iterator it = Begin();
        while (it != End()) {
            if (!(priority > it->m_priority)) {
                bytes += it->GetBytes();
            }
            ++it;
        }
        return bytes;
    }

    // says how a block that is not stored yet gets its room
    __forceinline void AskNew(u32 bytes, u8 priority, u8* room, u32* missing) {
        if (TailRoom() >= bytes) {
            *room = ROOM_FREE;
            return;
        }
        u32 free = sub_004947A8();
        if (free >= bytes) {
            *room = ROOM_COMPACT;
            return;
        }
        u32 lack = bytes - free;
        *missing = lack;
        if (EvictableBytes(priority) >= lack) {
            *room = ROOM_EVICT;
        }
    }

    __forceinline void Remove(Block* block) {
        if (block != 0) {
            block->Unlink();
            m_flags |= FLAG_HOLES;
        }
    }

    __forceinline u32 CountAll() {
        u32 count = 0;
        Iterator it = Begin();
        while (it != End()) {
            ++it;
            count++;
        }
        return count;
    }

    // drops blocks of this priority or a higher number, the highest first, until enough bytes are free
    __forceinline void Evict(u32 missing, u8 priority) {
        u32 freed = 0;
        u32 count = CountAll();
        for (u32 i = 0; i < count; i++) {
            u32 candidates = 0;
            Iterator victim = Begin();
            u32 highest = victim != End() ? victim->m_priority : 0;
            Iterator it = victim;
            while (it != End()) {
                u8 rank = it->m_priority;
                if (priority <= rank) {
                    candidates++;
                    if (highest < rank) {
                        victim = it;
                        highest = rank;
                    }
                }
                ++it;
            }
            if (candidates == 0) {
                break;
            }
            freed += victim->GetBytes();
            Block* block = &*victim;
            if (block != 0) {
                block->Unlink();
                m_flags |= FLAG_HOLES;
            }
            if (freed >= missing) {
                break;
            }
        }
    }

    // where the next block goes
    __forceinline Block* NextBlock() {
        u8* end = m_buffer;
        if (Last() != End()) {
            end = Last()->GetEnd();
        }
        return reinterpret_cast<Block*>(end);
    }

    // makes a new last block at this place and copies the data into it
    __forceinline void Fill(Block* block, const u64& id, u32 size, u8 priority, const void* data) {
        Link* last = m_blocks.m_prev;
        last->m_next = block;
        m_blocks.m_prev = block;
        block->m_size = size;
        block->m_prev = last;
        block->m_next = &m_blocks;
        block->m_id = id;
        block->m_time = 0xFFFF;
        block->m_priority = priority;
        sub_main_00300CDC(block->GetData(), data, size);
    }

    u32 m_flags;
    u16 m_time;
    List m_blocks;
    u8 unk_10[0x1C];
    u32 m_capacity;
    u8* m_buffer;
};

#endif
