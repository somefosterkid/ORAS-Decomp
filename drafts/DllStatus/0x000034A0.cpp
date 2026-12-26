//@flags: fpreg
//! DllStatus:0x000034A0 sub_DllStatus_000034A0
#include "types.h"
#include "Vec3.h"
#include "DllStatus/Unk_DllStatus_000034A0.h"

extern "C" s32 sub_DllStatus_000004A8(void *dev, u32 i);
extern "C" void sub_DllStatus_000003E8(Unk_DllStatus_000034A0_Obj *obj, void *heap, s32 a2, s32 a3, s32 n0, const u32 *t0,
                                       s32 n1, const u32 *t1, s32 n2, const u32 *t2, s32 n3);
extern "C" void *sub_DllStatus_00000348(Unk_DllStatus_000034A0_Obj *obj);
extern "C" void sub_DllStatus_000003F0(void *h, u32 a, u32 b);
extern "C" void *sub_DllStatus_00000200(Unk_DllStatus_000034A0_Obj *obj, u32 flag);
extern "C" void sub_DllStatus_000003F8(void *p, u32 flag);
extern "C" void sub_DllStatus_000030E8(Unk_DllStatus_000034A0_Obj *obj, void *heap, void *dev);
extern "C" void *sub_DllStatus_000002F8(u32 size, void *heap);
extern "C" Unk_DllStatus_000034A0_Obj98 *sub_DllStatus_000004B0(void *mem, s32 a1);
extern "C" void sub_DllStatus_000004B8(Unk_DllStatus_000034A0_Obj98 *p, void *heap, u32 a2, s32 a3);
extern "C" s32 sub_DllStatus_000004C0(u32 *guard);
extern "C" void sub_DllStatus_000004C8(u32 *guard);
extern "C" void sub_DllStatus_000004D0(Unk_DllStatus_000034A0_Obj98 *p, Unk_DllStatus_000034A0_Placement *place, s32 a2);
extern "C" void sub_DllStatus_000004D8(Unk_DllStatus_000034A0_Obj98 *p, s32 a1);
extern "C" Unk_DllStatus_000034A0_Rec sub_DllStatus_000004E0(void *h, s32 a2, u32 id);
extern "C" Unk_DllStatus_000034A0_Obj1C *sub_DllStatus_000004E8(void *mem, void *heap, Unk_DllStatus_000034A0_Desc *desc);
extern "C" void sub_DllStatus_000001C0(void *h, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllStatus_000030D0();

extern "C" const u32 data_DllStatus_00010C1C[];
extern "C" const u32 data_DllStatus_00010294[];
extern "C" u32 data_DllStatus_00000000[];
extern "C" Unk_DllStatus_000034A0_Data data_DllStatus_00015530;
extern "C" Unk_DllStatus_000034A0_Placement data_DllStatus_00015624;
extern "C" const Unk_DllStatus_000034A0_Ids data_DllStatus_00010C84;

extern "C" void sub_DllStatus_000034A0(Unk_DllStatus_000034A0_Obj *obj, void *heap, s32 arg2, s32 arg3, void *dev)
{
    void* heap_c36;
  s32 arg3_l = arg3;
  void * heap_l = heap;
    obj->m_14 = sub_DllStatus_000004A8(dev, 0);
    heap_c36 = heap_l;
    sub_DllStatus_000003E8(obj, heap_c36, arg2, arg3_l, 1, data_DllStatus_00010C1C, 4, data_DllStatus_00010C1C + 0x14, 1, data_DllStatus_00010294, 8);
    u32 b = data_DllStatus_00015530.m_20;
    u32 a = data_DllStatus_00015530.m_c;
    sub_DllStatus_000003F0(sub_DllStatus_00000348(obj), a, b);
    sub_DllStatus_000003F8(sub_DllStatus_00000200(obj, 0), 0);
    sub_DllStatus_000030E8(obj, heap_c36, dev);
    u32 value = data_DllStatus_00000000[4];
    void *mem = sub_DllStatus_000002F8(sizeof(Unk_DllStatus_000034A0_Obj98), heap_c36);
    Unk_DllStatus_000034A0_Obj98 *made = mem ? sub_DllStatus_000004B0(mem, arg3_l) : 0;
    obj->m_98 = made;
    sub_DllStatus_000004B8(made, heap_c36, value, 1);
    if (!(data_DllStatus_00015530.m_34 & 1) && sub_DllStatus_000004C0(&data_DllStatus_00015530.m_34)) {
        data_DllStatus_00015624.m_0.Set(0.0f, -290.0f, 0.0f);
        data_DllStatus_00015624.m_c = 1.0f;
        data_DllStatus_00015624.m_10 = 1.0f;
        data_DllStatus_00015624.m_14.Set(0.0f, 0.0f, 0.0f);
        sub_DllStatus_000004C8(&data_DllStatus_00015530.m_34);
    }
    sub_DllStatus_000004D0(obj->m_98, &data_DllStatus_00015624, 0);
    sub_DllStatus_000004D8(obj->m_98, 0);
    void * heap_in = heap_c36;
    sub_DllStatus_00000200(obj, 0);
    {
        Unk_DllStatus_000034A0_Ids ids = data_DllStatus_00010C84;
        for (u32 i = 0; i < 4; i++) {
            obj->m_20[i] = sub_DllStatus_000004E0(sub_DllStatus_00000348(obj), 0, ids.m_0[i]);
        }
    }
    {
        Unk_DllStatus_000034A0_Desc desc;
        desc.m_c = obj->m_50;
        desc.m_10 = sub_DllStatus_000030D0;
        desc.m_8 = obj->m_20;
        desc.m_0 = 10;
        desc.m_4 = 4;
        void *p = sub_DllStatus_000002F8(sizeof(Unk_DllStatus_000034A0_Obj1C), heap_in);
        obj->m_1c = p ? sub_DllStatus_000004E8(p, heap_in, &desc) : 0;
    }
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 2, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 0x14, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 0x24, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 0x34, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 4, 0x21);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 0x16, 0x21);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 0x26, 0x21);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj), 0, 0x36, 0x21);
}
