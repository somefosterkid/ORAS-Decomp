//! DllStatus:0x0000613C sub_DllStatus_0000613C
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllStatus/Unk_DllStatus_000034A0.h"

extern "C" void sub_DllStatus_000003E8(Unk_DllStatus_000034A0_Obj *obj, void *heap, s32 a2, s32 a3, s32 n0, const u32 *t0,
                                       s32 n1, const u32 *t1, s32 n2, const u32 *t2, s32 n3);
extern "C" void *sub_DllStatus_00000348(Unk_DllStatus_000034A0_Obj *obj);
extern "C" void sub_DllStatus_000003F0(void *h, u32 a, u32 b);
extern "C" void *sub_DllStatus_00000200(Unk_DllStatus_000034A0_Obj *obj, u32 flag);
extern "C" void sub_DllStatus_000003F8(void *p, u32 flag);
extern "C" void sub_DllStatus_00005D84(Unk_DllStatus_000034A0_Obj *obj, void *heap, void *dev);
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
extern "C" void sub_DllStatus_00005D6C();

extern "C" const u32 data_DllStatus_00010D08[];
extern "C" const u32 data_DllStatus_00010D44[];
extern "C" const u32 data_DllStatus_0001067C[];
extern "C" u32 data_DllStatus_00000000[];
extern "C" u32 data_DllStatus_0001556C;
extern "C" Unk_DllStatus_000034A0_Data data_DllStatus_00015530;
extern "C" Unk_DllStatus_000034A0_Placement data_DllStatus_0001566C;
extern "C" const u32 data_DllStatus_00010D5C[];

static inline void makeRects(Unk_DllStatus_000034A0_Obj *obj)
{
    u32 ids[4];
    CopyBlockTo<u32, 4>(ids, data_DllStatus_00010D5C);
    for (u32 i = 0; i < 4; i++) {
        obj->m_20[i] = sub_DllStatus_000004E0(sub_DllStatus_00000348(obj), 0, ids[i]);
    }
}

static inline void makeObj1C(Unk_DllStatus_000034A0_Obj *obj, void *heap)
{
    Unk_DllStatus_000034A0_Desc desc;
    desc.m_0 = 10;
    desc.m_4 = 4;
    desc.m_8 = obj->m_20;
    desc.m_c = obj->m_50;
    desc.m_10 = sub_DllStatus_00005D6C;
    void *p = sub_DllStatus_000002F8(sizeof(Unk_DllStatus_000034A0_Obj1C), heap);
    obj->m_1c = p ? sub_DllStatus_000004E8(p, heap, &desc) : 0;
}

extern "C" void sub_DllStatus_0000613C(Unk_DllStatus_000034A0_Obj *obj, void *heap, s32 arg2, s32 arg3, void *dev, s32 arg5, s32 arg6)
{
    Unk_DllStatus_000034A0_Obj * h5 = obj;
    f32 h3 = 1.0f;
    h5->m_14 = arg6;
    sub_DllStatus_000003E8(obj, heap, arg2, arg3, 1, data_DllStatus_00010D08, 3, data_DllStatus_00010D44, 1, data_DllStatus_0001067C, 8);
    u32 a = data_DllStatus_00015530.m_c;
    u32 b = data_DllStatus_00015530.m_20;
    u32 h6 = a;
    sub_DllStatus_000003F0(sub_DllStatus_00000348(obj), h6, b);
    Unk_DllStatus_000034A0_Obj * h4 = obj;
    Unk_DllStatus_000034A0_Obj * h2 = h4;
    sub_DllStatus_000003F8(sub_DllStatus_00000200(h2, 0), 0);
    sub_DllStatus_00005D84(h2, heap, dev);
    u32 value = data_DllStatus_00000000[4];
    dev = sub_DllStatus_000002F8(sizeof(Unk_DllStatus_000034A0_Obj98), heap);
    Unk_DllStatus_000034A0_Obj98 *made = dev ? sub_DllStatus_000004B0(dev, arg3) : 0;
    h2->m_98 = made;
    sub_DllStatus_000004B8(made, heap, value, 1);
    if (!(data_DllStatus_00015530.m_3c & 1) && sub_DllStatus_000004C0(&data_DllStatus_0001556C)) {
        f32 h1 = 0.0f;
        data_DllStatus_0001566C.m_0.Set(0.0f, -290.0f, 0.0f);
        data_DllStatus_0001566C.m_c = h3;
        data_DllStatus_0001566C.m_10 = 1.0f;
        data_DllStatus_0001566C.m_14.Set(0.0f, h1, 0.0f);
        sub_DllStatus_000004C8(&data_DllStatus_0001556C);
    }
    sub_DllStatus_000004D0(h2->m_98, &data_DllStatus_0001566C, 0);
    sub_DllStatus_000004D8(h2->m_98, 0);
    Unk_DllStatus_000034A0_Obj * obj_in = h2;
    sub_DllStatus_00000200(obj_in, 0);
    Unk_DllStatus_000034A0_Obj * h0 = obj_in;
    makeRects(h0);
    makeObj1C(obj_in, heap);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj_in), 0, 2, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj_in), 0, 0x14, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj_in), 0, 0x24, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj_in), 0, 0x34, 0x20);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj_in), 0, 4, 0x21);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(obj_in), 0, 0x16, 0x21);
    Unk_DllStatus_000034A0_Obj * h7 = obj_in;
    sub_DllStatus_000001C0(sub_DllStatus_00000348(h7), 0, 0x26, 0x21);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(h7), 0, 0x36, 0x21);
}
