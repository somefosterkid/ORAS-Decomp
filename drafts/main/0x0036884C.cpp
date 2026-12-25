//@flags: fpreg
//! 0x0036884C sub_main_0036884C
#include "types.h"
#include "CroScene.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"
extern "C" CroScene* sub_main_0019C078(void* mem, u32 arg);
extern "C" void sub_main_0036884C(CroSceneOwner* owner, u32 arg)
{
  u32 h = sub_main_0012BAEC();
  u32 cro0 = sub_main_0036F624(h, "...", 1);
  u32 cro1 = sub_main_0036F624(h, "...", 1);
  sub_main_0036F75C(h, cro0, 0);
  sub_main_0036F75C(h, cro1, 0);
  const void* path = "...";
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x28, owner->m_heap);
  CroScene* scene;
  scene = (!mem) ? 0 : sub_main_0019C078(mem, arg);
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
  u32 two = 2;
  void* heap = owner->m_heap;
  u32** p = &scene->m_cros;
  if ((*p) == 0) {
    u32 n = two;
    scene->AllocCros(heap, n);
  }
  scene->Cro(0) = cro0;
  scene->Cro(1) = cro1;
}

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
