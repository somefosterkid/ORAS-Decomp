//@flags: fpreg
//! 0x0036A834 sub_main_0036A834
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
#include "main/sub_main_0019C228.h"

// loads the scene's module, then makes its scene object on the owner's heap
static inline CroScene* LoadScene(CroSceneOwner* owner, u32 arg, const char* path)
{
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x2c, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C228(mem, arg) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    return scene;
}
extern "C" CroScene* sub_main_0036A834(CroSceneOwner* owner, u32 arg)
{
    const char* path = "rom:/DllPssCharaMenu.cro";
    return LoadScene(owner, arg, path);
}
