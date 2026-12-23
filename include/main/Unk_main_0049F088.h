#ifndef INCLUDE_UNK_MAIN_0049F088_H
#define INCLUDE_UNK_MAIN_0049F088_H
#include "types.h"
#include "HeapNew.h"

extern "C" s32 sub_00126174(...);

// a heap seen with one more slot: slot 13 gives the heap a file is read on
struct Unk_main_Heap13 : public Unk_main_Heap {
    virtual Unk_main_Heap *vf13();
};

// one-pointer reader of a loaded string table on the stack; its destructor is a call the linker removed
struct Unk_main_StringTable {
    Unk_main_StringTable(void *data) : m_0(data) {}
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
