//@flags: fpreg
//! DllPoke3Select:0x0000412C sub_DllPoke3Select_0000412C
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_DemoSceneDesc.h"
#include "DllBattle/BattleSceneSetup.h"
#include "DllPoke3Select/Poke3SelectSetup.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00002858.h"

extern "C" {
void *sub_DllPoke3Select_000001F4(u32 size, Unk_main_Heap *heap);
Unk_Poke3Select_Scene *sub_DllPoke3Select_0000059C(void *mem);
void sub_DllPoke3Select_000005A4(Unk_Poke3Select_Scene *scene, Unk_Poke3Select_SetupArgs *args, const Unk_DllBattle_Desc88 *desc);
void *sub_DllPoke3Select_000005AC(void *mem, void *device, const Unk_Poke3Select_SceneDesc *desc, u32 flags);
const Unk_Poke3Select_Place *sub_DllPoke3Select_00002858(Unk_DllPoke3Select_struct_00002858 *self, u32 index);
void sub_DllPoke3Select_000005B4(Unk_Poke3Select_Scene *scene, Unk_Poke3Select_SetupArgs *args, s32 count,
                                 const Unk_DllTitle_CameraParam *camera0, const Unk_DllTitle_CameraParam *camera1, s32 flag);
u32 sub_DllPoke3Select_0000026C(Unk_Poke3Select_Scene *scene);
void sub_DllPoke3Select_000005BC(u32 a0, void *a1);
void sub_DllPoke3Select_000005C4(u32 a0, void *a1, s32 index);
void sub_DllPoke3Select_000005CC(Unk_Poke3Select_Scene *scene, u32 a1, s32 count, Unk_Poke3Select_SetupArgs *args,
                                 s32 a4, s32 a5, s32 a6, s32 a7);
void sub_DllPoke3Select_000005D4(u32 a0, void *a1, void *a2, u32 a3);
void sub_DllPoke3Select_000005DC(u32 a0, u8 a1);
void sub_DllPoke3Select_000005E4(Unk_Poke3Select_Scene *scene);
}
extern "C" f32 data_005A5704;
extern "C" f32 data_005A5708;
extern "C" s32 data_005A570C;

static __forceinline void SetCamera(Unk_DllTitle_CameraParam &camera, const Unk_Poke3Select_Place &place)
{
    camera.m_position = place.m_position;
    camera.m_target = place.m_target;
    camera.m_value[2] = place.m_fovDegrees * 0.017453292f;
    camera.m_value[4] = data_005A5704;
    camera.m_value[5] = data_005A5708;
    camera.m_flag = data_005A570C != 0;
}

extern "C" void sub_DllPoke3Select_0000412C(Unk_DllPoke3SelectVtable_00007A70 *self, Unk_Poke3Select_SetupArgs *args,
                                            Unk_DllPoke3Select_struct_00002858 *data)
{
    void *mem = sub_DllPoke3Select_000001F4(0x4C, args->m_4);
    Unk_Poke3Select_Scene *scene = static_cast<Unk_Poke3Select_Scene *>(mem);
    if (scene != 0) {
        scene = sub_DllPoke3Select_0000059C(scene);
    }
    self->m_14 = scene;
    Unk_Poke3Select_Work work;
    work.m_target.m_0 = 0x200;
    sub_DllPoke3Select_000005A4(static_cast<Unk_Poke3Select_Scene *>(self->m_14), args, &work.m_target);
    Unk_Poke3Select_SceneDesc desc;
    Unk_DemoSceneLayer layers[2];
    for (s32 i = 0; i < 2; i++) {
        layers[i].m_00 = 0x200;
        layers[i].m_04 = 0x200;
        layers[i].m_0c = 0x200;
        layers[i].m_10 = 0x20;
        layers[i].m_14 = 0x20;
        layers[i].m_18 = 0x20;
        layers[i].m_1c = 0x20;
        layers[i].m_20 = 0x20;
        layers[i].m_24 = 0x20;
        layers[i].m_3c = 0x200;
        layers[i].m_60 = 0x40;
    }
    desc.m_38 = 6;
    desc.m_layers = layers;
    desc.m_layerCount = 2;
    desc.m_04 = 16;
    void *renderer = sub_DllPoke3Select_000001F4(0x54, args->m_4);
    if (renderer != 0) {
        renderer = sub_DllPoke3Select_000005AC(renderer, args->m_10, &desc, 0);
    }
    static_cast<Unk_Poke3Select_Scene *>(self->m_14)->m_38 = renderer;
    const Unk_Poke3Select_Place *place0 = sub_DllPoke3Select_00002858(data, 3);
    const Unk_Poke3Select_Place *place1 = sub_DllPoke3Select_00002858(data, 7);
    work.m_cameras = data_DllPoke3Select_000073DC;
    {
        Unk_DllTitle_CameraParam &camera = work.m_cameras.m_camera[0];
        {
            const Unk_Poke3Select_Place &place = *place0;
            camera.m_position = place.m_position;
            camera.m_target = place.m_target;
            camera.m_value[2] = place.m_fovDegrees * 0.017453292f;
        }
        camera.m_value[4] = data_005A5704;
        camera.m_value[5] = data_005A5708;
        camera.m_flag = data_005A570C != 0;
    }
    SetCamera(work.m_cameras.m_camera[1], *place1);
    Unk_DllPoke3SelectVtable_00007A70 * self_in = self;
    sub_DllPoke3Select_000005B4(static_cast<Unk_Poke3Select_Scene *>(self_in->m_14), args, 3, &work.m_cameras.m_camera[0], &work.m_cameras.m_camera[1], 1);
    u32 system = sub_DllPoke3Select_0000026C(static_cast<Unk_Poke3Select_Scene *>(self_in->m_14));
    void *object = static_cast<Unk_Poke3Select_Scene *>(self_in->m_14)->m_8;
    sub_DllPoke3Select_000005BC(system, object);
    sub_DllPoke3Select_000005C4(system, object, 0);
    object = static_cast<Unk_Poke3Select_Scene *>(self_in->m_14)->m_c;
    sub_DllPoke3Select_000005BC(system, object);
    sub_DllPoke3Select_000005C4(system, object, 1);
    sub_DllPoke3Select_000005CC(static_cast<Unk_Poke3Select_Scene *>(self_in->m_14), self_in->m_4, 3, args, 1, 2, 1, 1);
    system = sub_DllPoke3Select_0000026C(static_cast<Unk_Poke3Select_Scene *>(self_in->m_14));
    sub_DllPoke3Select_000005D4(system, args->m_c, args->m_10, self_in->m_4);
    sub_DllPoke3Select_000005DC(system, 1);
    sub_DllPoke3Select_000005E4(static_cast<Unk_Poke3Select_Scene *>(self_in->m_14));
}
