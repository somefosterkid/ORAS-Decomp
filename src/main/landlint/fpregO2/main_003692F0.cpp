//@flags: fpregO2
//! 0x003692F0 sub_main_003692F0
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C100(void* mem);
extern "C" void sub_main_0019C108(CroScene* scene, u32 arg);
static __forceinline CroScene *Make(CroSceneOwner *owner, u32 cro)
{
    void *mem = sub_001235A8(0x2c, owner->m_heap);
    CroScene *scene = mem ? sub_main_0019C100(mem) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    return scene;
}
static __forceinline CroScene *Run(const char *path, CroSceneOwner *owner)
{
    CroScene *scene = Make(owner, sub_main_0036F518(path, 0));
    sub_main_003AB610(owner, scene);
    return scene;
}
extern "C" void sub_main_003692F0(CroSceneOwner* owner, u32 arg)
{
    sub_main_0019C108(Run("rom:/DllStartMenu.cro", owner), arg);
}
