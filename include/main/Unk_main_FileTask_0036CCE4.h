#ifndef MAIN_UNK_MAIN_FILETASK_0036CCE4_H
#define MAIN_UNK_MAIN_FILETASK_0036CCE4_H
#include <stddef.h>
#include "types.h"
// The request object that code.bin 0x0036CCE4 runs (one file system operation per call). Names are guesses.
class Unk_main_Heap_0036CCE4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
inline void *operator new(size_t size, Unk_main_Heap_0036CCE4 *heap) throw() {
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}
struct Unk_main_FileTask_0036CCE4_Span {
    u32 m_0;
    u32 m_4;
};
struct Unk_main_FileTask_0036CCE4_Buffer {
    void *m_data;
    u32 m_size;
};
struct Unk_main_FileTask_0036CCE4_List {
    void *m_entries;
    s32 *m_count;
};
struct Unk_main_FileTask_0036CCE4 {
    u64 m_0;
    u8 unk_8[0xC];
    u8 m_14;            // operation
    u8 unk_15[3];
    Unk_main_Heap_0036CCE4 *m_18;
    u16 m_1c[0x106];    // path
    u16 m_228[0x106];   // second path
    u8 unk_434[4];
    Unk_main_FileTask_0036CCE4_Span m_438;
    u8 m_440;
    u8 m_441;
    u8 m_442;
    u8 unk_443;
    u32 m_444;
    u32 m_448;
    Unk_main_FileTask_0036CCE4_List m_44c;
    s32 m_454;
    void *m_458;
    void *m_45c;
    Unk_main_FileTask_0036CCE4_Buffer m_460;
    s32 m_468;          // last result
};
struct Unk_main_006173F0 {
    u8 unk_0[0x60];
    void *m_60;
};
extern Unk_main_006173F0 data_006173F0;
#endif
