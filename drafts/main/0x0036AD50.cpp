//! 0x0036AD50 sub_main_0036AD50
// twin of 0x0036A488 sub_main_0036A488 (tools/g6/twinxfer.py, distance 4)
//@flags: fpreg
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" void sub_main_003AB610(CroSceneOwner* owner, CroScene* scene);
extern "C" u32 sub_main_0036F518(const void* path, s32 a);
extern "C" CroScene* sub_main_0019C278(void* mem, u32 arg);
extern "C" void sub_main_0036AD50(CroSceneOwner* owner, u32 arg)
{
  const void* path = "...";
  u32 a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x2c, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C278(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
}