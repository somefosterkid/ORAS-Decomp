//@flags: fpreg
//! 0x00368CE8 sub_main_00368CE8
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C0B0(void* mem, u32 arg);
extern "C" void sub_main_00368CE8(CroSceneOwner* owner, u32 arg)
{
  const void* path = "rom:/DllDendouPC.cro";
  u32 a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x28, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C0B0(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
}
