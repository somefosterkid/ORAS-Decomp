#ifndef UNK_PAGEHEAP_0014E93C_H
#define UNK_PAGEHEAP_0014E93C_H
#include "types.h"
#include <stddef.h>

// A heap only known through the virtual slots code.bin 0x0014E93C calls (slot numbers; names are ours).
class Unk_PageHeap_0014E93C {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void OnAllocFailed();                  // slot 3
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void *vf8();                           // slot 8: what a page block remembers as its heap
    virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void Unlock();                         // slot 18
    virtual void vf19(); virtual void vf20(); virtual void vf21();
    virtual void *Alloc(u32 size, s32 alignment);  // slot 22
    virtual void vf23(); virtual void vf24();
    virtual void GetName(char *out);               // slot 25
};

// in front of the page-aligned address handed out
struct Unk_PageHeader_0014E93C {
    void *m_Heap;    // +0x0
    u16 m_Offset;    // +0x4: from the block to the aligned address
    char m_Tag[2];   // +0x6
};
#endif
