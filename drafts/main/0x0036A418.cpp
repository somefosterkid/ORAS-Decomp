//@flags: fpreg
//! 0x0036A418 sub_main_0036A418
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C1E0(void* mem);
extern "C" void sub_main_0019C1E8(CroScene* scene, u32 arg);

static __forceinline CroScene* Start(CroSceneOwner* owner, const char* path, u32 size)
{
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(size, owner->m_heap);
  if (mem != 0) mem = sub_main_0019C1E0(mem);
  CroScene* scene = static_cast<CroScene*>(mem);
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
  return scene;
}
extern "C" void sub_main_0036A418(CroSceneOwner* owner, u32 arg)
{
  sub_main_0019C1E8(Start(owner, "...", 0x94), arg);
}
