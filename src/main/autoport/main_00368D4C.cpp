//@flags: fpreg
//! 0x00368D4C sub_main_00368D4C
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C0B8(void* mem, u32 arg);
extern "C" void sub_main_00368D4C(CroSceneOwner* owner, u32 arg)
{
  const void* path = "rom:/DllGameSync.cro";
  u32 a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x140, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C0B8(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
}
