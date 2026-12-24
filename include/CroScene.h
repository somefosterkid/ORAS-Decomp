// A scene object that owns a small array of loaded CRO handles (one shared layout for the Dll scene factories)
#ifndef INCLUDE_CROSCENE_H
#define INCLUDE_CROSCENE_H

#include "types.h"
#include "proto/sub_0011F074.h"
struct Unk_main_Heap;

// heap allocator (same code as sub_main_0012BAFC), typed with a real heap pointer
void* CroSceneHeapAlloc(void* heap, u32 size);

struct CroSceneOwner {
    u8 m_00[4];
    Unk_main_Heap *m_heap;
};

struct CroScene {
    u8 m_00[0x10];
    u32 m_cro;
    u32* m_cros;
    u32 m_croCount;
    CroSceneOwner* m_owner;
    void AllocCros(void* heap, u32 count);
    u32& Cro(u32 i);
};

extern "C" void sub_main_003AB610(CroSceneOwner* owner, CroScene* scene);
extern "C" u32 sub_main_0036F518(const void* path, s32 a);
extern "C" CroScene* sub_main_0019C1A8(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C220(void* mem);
extern "C" CroScene* sub_main_0019C2B0(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C028(void* mem);
extern "C" void sub_main_0019C030(CroScene* scene, u32 arg);
extern "C" CroScene* sub_main_0019C1D0(void* mem);
extern "C" CroScene* sub_main_0019C1A0(void* mem, u32 arg);

inline void CroScene::AllocCros(void* heap, u32 count)
{
  m_cros = (u32*)CroSceneHeapAlloc(heap, count * 4);
  m_croCount = count;
}

inline u32& CroScene::Cro(u32 i)
{
  if (i >= m_croCount) {
    sub_0011F074(0, 0, 0);
  }
  return m_cros[i];
}

#endif
