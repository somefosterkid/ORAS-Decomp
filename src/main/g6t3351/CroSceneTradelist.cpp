//@flags: fpreg
#include "types.h"
#include "CroScene.h"
#include "proto/sub_001235A8.h"
extern "C" CroScene* sub_main_0019C118(void* mem, u32 arg);

//! 0x003694BC sub_main_003694BC
extern "C" void sub_main_003694BC(CroSceneOwner* owner, u32 arg)
{
    const void* path = "rom:/DllTradelist.cro";
    u32 a = arg;
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x2c, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C118(mem, a) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    sub_main_003AB610(owner, scene);
}
