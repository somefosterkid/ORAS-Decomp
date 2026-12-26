//@flags: fpreg
//! DllTitle:0x000175D8 sub_DllTitle_000175D8
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "gdata/main.h"
#include "DllTitle/Unk_DllTitle_000175D8.h"

extern "C" {
void sub_DllTitle_00000608(Unk_DllTitle_Scene *scene, u32 *handle, s32 a2);
void *sub_DllTitle_00000598(u32 size, Unk_main_Heap *heap);
Unk_ZukanHelper68 *sub_DllTitle_00000610(void *mem);
void *sub_DllTitle_000005A8(void);
u32 sub_DllTitle_00000618(void *owner);
void sub_DllTitle_00000620(Unk_ZukanHelper68 *helper, Unk_main_vtable_005DDA20 *a1, Unk_main_vtable_005DDA20 *a2, u32 a3, s32 a4);
void sub_DllTitle_00000628(Unk_DllTitle_Scene *scene, s32 a1, s32 a2, u32 *handle, s32 a4, const Unk_DllTitle_BufferDesc *desc);
void sub_DllTitle_00000630(Unk_DllTitle_Scene *scene, Unk_DllTitle_Source *src, s32 a2, u32 *handle, s32 a4, s32 a5, s32 a6, s32 a7);
void sub_DllTitle_00000638(Unk_DllTitle_Scene *scene, u32 *handle, s32 flags, const Unk_DllTitle_CameraParam *upper,
                           const Unk_DllTitle_CameraParam *lower, s32 a5);
void sub_DllTitle_00000640(Unk_DemoCameraDesc *desc, const Vec3 &position, const Vec3 &target, const Vec3 &up,
                           f32 twist, f32 fovy, f32 aspect, f32 near_, f32 far_, u32 flags);
void sub_DllTitle_00000650(void *renderer, Unk_main_0037858C *camera, s32 a2);
void sub_DllTitle_00000658(Unk_DllTitle_Scene *scene, u32 *handle, u32 n);
void sub_DllTitle_00000660(Unk_DllTitle_Scene *scene);
Unk_Rec64Table *sub_DllTitle_00000668(Unk_DllTitle_Source *src);
u32 sub_DllTitle_00000670(Unk_DllTitle_Source *src, u32 n);
Unk_Rec64 *sub_DllTitle_00000678(Unk_Rec64Table *table, u32 idx);
Unk_DllTitle_Sequence *sub_DllTitle_00000688(void *mem, Unk_DllTitle_SequenceSetup *setup, Unk_DllTitle_SequenceMsg *msg, s32 a3);
}

static __forceinline Unk_DllTitle_Sequence *Player(void *const &slot)
{
    return static_cast<Unk_DllTitle_Sequence *>(slot);
}

static __forceinline void SetupHandlers(void *const &slot, Unk_DllTitle_flow_00011778_A0 *const &self)
{
    Player(slot)->m_unit->m_140 = &self->m_2c;
    Player(slot)->m_unit->m_callback[0].Set(self, data_DllTitle_0001E42C.m_handler[0]);
    Player(slot)->m_unit->m_callback[1].Set(self, data_DllTitle_0001E42C.m_handler[1]);
    Player(slot)->m_unit->m_callback[2].Set(self, data_DllTitle_0001E42C.m_handler[2]);
    Player(slot)->m_unit->m_callback[3].Set(self, data_DllTitle_0001E42C.m_handler[3]);
    Player(slot)->m_unit->m_callback[4].Set(self, data_DllTitle_0001E42C.m_handler[4]);
    Player(slot)->m_unit->m_callback[5].Set(self, data_DllTitle_0001E42C.m_handler[5]);
    Player(slot)->m_unit->m_callback[6].Set(self, data_DllTitle_0001E42C.m_handler[6]);
}

static __forceinline void Part1(Unk_DllTitle_flow_00011778_A0 *obj1) { { Unk_DllTitle_BufferDesc buffer ; buffer . m_8 = 0xC0 ; buffer . m_c = 0x40 ; buffer . m_10 = 0x40 ; buffer . m_14 = 0x40 ; buffer . m_18 = 0xc0 ; buffer . m_4 = 0x80 ; Unk_DllTitle_Scene * arg2_0 = static_cast < Unk_DllTitle_Scene * > ( obj1 -> m_48 ) ; buffer . m_0 = 1 ; buffer . m_1c = 0x20 ; buffer . m_20 = 8 ; sub_DllTitle_00000628 ( arg2_0 , 3 , 2 , & obj1 -> m_2c , 0 , & buffer ) ; } }
static __forceinline const s32 Step1(Unk_DllTitle_flow_00011778_A0 * &self_l, Unk_DllTitle_CameraParam &camera) {
    const s32 kept1 = 0;
    sub_DllTitle_00000638(static_cast<Unk_DllTitle_Scene *>(self_l->m_48), &self_l->m_2c, 1, &camera, kept1, 7);
    sub_DllTitle_00000638(static_cast<Unk_DllTitle_Scene *>(self_l->m_48), &self_l->m_2c, 2, kept1, &camera, kept1);
    self_l->m_4c = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_8;
    self_l->m_50 = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_c;
    {
        f32 k_13;
        Unk_DemoCameraDesc desc;
        const f32 &k_6 = 0.0f;
        const f32 &k_7 = 0.6597344f;
        const f32 &k_8 = 1.6666666f;
        const f32 &k_9 = 16.0f;
        const f32 &k_10 = 6000.0f;
        const s32 &k_11 = kept1;
        f32 k_12 = 0.0f;
        k_13 = 1.0f;
        f32 k_14 = 0.0f;
        const f32 &k = 0.0f;
        sub_DllTitle_00000640(&desc, Vec3Init(k, 0.0f, 75.0f), Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(k_12, k_13, k_14), k_6, k_7, k_8, k_9, k_10, k_11);
        self_l->m_54 = new (self_l->m_34) Unk_main_0037858C();
        static_cast<Unk_main_0037858C *>(self_l->m_54)->SetupDesc(self_l->m_3c, &desc);
    }
    {
        Unk_DemoCameraDesc desc;
        sub_DllTitle_00000640(&desc, Vec3Init(0.0f, 0.0f, 75.0f), Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 1.0f, 0.0f), 0.0f, 0.6597344f, 1.3333334f, 16.0f, 6000.0f, kept1);
        self_l->m_58 = new (self_l->m_34) Unk_main_0037858C();
        static_cast<Unk_main_0037858C *>(self_l->m_58)->SetupDesc(self_l->m_3c, &desc);
    }
    {
        void *renderer = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_38;
        sub_DllTitle_00000650(renderer, static_cast<Unk_main_0037858C *>(self_l->m_54), kept1);
        sub_DllTitle_00000650(renderer, static_cast<Unk_main_0037858C *>(self_l->m_58), kept1);
    }
    return kept1;
}
static __forceinline void Step2(Unk_DllTitle_flow_00011778_A0 * &self_l, const s32 kept1) {
    {
        Unk_DllTitle_SequenceSetup setup;
        Unk_Rec64Table *table = sub_DllTitle_00000668(self_l->m_20);
        Unk_Rec64 *record = sub_DllTitle_00000678(table, sub_DllTitle_00000670(self_l->m_20, 1));
        setup.m_heap = self_l->m_30;
        setup.m_4 = self_l->m_38;
        setup.m_8 = self_l->m_3c;
        setup.m_renderer = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_38;
        setup.m_10 = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_c;
        setup.m_record = record;
        setup.m_item[0].m_id = 8;
        setup.m_item[0].m_flag = 1;
        setup.m_item[1].m_id = 8;
        setup.m_item[1].m_flag = 1;
        setup.m_item[2].m_id = 9;
        setup.m_item[2].m_flag = 1;
        setup.m_item[3].m_id = 0xa;
        setup.m_item[3].m_flag = 1;
        setup.m_38 = self_l->m_44;
        Unk_DllTitle_SequenceMsg msg;
        msg.m_40 = 1;
        msg.m_44 = 0xf;
        msg.m_helper = self_l->m_5c;
        void *p = sub_DllTitle_00000598(sizeof(Unk_DllTitle_Sequence), self_l->m_30);
        if (p != 0) {
            p = sub_DllTitle_00000688(p, &setup, &msg, kept1);
        }
        self_l->m_64 = p;
        SetupHandlers(self_l->m_64, self_l);
    }
    self_l->m_98 = kept1;
    self_l->m_9c = kept1;
    self_l->m_a0 = kept1;
}
static __forceinline const s32 Step3(Unk_DllTitle_flow_00011778_A0 * &self_l, Unk_DllTitle_CameraParam &camera) {
    camera.m_value[2] = data_005A5700;
    camera.m_value[4] = data_005A5704;
    camera.m_value[5] = data_005A5708;
    camera.m_flag = data_005A570C != 0;
    {
        const s32 &k = 7;
        const s32 &k_2 = 0xc;
        const s32 &k_3 = 0xb;
        const s32 &k_4 = 1;
        const s32 &k_5 = 1;
        Unk_DllTitle_Scene * arg1_0 = static_cast<Unk_DllTitle_Scene *>(self_l->m_48);
        Unk_DllTitle_Scene * arg3_0 = arg1_0;
        sub_DllTitle_00000630(arg3_0, self_l->m_20, k, &self_l->m_2c, k_2, k_3, k_4, k_5);
    }
    const s32 kept1 = Step1(self_l, camera);
    return kept1;
}
extern "C" s32 sub_DllTitle_000175D8(Unk_DllTitle_flow_00011778_A0 *self)
{
    Unk_DllTitle_flow_00011778_A0 * self_l = self;
    sub_DllTitle_00000608(static_cast<Unk_DllTitle_Scene *>(self_l->m_48), &self_l->m_2c, 0);
    void *mem = sub_DllTitle_00000598(sizeof(Unk_ZukanHelper68), self_l->m_4);
    if (mem != 0) {
        mem = sub_DllTitle_00000610(mem);
    }
    self_l->m_5c = static_cast<Unk_ZukanHelper68 *>(mem);
    sub_DllTitle_00000620(self_l->m_5c, self_l->m_24, self_l->m_28, sub_DllTitle_00000618(sub_DllTitle_000005A8()), 0);
    Part1(self_l);
    Unk_DllTitle_CameraParam camera = data_DllTitle_0001E82C.m_camera;
    camera.m_position.Set(0.0f, 1.2f, 9.5f);
    camera.m_target.Set(0.0f, 0.0f, -10.0f);
    const s32 kept1 = Step3(self_l, camera);
    sub_DllTitle_00000658(static_cast<Unk_DllTitle_Scene *>(self_l->m_48), &self_l->m_2c, 0x20);
    sub_DllTitle_00000660(static_cast<Unk_DllTitle_Scene *>(self_l->m_48));
    {
        Unk_DllTitle_SequenceSetup setup;
        Unk_Rec64Table *table = sub_DllTitle_00000668(self_l->m_20);
        Unk_Rec64 *record = sub_DllTitle_00000678(table, sub_DllTitle_00000670(self_l->m_20, kept1));
        setup.m_heap = self_l->m_30;
        setup.m_4 = self_l->m_38;
        setup.m_8 = self_l->m_3c;
        setup.m_renderer = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_38;
        setup.m_10 = static_cast<Unk_DllTitle_Scene *>(self_l->m_48)->m_8;
        setup.m_record = record;
        setup.m_item[0].m_id = 3;
        setup.m_item[0].m_flag = 1;
        setup.m_item[1].m_id = 3;
        setup.m_item[1].m_flag = 1;
        setup.m_item[2].m_id = 4;
        setup.m_item[2].m_flag = 1;
        setup.m_item[3].m_id = 5;
        setup.m_item[3].m_flag = 1;
        setup.m_38 = self_l->m_44;
        Unk_DllTitle_SequenceMsg msg;
        msg.m_40 = 1;
        msg.m_44 = 0xd;
        msg.m_helper = self_l->m_5c;
        void *p = sub_DllTitle_00000598(sizeof(Unk_DllTitle_Sequence), self_l->m_30);
        if (p != 0) {
            p = sub_DllTitle_00000688(p, &setup, &msg, kept1);
        }
        self_l->m_60 = p;
        SetupHandlers(self_l->m_60, self_l);
    }
    Step2(self_l, kept1);
    if (self_l->m_a4 != 0) {
        self_l->m_98 = 0xbd6;
        self_l->m_9c = 0xd7a;
    }
}
