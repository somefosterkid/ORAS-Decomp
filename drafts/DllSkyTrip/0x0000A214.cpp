//@flags: fpreg
//! DllSkyTrip:0x0000A214 sub_DllSkyTrip_0000A214
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_0000A214.h"

extern "C" void *sub_DllSkyTrip_00000190(u32 size, void *heap);
extern "C" Unk_DllSkyTrip_0000A214_Buf *sub_DllSkyTrip_00000550(void *mem);
extern "C" void sub_DllSkyTrip_00000558(Unk_DllSkyTrip_0000A214_Part *part, s32 a1, u32 index, Unk_DllSkyTrip_0000A214_Buf *buf);
extern "C" u32 sub_DllSkyTrip_00000688(Unk_DllSkyTrip_0000A214_Part *part);
extern "C" Unk_DllSkyTrip_0000A214_ObjA *sub_DllSkyTrip_00000690(void *mem);
extern "C" void sub_DllSkyTrip_00000698(Unk_DllSkyTrip_0000A214_ObjA *obj, s32 flag);
extern "C" void sub_DllSkyTrip_000006A0(Unk_DllSkyTrip_0000A214_List *list, void *obj, s32 a2);
extern "C" u32 sub_DllSkyTrip_000006A8(Unk_DllSkyTrip_0000A214_Res *res);
extern "C" Unk_DllSkyTrip_0000A214_ObjB *sub_DllSkyTrip_000006B0(void *mem);
extern "C" void sub_DllSkyTrip_000006B8(Unk_DllSkyTrip_0000A214_ObjB *obj, s32 flag);
extern "C" void sub_DllSkyTrip_000006C0(Unk_DllSkyTrip_0000A214_List *list, u32 id);
extern "C" void sub_DllSkyTrip_000006C8(Unk_DllSkyTrip_0000A214_Part *part);
extern "C" Unk_DllSkyTrip_0000A214_ObjC *sub_DllSkyTrip_000006D0(void *mem);
extern "C" void sub_DllSkyTrip_000006D8(Unk_DllSkyTrip_0000A214_List *list, Unk_DllSkyTrip_0000A214_ObjC *obj);

extern "C" void sub_DllSkyTrip_0000A214(Unk_DllSkyTrip_0000A214_Self *self) {
    for (s32 i = 0; i < 8; i++) {
        self->m_d8[i] = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        self->m_f8[i] = 0;
    }
    int kHeld1 = 1;
    Unk_DllSkyTrip_0000A214_Rec rec = { kHeld1, 0, 0 };
    Unk_DllSkyTrip_0000A214_Part *part = &self->m_a0->m_0c->m_40;
    u32 count = sub_DllSkyTrip_00000688(part);
    for (u32 i = 0; i < count; i++) {
        void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_0000A214_ObjA), self->m_bc);
        self->m_d8[i] = mem ? sub_DllSkyTrip_00000690(mem) : 0;
        Unk_DllSkyTrip_0000A214_ObjA *obj = self->m_d8[i];
        void *mem2 = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_0000A214_Buf), self->m_bc);
        self->m_11c[i] = mem2 ? sub_DllSkyTrip_00000550(mem2) : 0;
        sub_DllSkyTrip_00000558(part, 4, i, self->m_11c[i]);
        obj->vf11(self->m_c4, part, i, &rec);
        sub_DllSkyTrip_00000698(obj, kHeld1);
        obj->vf13(self->m_c4.m_4, self->m_11c[i], -1);
        obj->vf16(0.0f);
        sub_DllSkyTrip_000006A0(self->m_d4, obj, 0);
    }
    Unk_DllSkyTrip_0000A214_Res *res = self->m_a0->m_0c;
    u32 num = sub_DllSkyTrip_000006A8(res);
    for (u32 i = 0; i < num; i++) {
        void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_0000A214_ObjB), self->m_bc);
        Unk_DllSkyTrip_0000A214_ObjB *obj = mem ? sub_DllSkyTrip_000006B0(mem) : 0;
        self->m_f8[i] = obj;
        Unk_DllSkyTrip_0000A214_ObjB * obj_c = obj;
        obj_c->vf11(self->m_c4, res, i);
        sub_DllSkyTrip_000006B8(obj_c, kHeld1);
        sub_DllSkyTrip_000006A0(self->m_d4, obj_c, 0);
    }
    sub_DllSkyTrip_000006C0(self->m_d4, 0xf1);
    self->m_d4->vf2();
    Unk_DllSkyTrip_0000A214_Part *part2 = &self->m_a0->m_0c->m_80;
    sub_DllSkyTrip_000006C8(part2);
    void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_0000A214_ObjC), self->m_bc);
    self->m_118 = mem ? sub_DllSkyTrip_000006D0(mem) : 0;
    self->m_118->vf3(self->m_c4, part2, 0);
    sub_DllSkyTrip_000006D8(self->m_d4, self->m_118);
    Unk_DllSkyTrip_0000A214_Out *out = self->m_ac;
    out->m_20 = self->m_d8;
    out->m_24 = count;
}
