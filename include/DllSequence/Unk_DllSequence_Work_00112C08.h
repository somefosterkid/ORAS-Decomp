#ifndef DLLSEQUENCE_UNK_DLLSEQUENCE_WORK_00112C08_H
#define DLLSEQUENCE_UNK_DLLSEQUENCE_WORK_00112C08_H
#include "types.h"

extern "C" void sub_DllSequence_000006A8(void *self, s32 heap, s32 flag); // stub of main 00112C08 (constructor)
extern "C" void sub_DllSequence_000006E8(void *self);                     // stub of main 003D9F08 (destructor)

// The work object main 00112C08 builds and main 003D9F08 destroys, as a DllSequence stack local. The size follows from
// DllSequence:0x00009D5C's frame (sub sp, #0xe000 behind 4 pushed registers: 0xdffc bytes); the members after m_4 are
// not known here. Names are guesses.
struct Unk_DllSequence_Work_00112C08 {
    Unk_DllSequence_Work_00112C08() { sub_DllSequence_000006A8(this, 0, 1); } // no heap, flag 1
    ~Unk_DllSequence_Work_00112C08() { sub_DllSequence_000006E8(this); }
    u8 m_0;
    u8 pad_1[3];
    void *m_4;
    u8 m_8[0xDFF4];
};

#endif
