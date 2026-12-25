//! DllField:0x0009D468 sub_DllField_0009D468
#include "types.h"
#include "Unk_main_vtable_005DED90_D8.h"
#include "DllField/FieldSeq9D468.h"

extern "C" const Unk_DllField_9D468_Mtx data_DllField_000F110C[];
extern "C" const Unk_DllField_9D468_Defaults data_DllField_000F1000;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllField_00000280(void *self, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_main_Heap *sub_DllField_00000560(void *parent, s32 id, s32 size, s32 a, s32 b);
extern "C" void *sub_DllField_00000DA0(void *self);
extern "C" void sub_DllField_00004B98(Unk_DllField_9D468_A1c *self, u16 id);
extern "C" u32 sub_DllField_00004BA0(s32 id);
extern "C" void sub_DllField_00004BA8(void *self, s32 a, s32 b, s32 c, Unk_DllField_9D468 *owner, Unk_DllField_9D468_Obj10c *obj);
extern "C" s32 sub_DllField_00004BB0(void *self);
extern "C" s32 sub_DllField_00004BB8(void *self);
extern "C" void sub_DllField_00004BC0(void *self);
extern "C" void sub_DllField_00004BC8(void *self, Unk_DllField_9D468_Request *request);
extern "C" void sub_DllField_00036058(Unk_DllField_9D468_Obj10c *self, Unk_DllField_9D468_Mtx *mtx, void *arg);
extern "C" void sub_DllField_000362E0(Unk_DllField_9D468_Obj10c *self);
extern "C" void sub_DllField_00079240(Unk_DllField_9D468_Obj100 *self);
extern "C" void sub_DllField_000798EC(Unk_DllField_9D468_Obj100 *self, Unk_DllField_9D468_Part *part, void *arg);
extern "C" s32 sub_DllField_0009E8A4(Unk_DllField_9D468_Obj100 *self);
extern "C" void sub_DllField_000A0378(Unk_DllField_9D468_Obj100 *self, void *arg);
extern "C" void sub_DllField_0009DFB4();

static __forceinline void CreateArray(Unk_DllField_9D468_Array *array, s32 count, Unk_main_Heap *const &heap)
{
    s32 count_s = count;
    array->m_items = new (heap) Unk_DllField_00016A54[count];
    array->m_count = count_s;
}

static __forceinline void SetupLoader(Unk_DllField_9D468_Loader *loader, Unk_DllField_9D468_Obj100 *obj, s32 count)
{
    if (loader->m_8c.m_items == 0) {
        loader->m_c = obj;
        Unk_DllField_9D468_Owner *owner = loader->m_8;
        loader->m_98 = sub_DllField_00000560(loader->m_8->m_4, 0x17E, 0x80000, 0, 0);
        void *made = sub_DllField_000001F8(0xC, loader->m_98);
        if (made != 0) {
            made = sub_DllField_00000280(made, loader->m_98);
        }
        loader->m_9c = made;
        CreateArray(&loader->m_8c, count, loader->m_0);
    }
}

static __forceinline void StartRecords(void *records, s32 kind, Unk_DllField_9D468 *owner, Unk_DllField_9D468_Obj10c *obj)
{
    sub_DllField_00004BA8(records, kind, owner->m_24, owner->m_2c, owner, obj);
}

extern "C" s32 sub_DllField_0009D468(Unk_DllField_9D468 *self, s32 state)
{
    bool ready = state != 0;
    switch (state) {
    case 0:
        {
            sub_DllField_00004B98(self->m_60->m_1c, self->m_f0);
            Unk_DllField_9D468_Mtx &mtx = self->m_110;
            f32 value = self->m_64;
            u32 index = sub_DllField_00004BA0(self->m_f4);
            if (index < 13) {
                mtx = data_DllField_000F110C[index];
            } else {
                sub_DllField_00000330(0, 0, 0);
                mtx = data_DllField_000F1000.m_10c[0];
            }
            mtx.m[2][0] = value;
            sub_DllField_00036058(self->m_10c, &self->m_110, self->m_ec);
            StartRecords(self->m_60->m_1c->m_20, 0, self, self->m_10c);
            state = 1;
            break;
        }
    case 1:
        {
            SetupLoader(self->m_170, self->m_100, 0x40);
            if (!sub_DllField_00004BB0(self->m_60->m_1c->m_20)) {
                ready = false;
            }
            sub_DllField_000362E0(self->m_10c);
            if ((self->m_10c->m_32 == 5) & ready) {
                void *records = self->m_60->m_1c->m_20;
                if (sub_DllField_00004BB8(records)) {
                    sub_DllField_00004BC0(records);
                }
                sub_DllField_000A0378(self->m_100, self->m_ec);
                state = 2;
            }
            break;
        }
    case 2:
        if (sub_DllField_0009E8A4(self->m_100)) {
            if (self->m_164 == 0) {
                sub_DllField_00000330(0, 0, 0);
            }
            if (self->m_1f8 == 0) {
                sub_DllField_00000330(0, 0, 0);
                Unk_DllField_9D468_Model *model = self->m_164;
                self->m_1f8 = model ? &model->m_698 : 0;
            }
            sub_DllField_000798EC(self->m_100, self->m_1f8, sub_DllField_00000DA0(self->m_60->m_18));
            sub_DllField_00079240(self->m_100);
            Unk_DllField_9D468_Request request;
            request.m_0 = 0x1E;
            request.SetSource(self->m_100->m_34, 0);
            request.SetTarget(0xA, self->m_140);
            request.m_18 = self->m_100->m_18;
            request.m_14 = self->m_100->m_aa4;
            request.m_1c = sub_DllField_0009DFB4;
            request.m_20 = self->m_10c;
            request.m_24 = ready;
            request.m_25 = ready;
            Unk_DllField_9D468_Obj100 *obj = self->m_100;
            sub_DllField_00004BC8(obj->m_b68, &request);
            obj->m_b7a = ready;
            state = 3;
        }
        break;
    default:
        state = 3;
        break;
    }
    return state;
}
