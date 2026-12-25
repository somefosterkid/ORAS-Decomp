#ifndef MAIN_UNK_MAIN_003BD4F0_H
#define MAIN_UNK_MAIN_003BD4F0_H

#include "types.h"
#include <stddef.h>
#include "Unk_data_00617280.h"

struct Unk_main_Heap;

// The 0x88-byte service object that code.bin:003BD4F0 creates: constructor 003BBB90, then the derived
// class's vtable (005DE908). The names are guesses.
class Unk_sub_003BBB90 {
public:
    Unk_sub_003BBB90(Unk_main_Heap* heap, const void* table, u32 handle);
    static void* operator new(size_t size, Unk_main_Heap* heap) throw();
    virtual void vf0();
    u8 m_unk4[0x84];
};

extern "C" void* sub_003BACB8(u32 size, Unk_main_Heap* heap);
inline void* Unk_sub_003BBB90::operator new(size_t size, Unk_main_Heap* heap) throw() { return sub_003BACB8(size, heap); }

class Unk_main_003BD4F0_Service : public Unk_sub_003BBB90 {
public:
    Unk_main_003BD4F0_Service(Unk_main_Heap* heap, const void* table, u32 handle)
        : Unk_sub_003BBB90(heap, table, handle) {}
    virtual void vf0();
};

struct Unk_main_003BD4F0_List {
    void sub_001FBDEC(Unk_sub_003BBB90* item);
};

struct Unk_main_003BD4F0 {
    u8 m_unk0[0x20];
    Unk_sub_003BBB90* m_service;          // +0x20
    Unk_main_003BD4F0_List m_list;        // +0x24

    void sub_003BD4F0(Unk_main_Heap* heap);
};

extern "C" s32 sub_0017E28C(u32* handle, const char* name);
extern "C" void sub_0016037C(s32 result);
extern Unk_data_00617280 data_00617280;
extern "C" const char* data_005B9778[];

#endif
