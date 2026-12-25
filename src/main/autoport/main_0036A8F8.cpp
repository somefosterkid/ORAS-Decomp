//@flags: fpreg
//! 0x0036A8F8 sub_main_0036A8F8
#include "types.h"
#include "CroScene.h"
#include "main/sub_main_0036A8F8.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C238(void* mem, Unk_main_VideoRequest* arg);
extern "C" void sub_main_0036A8F8(CroSceneOwner* owner, Unk_main_VideoRequest* arg)
{
  const void* path = "rom:/DllBattleVideoSave.cro";
  Unk_main_VideoRequest* a = arg;
  u32 cro = sub_main_0036F518(path, 0);
  void* mem = sub_001235A8(0x6c, owner->m_heap);
  CroScene* scene = mem ? sub_main_0019C238(mem, a) : 0;
  scene->m_owner = owner;
  scene->m_cro = cro;
  sub_main_003AB610(owner, scene);
}
