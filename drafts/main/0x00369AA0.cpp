//! 0x00369AA0 sub_main_00369AA0
#include "types.h"
#include "CroScene.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"
extern "C" CroScene* sub_main_0019C150(void* mem);
static inline void EnsureCros(CroScene* s, void* heap, u32 n);
extern "C" void sub_main_00369AA0(CroSceneOwner* owner)
{
  u32 h = sub_main_0012BAEC();
  u32 cro0 = sub_main_0036F624(h, "...", 1);
  u32 cro1 = sub_main_0036F624(h, "...", 1);
  sub_main_0036F75C(h, cro0, 0);
  sub_main_0036F75C(h, cro1, 0);
  void* mem = sub_001235A8(0x28, owner->m_heap);
  CroScene* scene;
  scene = (!mem) ? 0 : sub_main_0019C150(mem);
  scene->m_owner = owner;
  sub_main_003AB610(owner, scene);
  EnsureCros(scene, owner->m_heap, 2);
  scene->Cro(0) = cro0;
  scene->Cro(1) = cro1;
}

static inline void EnsureCros(CroScene* s, void* heap, u32 n)
{
  if (s->m_cros == 0) s->AllocCros(heap, n);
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
