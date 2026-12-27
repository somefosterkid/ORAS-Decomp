// A scene object that owns a small array of loaded CRO handles (one shared layout for the Dll scene factories)
#ifndef INCLUDE_CROSCENE_H
#define INCLUDE_CROSCENE_H

#include "types.h"
#include "proto/sub_0011F074.h"
#include "CroSceneTypes.h"

// heap allocator (same code as sub_main_0012BAFC), typed with a real heap pointer
void* CroSceneHeapAlloc(void* heap, u32 size);

extern "C" void sub_main_003AB610(CroSceneOwner* owner, CroScene* scene);
extern "C" u32 sub_main_0036F518(const void* path, s32 a);
extern "C" CroScene* sub_main_0019BFE8(void* mem);
extern "C" CroScene* sub_main_0019C058(void* mem);
extern "C" void sub_main_0019BFF0(CroScene* scene, u32 arg);
extern "C" void sub_main_0019BFF8(CroScene* scene, u32 arg);
extern "C" void sub_main_0019C010(CroScene* scene, u32 arg);
extern "C" CroScene* sub_main_0019C1A8(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C220(void* mem);
extern "C" CroScene* sub_main_0019C2B0(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C028(void* mem);
extern "C" void sub_main_0019C030(CroScene* scene, u32 arg);
extern "C" CroScene* sub_main_0019C1D0(void* mem);
extern "C" CroScene* sub_main_0019C1A0(void* mem, u32 arg);

#endif
