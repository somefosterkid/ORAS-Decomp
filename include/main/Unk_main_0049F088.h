#ifndef INCLUDE_UNK_MAIN_0049F088_H
#define INCLUDE_UNK_MAIN_0049F088_H
#include "types.h"
#include "HeapNew.h"

extern "C" s32 sub_00126174(...);
struct Unk_main_StringTable;
extern "C" void sub_main_00126054(Unk_main_StringTable *self, void *data);
// (the linker put its one store, m_0 = data, in place of the call; which of the identical one-store functions the game
// named here is not known: this one lies nearest)

// a heap seen with one more slot: slot 13 gives the heap a file is read on
struct Unk_main_Heap13 : public Unk_main_Heap {
    virtual Unk_main_Heap *vf13();
};

// cache key of one resource: the slot's id above the item number
inline u64 Unk_main_DressUpKey(const u32 *slotIds, s32 slot, u32 item) { return ((u64)slotIds[slot] << 32) | item; }

// one-pointer reader of a loaded string table on the stack; the linker inlined its constructor and destructor calls
struct Unk_main_StringTable {
    Unk_main_StringTable(void *data) { sub_main_00126054(this, data); }
    ~Unk_main_StringTable() { sub_00126174(this); }
    void *m_0;
};

// the loader of the four dress-up resources (two slots of two kinds) that 0x0049F088 steps
struct Unk_main_DressUpLoader {
    u8 pad_0[0x55];
    s8 m_55;           // +0x55: step
    s8 m_56;           // +0x56: slot
    s8 m_57;           // +0x57: kind
    u8 pad_58[4];
    s32 m_5c;          // +0x5c: size of the file being read
    void *m_60[2][2];  // +0x60: [slot][kind] read buffer
};

#endif
