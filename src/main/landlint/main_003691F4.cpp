//! 0x003691F4 sub_main_003691F4
#include "types.h"
#include "CroScene.h"
#include "CroSceneInline.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C0F8(void* mem, u32 arg);
extern "C" void sub_main_003691F4(CroSceneOwner* owner, u32 arg)
{
  u32 a = arg;
  u32 h = sub_main_0012BAEC();
  u32 cros = sub_main_0036F624(h, "rom:/DllSequence.cro", 1);
  sub_main_0036F75C(h, cros, 0);
  const void* path = "rom:/DllSangoStaffroll.cro";
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x38, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C0F8(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
  u32 one = 1;
  void* heap = owner->m_heap;
  u32** p = &scene->m_cros;
  if (*p == 0) {
    u32 n = one;
    scene->AllocCros(heap, n);
  }
  scene->Cro(0) = cros;
}
