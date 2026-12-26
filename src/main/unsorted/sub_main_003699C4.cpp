//! main:0x003699C4 sub_main_003699C4
#include "types.h"
#include "HeapNew.h"
#include "CroSceneTypes.h"
#include "CroScene.h"
#include "main/sub_main_0019C0C8.h"
//! main:0x003699C4 sub_main_003699C4
extern "C" CroScene* sub_main_003699C4(CroSceneOwner* self, s32 arg)
{
    CroSceneOwner* self2 = self;  // needed for the match
    CroSceneOwner* self_c78_s = self2;  // needed for the match
    const char *path = "rom:/DllStrInput.cro";
    s32 value = arg;  // needed for the match
    const char* path2 = path;  // needed for the match
    u32 module = sub_main_0036F518(path2, 0);
    void *mem = operator new(0x38, self2->m_heap);
    void * mem2 = mem;  // needed for the match
    CroScene* scene = mem2 ? sub_main_0019C0C8(mem2, value) : 0;
    scene->m_owner = self_c78_s;
    scene->m_cro = module;
    return scene;
}
