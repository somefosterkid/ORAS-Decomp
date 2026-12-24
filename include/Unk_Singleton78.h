#ifndef UNK_SINGLETON78_H
#define UNK_SINGLETON78_H

#include "types.h"

// The class is a guess: a 0x78-byte heap object created once per global.
struct Unk_Singleton78 {
    virtual ~Unk_Singleton78();
    u8 unk_04[0x74];
};

extern "C" Unk_Singleton78* data_0062B394;
extern "C" Unk_Singleton78* data_0062B39C;
extern "C" Unk_Singleton78* data_0062B398;

#include "proto/sub_001235A8.h"
Unk_Singleton78* sub_00128E98(void* mem, Unk_main_Heap* heap, u32 arg, int flag);
void sub_00128B7C(Unk_Singleton78* o, Unk_main_Heap* heap);

void sub_0011F1EC(Unk_main_Heap* heap, u32 arg);
void sub_0011F2C0(Unk_main_Heap* heap, u32 arg);
void sub_0011F508(Unk_main_Heap* heap, u32 arg);

#endif
