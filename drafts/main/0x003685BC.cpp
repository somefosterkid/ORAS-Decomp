//@flags: O2
#include "types.h"
#include "CroSceneTypes.h"
#include "proto/sub_001235A8.h"
extern "C" u32 sub_main_0036F518(const void* path, s32 a, const void* name);
extern "C" void sub_main_003AB610(CroSceneOwner* owner, CroScene* scene);
extern "C" CroScene* sub_main_0019BFE8(void* mem);
extern "C" void sub_main_0019BFF0(CroScene* scene, u32 a);
extern "C" void sub_main_0019BFF8(CroScene* scene, u32 a);
extern "C" void sub_main_0019C010(CroScene* scene, u32 a);

//! 0x003685BC sub_main_003685BC
static __forceinline u32 Call1(const void * a2, s32 a1, const void * a0) { return sub_main_0036F518(a0, a1, a2); }
extern "C" void sub_main_003685BC(CroSceneOwner* owner, u32 a, u32 b)
{
    CroSceneOwner* self = owner;
    u32 a_in = a;
    u32 cro = Call1(((const void *) "..."), 0, ((const void *) (((const void *) "..."))));
    void* mem = sub_001235A8(0x70, self->m_heap);
    CroScene* scene = mem ? sub_main_0019BFE8(mem) : 0;
    scene->m_owner = self;
    scene->m_cro = cro;
    sub_main_003AB610(self, scene);
    sub_main_0019BFF0(scene, a_in);
    sub_main_0019BFF8(scene, b);
    sub_main_0019C010(scene, 1);
}
