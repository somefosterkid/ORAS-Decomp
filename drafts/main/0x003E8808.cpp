//@flags: fpreg
//! 0x003E8808 sub_main_003E8808
#include "types.h"
#include "HeapNew.h"
#include "CroScene.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "main/Unk_sub_main_003E8808.h"

extern "C" const Unk_sub_main_003E8808_Data data_00587250;
extern "C" void sub_main_0044CB38(s32 arg0, s32 arg1);
extern "C" void *sub_main_004F2D98(u32 size, Unk_main_Heap *heap, s32 a2);
extern "C" Unk_sub_main_003E8808_Scene *sub_main_0019C038(void *mem);
extern "C" void *sub_main_0012BAFC(Unk_main_Heap *heap, u32 size);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" Unk_main_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void sub_main_00108D40(Unk_3FBA_Mgr *mgr, void *event);
extern "C" Unk_main_Heap *sub_main_0012BCA4(u32 id);
extern "C" void *sub_main_003B68C0(void *p);
extern "C" void sub_main_001D7C0C(void *p);
extern "C" void sub_main_0044FF04(s32 arg0);

static __forceinline void LoadCros(u32 *const &cros, const void *const *names, s32 count) {
    s32 loader = sub_main_0012BAEC();
    for (s32 i = 0; i < count; i++) {
        cros[i] = sub_main_0036F624(loader, names[i], 1);
    }
    for (s32 i = 0; i < count; i++) {
        sub_main_0036F75C(loader, cros[i], 0);
    }
}

static __forceinline Unk_sub_main_003E8808_Scene *MakeScene(CroSceneOwner *owner) {
    void *mem = operator new(sizeof(Unk_sub_main_003E8808_Scene), owner->m_heap);
    Unk_sub_main_003E8808_Scene *scene = mem ? sub_main_0019C038(mem) : 0;
    scene->m_0.m_owner = owner;
    sub_main_003AB610(owner, &scene->m_0);
    return scene;
}

static __forceinline void SetCro(CroScene *scene, s32 index, u32 cro) {
    if (!(scene->m_croCount > (u32)index)) {
        sub_main_0011F074(0, 0, 0);
    }
    scene->m_cros[index] = cro;
}

static __forceinline void SetCros(CroScene *scene, Unk_main_Heap *heap, const u32 *cros, s32 count) {
    if (scene->m_cros == 0) {
        scene->m_cros = (u32 *)sub_main_0012BAFC(heap, count * sizeof(u32));
        scene->m_croCount = count;
    }
    for (s32 i = 0; i < count; i++) {
        SetCro(scene, i, cros[i]);
    }
}

static __forceinline void SetHeaps(Unk_sub_main_003E8808_Scene *scene, Unk_sub_main_003E8808_Gfx *gfx) {
    Unk_main_Heap *heap0 = sub_main_0012BCA4(0x16);
    Unk_main_Heap *heap1 = sub_main_0012BCA4(0x17);
    scene->m_20 = heap0;
    scene->m_24 = heap1;
    scene->m_38 = gfx;
}
static __forceinline void AllocCros(CroScene *scene, Unk_main_Heap *heap, const s32 &count) {
    if (scene->m_cros == 0) {
        scene->m_cros = (u32 *)sub_main_0012BAFC(heap, count * sizeof(u32));
        scene->m_croCount = count;
    }
}
extern "C" s32 sub_main_003E8808(Unk_sub_main_003E8808_Arg0 *self, Unk_sub_main_003E8808_Arg1 *arg1) {
    s32 count;
    u32 *cros;
    Unk_sub_main_003E8808_Scene *scene;
    Unk_3FBA_Mgr *mgr;
    s32 i;
    CroSceneOwner *owner;
    void *mem;
    Unk_sub_main_003E8808_Gfx *gfx;
    Unk_main_Heap *heap0;
    Unk_main_Heap *heap1;
    switch (self->m_18) {
    case 0:
        {
            Unk_sub_main_003E8808_Names names = data_00587250.m_18;
            self->m_20->m_a8 |= 0x100;
            {
                Unk_sub_main_003E8808_Gfx * *g_20 = &self->m_20;
                (*g_20)->m_a8 |= 0x2000;
                sub_main_0044CB38(self->m_20->m_3c, 0);
                count = 2;
                {
                    u32 * rc = (u32 *)sub_main_004F2D98(count * sizeof(u32), arg1->m_14->m_heap, 1);
                    cros = rc;
                }
                LoadCros(cros, names.m_0, count);
                owner = arg1->m_14;
                mem = operator new(sizeof(Unk_sub_main_003E8808_Scene), owner->m_heap);
                {
                    scene = mem ? sub_main_0019C038(mem) : 0;
                    scene->m_0.m_owner = owner;
                    sub_main_003AB610(owner, &scene->m_0);
                    AllocCros(&scene->m_0, arg1->m_14->m_heap, count);
                    for (i = 0; i < count; i++) {
                        SetCro(&scene->m_0, i, cros[i]);
                    }
                    delete[] cros;
                    mgr = arg1->m_18;
                    sub_main_00108D40(mgr, new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr)));
                    gfx = self->m_20;
                    heap0 = sub_main_0012BCA4(0x16);
                    heap1 = sub_main_0012BCA4(0x17);
                    scene->m_20 = heap0;
                    scene->m_24 = heap1;
                    scene->m_38 = gfx;
                }
                self->m_18++;
                break;
            }
        }
    case 1:
        if (self->m_28) {
            if (self->m_270 != 0) {
                operator delete(sub_main_003B68C0(self->m_270));
                self->m_270 = 0;
            }
            sub_main_001D7C0C(self->m_30);
            self->m_28 = 0;
        }
        sub_main_0044FF04(0xA);
        self->m_18 = 2;
        break;
    case 2:
        return 1;
    }
    return 0;
}
