//@flags: fpreg
//! 0x0036A5C0 sub_main_0036A5C0
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C208(void* mem, u32 arg);
// loads the scene's module, then makes its scene object on the owner's heap
static inline CroScene* LoadScene(CroSceneOwner* owner, u32 arg, const char* path)
{
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x2c, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C208(mem, arg) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    return scene;
}
extern "C" CroScene* sub_main_0036A5C0(CroSceneOwner* owner, u32 arg)
{
    const char* path = "rom:/DllPssFavorite.cro";
    return LoadScene(owner, arg, path);
}
