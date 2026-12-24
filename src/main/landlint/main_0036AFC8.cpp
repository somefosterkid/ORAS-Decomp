#include "types.h"
#include "CroScene.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"

static __forceinline void SetCros(CroSceneOwner* owner, CroScene* scene, const u32 &a, const u32 &b) {
    u32 two = 2;
    void* heap = owner->m_heap;
    if (scene->m_cros == 0) {
        scene->AllocCros(heap, two);
    }
    scene->Cro(0) = a;
    scene->Cro(1) = b;
}
//! 0x0036AFC8 sub_main_0036AFC8
extern "C" void sub_main_0036AFC8(CroSceneOwner* owner, u32 arg)
{
    u32 h = sub_main_0012BAEC();
    u32 mail = sub_main_0036F624(h, "rom:/DllHologramMail.cro", 1);
    u32 back = sub_main_0036F624(h, "rom:/DllBackGround.cro", 1);
    sub_main_0036F75C(h, mail, 0);
    sub_main_0036F75C(h, back, 0);
    void* mem = sub_001235A8(0x64, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C2B0(mem, arg) : 0;
    scene->m_owner = owner;
    sub_main_003AB610(owner, scene);
    SetCros(owner, scene, mail, back);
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
