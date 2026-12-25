//! 0x00368408 sub_main_00368408
#include "types.h"
#include "main/Unk_main_CroArgs.h"
#include "CroScene.h"
#include "main/Unk_sub_main_00368408.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);

extern "C" void* sub_main_0012BAFC(Unk_main_Heap* heap, u32 size);
extern "C" CroScene* sub_main_0019C058(void* mem);
extern "C" void sub_main_0019C060(CroScene* scene, Unk_main_CroArgs *, Unk_sub_main_00368408_Param* param);

__forceinline void CroScene::AllocCros(void* heap, u32 count)
{
    if (m_cros == 0) {
        m_cros = (u32*)sub_main_0012BAFC((Unk_main_Heap*)heap, count * sizeof(u32));
        m_croCount = count;
    }
}

__forceinline u32& CroScene::Cro(u32 i)
{
    if (m_croCount <= i) {
        sub_main_0011F074(0, 0, 0);
    }
    return m_cros[i];
}

static __forceinline void Start(CroScene* scene, Unk_sub_main_00368408_Arg0* self, const u32& arg1, const u32& arg2)
{
    Unk_main_CroArgs args;
    args.m_00 = self;
    args.m_04 = self->m_1c;
    args.m_08 = arg2;
    args.m_0c = arg1;
    sub_main_0019C060(scene, &args, (Unk_sub_main_00368408_Param *)&args.m_04);
}

extern "C" void sub_main_00368408(Unk_sub_main_00368408_Arg0* self, u32 arg1, u32 arg2) {
    CroSceneOwner*owner = self->m_owner;
    u32 h = sub_main_0012BAEC();
    u32 puzzle = sub_main_0036F624(h, "...", 1);
    u32 backGround = sub_main_0036F624(h, "...", 1);
    sub_main_0036F75C(h, puzzle, 0);
    sub_main_0036F75C(h, backGround, 0);
    void*mem = sub_001235A8(0xE0, owner->m_heap);
    CroScene*scene = mem ? sub_main_0019C058(mem) : 0;
    scene->m_owner = owner;
    sub_main_003AB610(owner, scene);
    u32 count = 2;
    CroScene *scene_s = scene;
    scene->AllocCros(owner->m_heap, count);
    scene_s->Cro(0) = puzzle;
    scene_s->Cro(1) = backGround;
    CroScene * scene_in = scene_s;
    Start(scene_in, self, arg1, arg2);
}
