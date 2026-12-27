//! 0x00367E08 sub_main_00367E08
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
#include "main/Unk_main_NutsStart.h"
extern "C" CroScene* sub_main_0019BFD8(void* mem);
extern "C" void sub_main_0019BFE0(CroScene* scene, Unk_main_NutsStartArg* arg);

static __forceinline CroScene* StartNuts(CroSceneOwner* owner)
{
  CroSceneOwner*owner_s = owner;
  u32 cro = sub_main_0036F518("...", 0);
  void* mem = sub_001235A8(0x90, owner->m_heap);
  if (mem != 0) mem = sub_main_0019BFD8(mem);
  CroScene* scene = static_cast<CroScene*>(mem);
  scene->m_owner = owner_s;
  scene->m_cro = cro;
  sub_main_003AB610(owner_s, scene);
  return scene;
}

extern "C" void sub_main_00367E08(Unk_main_NutsParent* self, u32 a2, u32 a3)
{
    Unk_main_NutsParent* h4 = self;
    u32 h3 = a2;
    Unk_main_NutsParent* h1 = self;
    Unk_main_NutsParent* h0 = h4;
    CroSceneOwner * h2 = self->m_14;
    CroScene* scene = StartNuts(h2);
    Unk_main_NutsStartArg arg;
    arg.m_parent = h0;
    arg.m_4 = h1->m_1c;
    arg.m_8 = a3;
    arg.m_c = h3;
    sub_main_0019BFE0(scene, &arg);
}
