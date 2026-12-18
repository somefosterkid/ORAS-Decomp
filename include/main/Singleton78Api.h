#ifndef MAIN_SINGLETON78API_H
#define MAIN_SINGLETON78API_H

#include "types.h"
#include "Unk_Singleton78.h"
#include "proto/sub_main_001235A8.h"

// Typed forms of the singleton constructor and registrar (proto/ keeps the s32 forms the older drafts use).
extern "C" Unk_Singleton78* sub_main_00128E98(void* mem, void* heap, u32 arg, s32 flag);
extern "C" void sub_main_00128B7C(Unk_Singleton78* o, void* heap);

#endif
