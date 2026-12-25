#include "types.h"
#include "CroScene.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"

static __forceinline void CroSceneAlloc(CroScene* scene, Unk_main_Heap* heap, u32 count)
{
  if (scene->m_cros == 0) {
    scene->AllocCros(heap, count);
  }
}

//! 0x0036A6AC sub_main_0036A6AC
extern "C" CroScene* sub_main_0036A6AC(CroSceneOwner* owner)
{
    u32 h = sub_main_0012BAEC();
    u32 ohirome = sub_main_0036F624(h, "rom:/DllContestOhirome.cro", 1);
    u32 battle = sub_main_0036F624(h, "rom:/DllBattle.cro", 1);
    u32 back = sub_main_0036F624(h, "rom:/DllBackGround.cro", 1);
    u32 a = battle;  // needed for the match
    sub_main_0036F75C(h, ohirome, 0);
    sub_main_0036F75C(h, a, 0);
    sub_main_0036F75C(h, back, 0);
    CroSceneOwner* owner2 = owner;  // needed for the match
    void* mem = sub_001235A8(0x40, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C220(mem) : 0;
    scene->m_owner = owner;
    sub_main_003AB610(owner2, scene);
    CroSceneAlloc(scene, owner->m_heap, 3);
    scene->Cro(0) = battle;
    scene->Cro(1) = back;
    scene->Cro(2) = ohirome;
    return scene;
}

#include "CroSceneInline.h"
