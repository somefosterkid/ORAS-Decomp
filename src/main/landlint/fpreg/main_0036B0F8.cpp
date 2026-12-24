//@flags: fpreg
//! 0x0036B0F8 sub_main_0036B0F8
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C2B8(void* mem, u32 arg);
extern "C" void sub_main_0036B0F8(CroSceneOwner* owner, u32 arg)
{
  const void* path = "rom:/DllPhotoSaverSecretBase.cro";
  u32 a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x68, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C2B8(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
}
