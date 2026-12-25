//! 0x00368C84 sub_main_00368C84
// fuzzy twin of 0x00368DB0 sub_main_00368DB0 (tools/g6/fuzzytwin.py, similarity 0.939)
//@flags: fpreg
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" void sub_main_003AB610(CroSceneOwner* owner, CroScene* scene);
extern "C" u32 sub_main_0036F518(const void* path, s32 a);
extern "C" CroScene* sub_main_0019C0A8(void* mem, u32 arg);
extern "C" void sub_main_00368C84(CroSceneOwner* owner, u32 arg)
{
  const void* path = "...";
  u32 a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x2C, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C0A8(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
}