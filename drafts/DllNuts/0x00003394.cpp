//@flags: fpreg
//! DllNuts:0x00003394 sub_DllNuts_00003394
#include "types.h"
#include "DllNuts/Unk_DllNuts_00003394.h"

extern "C" void sub_DllNuts_00000470(void *, Unk_DllNuts_00003394_Model *);
extern "C" Unk_DllNuts_00003394_Heap *sub_DllNuts_00000488(int);
extern "C" Unk_DllNuts_00003394_Model *sub_DllNuts_00000490(void *, Unk_DllNuts_00003394_Key, s32, Unk_DllNuts_00003394_Param *);
extern "C" void sub_DllNuts_00000420(Unk_DllNuts_00003394_Model *, int, int);
extern "C" void sub_DllNuts_00000498(Unk_DllNuts_00003394_Model *);
extern "C" void sub_DllNuts_00000428(Unk_DllNuts_00003394_Model *, int);
extern "C" void sub_DllNuts_000004A0(Unk_DllNuts_00003394_Model *, f32);
extern "C" void sub_DllNuts_000003F0(Unk_DllNuts_00003394_Model *);
extern "C" void sub_DllNuts_000003F8(Unk_DllNuts_00003394_Model *);
extern "C" s32 sub_DllNuts_00000400(s32);
extern "C" s32 sub_DllNuts_00000408(s32);
extern "C" void sub_DllNuts_000004A8(Unk_DllNuts_00003394_Model *);
extern "C" void sub_DllNuts_00000458(Unk_DllNuts_00003394_Model *);
extern "C" void sub_DllNuts_000003E8(Unk_DllNuts_00003394_Model *, int, int);
extern "C" void sub_DllNuts_000004B0(Unk_DllNuts_00003394_Model *, void *, int, int, int, int);
extern "C" void sub_DllNuts_000004B8(void *, s32, s32, s32);
extern "C" const Unk_DllNuts_00003394_Vec3 data_DllNuts_00000060[];

static __forceinline void SetHome(Unk_DllNuts_00003394_Self *self, u8 index, const Unk_DllNuts_00003394_Vec3 &pos)
{
    self->m_c[index].m_14 = pos;
}

static __forceinline void Setup(Unk_DllNuts_00003394_Param &param, u8 index)
{
    param.m_11 = 1;
    Unk_DllNuts_00003394_Heap *heap = sub_DllNuts_00000488(0xC);
    param.m_1c.m_0 = heap->vf13();
    param.m_18 = heap->vf13();
    param.m_1c.m_4 = index;
}

extern "C" s32 sub_DllNuts_00003394(Unk_DllNuts_00003394_Self *self) {
    s32 extra = self->m_4->m_c;
    s32 arc = self->m_4->m_8;
    for (u32 i = 0; i < 3; i++) {
        if (self->m_c[i].m_obj) {
            sub_DllNuts_00000470(self->m_8, self->m_c[i].m_obj);
        }
        u8 index = i;
        Unk_DllNuts_00003394_Key key;
        key.m_4 = arc;
        {
            Unk_DllNuts_00003394_Item *list1 = self->m_c;
            key.m_0 = (self->m_c)[i].m_4;
        }
        static Unk_DllNuts_00003394_Param param;
        Setup(param, index);
        Unk_DllNuts_00003394_Model *model = sub_DllNuts_00000490(self->m_8, key, extra, &param);
    Unk_DllNuts_00003394_Model *model_s = model;
    Unk_DllNuts_00003394_Model *model_s_s = model_s;
        self->m_c[i].m_obj = model;
        s32 id = self->m_c[i].m_4;
        if (model->m_20) {
            model->m_20->m_140 |= 0x10;
        }
        sub_DllNuts_00000420(model_s_s, 0, 0);
        sub_DllNuts_00000498(model_s_s);
        sub_DllNuts_00000428(model_s_s, 1);
        const f32 kept1 = 1.0f;
        sub_DllNuts_000004A0(model_s_s, kept1);
        sub_DllNuts_000003F0(model_s_s);
        sub_DllNuts_000003F8(model_s_s);
        Unk_DllNuts_00003394_Vec3 pos(data_DllNuts_00000060[i]);
        self->m_c[i].m_8 = pos;
        model_s_s->SetPos(pos);
        {
            self->m_c[i].m_14 = pos;
        }
        s32 no = sub_DllNuts_00000400(id);
        s32 form = sub_DllNuts_00000408(id);
        switch (no) {
        case 0x42:
            self->m_c[i].m_28 = 1.3f;
            break;
        case 0x90:
            self->m_c[i].m_28 = 0.6f;
            break;
        case 0x17E:
            self->m_c[i].m_28 = 0.5f;
            break;
        case 0x8E:
        case 0x92:
        case 0xFA:
        case 0x141:
        case 0x165:
        case 0x175:
        case 0x216:
        case 0x233:
        case 0x243:
            self->m_c[i].m_28 = 0.7f;
            break;
        case 0x286:
            if (form == 0) {
                break;
            }
        case 0x91:
        case 0xF9:
        case 0x178:
        case 0x19E:
        case 0x1C4:
        case 0x1D1:
        case 0x1D5:
        case 0x1E6:
        case 0x1E7:
        case 0x256:
        case 0x283:
        case 0x2CD:
            self->m_c[i].m_28 = 0.8f;
            break;
        default:
            self->m_c[i].m_28 = kept1;
            break;
        }
        sub_DllNuts_000004A8(model_s);
        sub_DllNuts_00000458(model_s);
        sub_DllNuts_000003E8(model_s, 0, 1);
        Unk_DllNuts_00003394_Model *obj = self->m_c[i].m_obj;
        void *target = self->m_94;
        sub_DllNuts_000004B0(obj, target, 0, 0, -1, 0);
        sub_DllNuts_000004B8(target, obj->m_1d0, 1, -1);
    }
    return 0;
}
