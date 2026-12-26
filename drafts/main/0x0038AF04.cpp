//@flags: fpreg
//! 0x0038AF04 sub_main_0038AF04
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_main_0038AF04.h"

extern s32 data_005A55FC;

extern "C" u32 sub_main_0016B5D0(Unk_main_image_0038AF04 *image);
extern "C" u32 sub_main_0016B620(Unk_main_image_0038AF04 *image);
extern "C" void *sub_main_00166004(const Unk_main_desc_0038AF04 *desc, void *heap);
extern "C" void sub_main_00165F5C(void **tex, void *heap, s32 a2);
extern "C" void sub_main_00391AAC(Unk_main_map_0038AF04 *map, u32 key, s32 a2);
extern "C" s32 _ZN10Unk_KeyMap9FindEntryEjPiPh(Unk_main_map_0038AF04 *map, u32 key, s32 *index, u8 *found);
extern "C" void _ZN10Unk_KeyMap6UpdateEji(Unk_main_map_0038AF04 *map, u32 key, s32 value);
extern "C" void _ZN10Unk_KeyMap6InsertEji(Unk_main_map_0038AF04 *map, u32 key, s32 value);
extern "C" void _ZN10Unk_KeyMap8SetValueEji(Unk_main_map_0038AF04 *map, u32 key, s32 value);
extern "C" void sub_main_00379A90(Unk_main_obj_0038AF04 *obj, u8 a1);

extern "C" s32 sub_main_0038AB6C(Unk_main_map_0038AF04 *map, u32 key, s32 *index, u8 *flag);
static __forceinline s32 GetHandle(const Unk_main_srcsub_0038AF04 *sub)
{
    s32 *handle = sub->m_20;
    if (handle == 0) {
        while (1) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(&data_005A55FC);
            }
        }
    }
    return *handle;
}

extern "C" void sub_main_0038C230(Unk_main_map_0038AF04 *map, u32 key, s32 a2);
extern "C" void sub_main_0038A174(Unk_main_map_0038AF04 *map, u32 key, s32 a2);
extern "C" void sub_main_0038A1F8(Unk_main_map_0038AF04 *map, u32 key, s32 a2);
static __forceinline Unk_main_image_0038AF04 *GetImage(const Unk_main_imageref_0038AF04 *ref)
{
    Unk_main_image_0038AF04 *image;
    if (ref->m_8->m_4 <= ref->m_28 || (image = ref->m_8->m_0 + ref->m_28, image->m_4 == 0)) {
        image = 0;
    }
    return image;
}

static __forceinline void SetupDesc(Unk_main_desc_0038AF04 &desc, Unk_main_image_0038AF04 *image)
{
    desc.m_0 = sub_main_0016B5D0(image);
    desc.m_4 = sub_main_0016B620(image);
    desc.m_8 = 1;
    desc.m_c = image->m_18 | 0x2000000;
    desc.m_10 = image->m_1c->Unk_v10()->m_18;
    desc.m_14 = 0;
    desc.m_18 = 0;
    desc.m_19 = 0;
}

static __forceinline s32 FindKey(Unk_main_map_0038AF04 *map, u32 key)
{
    s32 index = -1;
    u8 found = 0;
    return _ZN10Unk_KeyMap9FindEntryEjPiPh(map, key, &index, &found);
}

static __forceinline void UpdateKey(Unk_main_map_0038AF04 *map, u32 key, s32 value)
{
    if (!(FindKey(map, key))) {
        return;
    }
    _ZN10Unk_KeyMap6UpdateEji(map, key, value);
}

static __forceinline void SetKey(Unk_main_map_0038AF04 *map, u32 key, s32 value)
{
    if (!FindKey(map, key)) {
        _ZN10Unk_KeyMap6InsertEji(map, key, 0);
    }
    _ZN10Unk_KeyMap8SetValueEji(map, key, value);
}

static __forceinline const s32 & Step1(void *heap, Unk_main_arg2_0038AF04 *src, Unk_main_obj_0038AF04 * &obj) {
    Unk_main_image_0038AF04 *image = GetImage(src->m_178);
            Unk_main_desc_0038AF04 desc;
            Unk_main_desc_0038AF04 *d = &desc;
            SetupDesc(desc, image);
            obj->m_1cc = sub_main_00166004(d, heap);
            const s32 &k_2 = 0;
    return k_2;
}
extern "C" void sub_main_0038AF04(Unk_main_map_0038AF04 *self, void *heap, Unk_main_arg2_0038AF04 *src, Unk_main_arg3_0038AF04 *param)
{
    Unk_main_map_0038AF04 *self_s = self;
    if (self->m_4c != 0 && self->m_4c->m_4 != 0) {
        if (self->m_48 != 0) {
            self->m_4c->m_4->m_1c8 = GetHandle(self->m_48->m_10f0);
        }
        if (src != 0) {
            Unk_main_obj_0038AF04 *obj = self->m_4c->m_4;
            void * heap_in = heap;
            const s32 & k_2 = Step1(heap_in, src, obj);
            sub_main_00165F5C(&obj->m_1cc, heap_in, k_2);
        }
        for (s32 i = 0; i < 6; i++) {
            for (u32 j = 0; j < 3; j++) {
                Unk_main_obj_0038AF04 * v_4 = self_s->m_4c->m_4;
                u32 key = v_4->m_180[i][j];
                if (key != 0) {
                    const s32 &k = 0;
                    Unk_main_map_0038AF04 * arg1_0 = self_s;
                    u32 arg1_1 = key;
                    sub_main_00391AAC(arg1_0, arg1_1, 0);
                    u32 key_in1 = key;
                    {
                        s32 idx = -1;
                        u8 flag = 0;
                        s32 zero = 0;
                        if (sub_main_0038AB6C(self_s, key_in1, &idx, &flag) != 0) {
                            sub_main_0038C230(self_s, key_in1, zero);
                        }
                    }
                    {
                        s32 value = self_s->m_4c->m_8;
                        u32 key_in1_in1 = key_in1;
                        if (!FindKey(self_s, key_in1)) {
                            _ZN10Unk_KeyMap6InsertEji(self_s, key_in1_in1, 0);
                        }
                        _ZN10Unk_KeyMap8SetValueEji(self_s, key_in1_in1, value);
                    }
                }
            }
        }
        sub_main_00379A90(self_s->m_4c->m_4, param->m_8);
    }
}
