//! 0x003699C4 sub_main_003699C4
#include "types.h"
#include "HeapNew.h"
#include "CroSceneTypes.h"
extern "C" u32 sub_main_0036F518(const char *path, s32 mode, const char *name);
extern "C" CroScene* sub_main_0019C0C8(void* mem, s32 arg);
//! 0x003699C4 sub_main_003699C4
extern "C" CroScene* sub_main_003699C4(CroSceneOwner* self, s32 arg)
{
    s32 arg_c2 = arg;
    CroSceneOwner* self_c78 = self;
    CroSceneOwner* self_c78_s = self_c78;
    const char *path = "...";
    s32 arg_c = arg_c2;
    const char* a_60 = path;
    u32 module = sub_main_0036F518(a_60, 0, path);
    void *mem = operator new(0x38, self_c78->m_heap);
    void * mem_t9 = mem;
    CroScene* scene = mem_t9 ? sub_main_0019C0C8(mem_t9, arg_c) : 0;
    scene->m_owner = self_c78_s;
    scene->m_cro = module;
    return scene;
}
