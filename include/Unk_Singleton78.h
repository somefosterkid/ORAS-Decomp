#ifndef UNK_SINGLETON78_H
#define UNK_SINGLETON78_H

#include "types.h"

// The class is a guess: a 0x78-byte heap object created once per global.
struct Unk_Singleton78 {
    u8 unk_00[0x78];
};

extern "C" Unk_Singleton78* data_0062B394;
extern "C" Unk_Singleton78* data_0062B39C;
extern "C" Unk_Singleton78* data_0062B398;

void* sub_001235A8(u32 size, void* heap);
Unk_Singleton78* sub_00128E98(void* mem, void* heap, u32 arg, int flag);
void sub_00128B7C(Unk_Singleton78* o, void* heap);

void sub_0011F1EC(void* heap, u32 arg);
void sub_0011F2C0(void* heap, u32 arg);
void sub_0011F508(void* heap, u32 arg);

#endif
