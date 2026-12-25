// a run list of tasks with a free list: code.bin 0x003A7950 runs each task, finished ones move to the free list
#ifndef INCLUDE_MAIN_UNK_003A7950_H
#define INCLUDE_MAIN_UNK_003A7950_H

#include "types.h"

class Unk_003A7950;

struct Unk_003A7950_Task {
    class Unk_003A7950 *m_0; // +0x0: the list
    Unk_003A7950_Task *m_4;  // +0x4: previous
    Unk_003A7950_Task *m_8;  // +0x8: next
    u32 m_C;
    void *m_10;              // +0x10: the work's data
    void (*m_14)(Unk_003A7950_Task *task, void *data);  // +0x14: the work
    u8 m_18;                 // +0x18: 1 when the data is ours to free
};

class Unk_003A7950 {
public:
    u32 m_0;                 // +0x0: tasks
    u32 m_4;                 // +0x4: bytes of data behind each task
    s32 m_8;                 // +0x8
    u8 m_C;                  // +0xC
    u8 m_D;                  // +0xD: set by the running task when it is done
    u8 unk_E[2];
    u8 *m_10;                // +0x10: the tasks' memory
    Unk_003A7950_Task m_14;  // +0x14: head of the run list (its end)
    Unk_003A7950_Task *m_30; // +0x30: the running task
    Unk_003A7950_Task *m_34; // +0x34: free tasks
};

#endif
