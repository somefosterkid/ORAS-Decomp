//@flags: fpreg
#include "types.h"
#include "CroScene.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"

//! 0x00369F68 sub_main_00369F68
extern "C" CroScene* sub_main_00369F68(CroSceneOwner* owner, u32 arg)
{
  u32 tmp = arg;
  u32 h = sub_main_0012BAEC();
  u32 cro = sub_main_0036F624(h, "rom:/DllContestPhoto.cro", 1);
  u32 a_11 = cro;
  u32 tmp2 = a_11;
  sub_main_0036F75C(h, tmp2, 0);
  void* mem = sub_001235A8(0x70, owner->m_heap);
  CroScene* scene;
  scene = (!mem) ? 0 : sub_main_0019C1A0(mem, tmp);
  scene->m_owner = owner;
  sub_main_003AB610(owner, scene);
  u32 one = 1;
  void* heap = owner->m_heap;
  u32** p_cros20 = &scene->m_cros;
  if ((*p_cros20) == 0) {
    u32 a_21 = one;
    scene->AllocCros(heap, a_21);
  }
  scene->Cro(0) = cro;
  return scene;
}

//! 0x0036A03C sub_main_0036A03C
extern "C" void sub_main_0036A03C(CroSceneOwner* owner, u32 arg)
{
  const char* path = "rom:/DllDialogCommon.cro";
  u32 a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x2c, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C1A8(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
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
