//@flags: fpregO2
//! DllPhotoViewer:0x000010A0 sub_DllPhotoViewer_000010A0
#include "types.h"
#include "Vec3.h"
#include "gdata/DllPhotoViewer.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_000010A0.h"

extern u32 data_DllPhotoViewer_00002010[];
extern u32 data_DllPhotoViewer_00002018[];
extern u32 data_DllPhotoViewer_00002174[];
extern u32 data_DllPhotoViewer_000021B0[];

extern "C" void *sub_DllPhotoViewer_00000188(u32 size, void *heap);
extern "C" void *sub_DllPhotoViewer_000001F0(void);
extern "C" Unk_DllPhotoViewer_Self_000010A0 *sub_DllPhotoViewer_000002D8(Unk_DllPhotoViewer_Self_000010A0 *, Unk_DllPhotoViewer_Arg_000010A0 *, s32, s32);
extern "C" void sub_DllPhotoViewer_000002E0(Unk_DllPhotoViewer_Self_000010A0 *, Unk_DllPhotoViewer_Arg_000010A0 *, s32);
extern "C" void sub_DllPhotoViewer_000002E8(Unk_DllPhotoViewer_Self_000010A0 *, Unk_DllPhotoViewer_Arg_000010A0 *, s32, s32, u32 *, s32, u32 *, s32, s32, s32, s32, s32);
extern "C" void *sub_DllPhotoViewer_000002F0(void *);
extern "C" void sub_DllPhotoViewer_000002F8(void *, void *, s32, u32 *, Unk_DllPhotoViewer_Arg_000010A0 *, s32);
extern "C" u32 sub_DllPhotoViewer_00000300(Unk_DllPhotoViewer_Self_000010A0 *);
extern "C" void sub_DllPhotoViewer_00000308(void *, u32, s32, s32, u32 *, Unk_DllPhotoViewer_Arg_000010A0 *, s32);
extern "C" void *sub_DllPhotoViewer_00000310(Unk_DllPhotoViewer_Self_000010A0 *, s32);
extern "C" void sub_DllPhotoViewer_00000318(void *, s32);
extern "C" void sub_DllPhotoViewer_00000320(void *, s32);
extern "C" void sub_DllPhotoViewer_00000328(void *, s32, s32, s32, s32);
extern "C" u32 sub_DllPhotoViewer_00000330(Unk_DllPhotoViewer_Self_000010A0 *);
extern "C" const Unk_DllPhotoViewer_Block_000010A0 *sub_DllPhotoViewer_00000338(void *, s32);
extern "C" void sub_DllPhotoViewer_00000340(Vec3 *, Unk_DllPhotoViewer_Self_000010A0 *, s32, s32);
extern "C" Unk_DllPhotoViewer_Obj_000010A0 *sub_DllPhotoViewer_00000348(void *, Unk_DllPhotoViewer_Params_000010A0 *);
extern "C" void sub_DllPhotoViewer_00000C48(Unk_DllPhotoViewer_Self_000010A0 *, s32);

static __forceinline void Step1(Unk_DllPhotoViewer_Arg_000010A0 *arg, Unk_DllPhotoViewer_Self_000010A0 *self_in, s32 val, Unk_DllPhotoViewer_Self_000010A0 *const &self) {
 s32 kept = 2;
sub_DllPhotoViewer_000002E8 ( self_in , arg , 0 , val , data_DllPhotoViewer_00002174 , 3 , data_DllPhotoViewer_000021B0 , kept , 0x5B , 1 , 0 , 9 ) ; sub_DllPhotoViewer_00000C48 ( self , 0 ) ; 
}
extern "C" Unk_DllPhotoViewer_Self_000010A0 *sub_DllPhotoViewer_000010A0(Unk_DllPhotoViewer_Self_000010A0 *mem, Unk_DllPhotoViewer_Arg_000010A0 *arg, u32 value)
{
    Unk_DllPhotoViewer_Self_000010A0 *self = sub_DllPhotoViewer_000002D8(mem, arg, 0, 0);
    self->m_0 = &data_DllPhotoViewer_00002354;
    self->m_74 = arg;
    self->m_78 = 0;
    self->m_80 = 0;
    self->m_84 = 0;
    self->m_85 = 0;
    self->m_86 = 0;
    self->m_88 = value;
    self->m_8C = 0;
    self->m_90 = 0;
    self->m_94 = 0;
    sub_DllPhotoViewer_000002E0(self, arg, 1);
    s32 val = 2;
    Step1(arg, self, val, self);
    void *res = sub_DllPhotoViewer_000002F0(sub_DllPhotoViewer_000001F0());
    Unk_DllPhotoViewer_Self_000010A0 * self_c = self;
    void * arg1_0 = self_c->m_5C;
    void * arg2_0 = arg1_0;
    sub_DllPhotoViewer_000002F8(arg2_0, res, 0, data_DllPhotoViewer_00002010, self_c->m_74, 0);
    u32 id = sub_DllPhotoViewer_00000300(self_c);
    sub_DllPhotoViewer_00000308(self_c->m_5C, id, 0, 0, data_DllPhotoViewer_00002018, self_c->m_74, 0);
    sub_DllPhotoViewer_00000318(sub_DllPhotoViewer_00000310(self_c, 1), 1);
    sub_DllPhotoViewer_00000318(sub_DllPhotoViewer_00000310(self_c, 0), 0);
    sub_DllPhotoViewer_00000320(sub_DllPhotoViewer_00000310(self_c, 1), 0);
    sub_DllPhotoViewer_00000320(sub_DllPhotoViewer_00000310(self_c, 0), 0);
    sub_DllPhotoViewer_00000328(self_c->m_5C, 0, 0, 1, 1);
    Unk_DllPhotoViewer_Params_000010A0 params;
    params.m_38 = self_c->m_74->m_4;
    params.m_3C = self_c->m_74->m_8;
    params.m_40 = self_c->m_74->m_10;
    params.m_0 = sub_DllPhotoViewer_00000300(self_c);
    params.m_4 = sub_DllPhotoViewer_00000330(self_c);
    params.m_8 = *sub_DllPhotoViewer_00000338(self_c->m_5C, 0);
    params.m_44 = 0x10;
    Vec3 pos;
    sub_DllPhotoViewer_00000340(&pos, self_c, 0, 0x2A);
    params.m_2C = pos;
    params.m_48 = 0;
    void *p = sub_DllPhotoViewer_00000188(sizeof(Unk_DllPhotoViewer_Obj_000010A0), self_c->m_74->m_4);
    Unk_DllPhotoViewer_Obj_000010A0 *obj = static_cast<Unk_DllPhotoViewer_Obj_000010A0 *>(p);
    if (p) {
        obj = sub_DllPhotoViewer_00000348(p, &params);
    }
    self_c->m_80 = obj;
    return self_c;
}
