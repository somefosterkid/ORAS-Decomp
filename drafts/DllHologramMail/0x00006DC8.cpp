//@flags: fpreg
//! DllHologramMail:0x00006DC8 sub_DllHologramMail_00006DC8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_00006DC8.h"

typedef Unk_DllHologramMail_00006DC8_Obj Obj;
typedef Unk_DllHologramMail_00006DC8_Color Color;

extern "C" s32 sub_DllHologramMail_000009B8(Obj *);
extern "C" void sub_DllHologramMail_000009C0(Obj *, s32, s32, s32);
extern "C" void sub_DllHologramMail_000009C8(Obj *, s32, s32, s32);
extern "C" void sub_DllHologramMail_000009D0(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_000009D8(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_000009E0(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_000009E8(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_000009F0(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_000009F8(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_00000A00(Obj *, s32, s32);
extern "C" void sub_DllHologramMail_00000A08(Obj *, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A10(Obj *, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A18(Obj *, s32, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A20(Obj *, s32, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A28(Obj *, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A30(Obj *, s32, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A38(Obj *, s32, s32, s32, s32);
extern "C" void sub_DllHologramMail_00000A40(Obj *, s32, s32, s32);

static __forceinline void Part1(Unk_DllHologramMail_00006DC8_Arg0 *obj1, const s32 &i_1) {
  Unk_DllHologramMail_00006DC8_Arg0 *obj1_s = obj1;
 sub_DllHologramMail_00000A30 ( obj1 -> m_0 , i_1 , 2 , 0 , 0xf ) ; sub_DllHologramMail_00000A38 ( obj1 -> m_0 , i_1 , 2 , 0 , 6 ) ; sub_DllHologramMail_00000A30 ( obj1_s -> m_0 , i_1 , 2 , 1 , 0xe ) ; }
extern "C" void sub_DllHologramMail_00006DC8(Unk_DllHologramMail_00006DC8_Arg0 *arg0, s32 arg1)
{
    for (s32 i = 0; i < sub_DllHologramMail_000009B8(arg0->m_0); i++) {
        sub_DllHologramMail_000009C0(arg0->m_0, i, 1, arg1);
        Unk_DllHologramMail_00006DC8_Arg0 * arg0_in = arg0;
        sub_DllHologramMail_000009C8(arg0_in->m_0, i, 1, 2);
        arg0_in->m_0->vfn_50(i, 2, Color(0.666f, 0.0f, 0.333f, 0.0f));
        const int &k0 = 0;
        Color color(0.0f, 0.61f, 1.0f, 0.0f);
        for (s32 j = k0; j < sub_DllHologramMail_000009B8(arg0_in->m_0); j++) {
            arg0_in->m_0->vfn_50(j, 3, color);
        }
        for (s32 j = 0; j < sub_DllHologramMail_000009B8(arg0_in->m_0); j++) {
            arg0_in->m_0->vfn_50(j, 4, Color(0.57f, 0.0f, 0.0f, 0.0f));
        }
        sub_DllHologramMail_000009D0(arg0_in->m_0, i, 2);
        sub_DllHologramMail_000009D8(arg0_in->m_0, i, 8);
        sub_DllHologramMail_000009E0(arg0_in->m_0, i, 9);
        sub_DllHologramMail_000009E8(arg0_in->m_0, i, 1);
        sub_DllHologramMail_000009F0(arg0_in->m_0, i, 0);
        sub_DllHologramMail_000009F8(arg0_in->m_0, i, 0);
        sub_DllHologramMail_00000A00(arg0_in->m_0, i, 0);
        sub_DllHologramMail_00000A08(arg0_in->m_0, i, 2, 1);
        sub_DllHologramMail_00000A10(arg0_in->m_0, i, 2, 8);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 2, 0, 0xf);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 2, 0, 4);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 2, 1, 0xf);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 2, 1, 8);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 2, 2, 0xe);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 2, 2, 4);
        sub_DllHologramMail_00000A28(arg0_in->m_0, i, 2, 1);
        Part1(arg0_in, i);
        sub_DllHologramMail_00000A38(arg0_in->m_0, i, 2, 1, 6);
        sub_DllHologramMail_00000A40(arg0_in->m_0, i, 2, 2);
        sub_DllHologramMail_00000A10(arg0_in->m_0, i, 3, 9);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 3, 0, 0xf);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 3, 0, 4);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 3, 1, 0xf);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 3, 1, 2);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 3, 2, 0xe);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 3, 2, 0);
        sub_DllHologramMail_00000A40(arg0_in->m_0, i, 3, 3);
        sub_DllHologramMail_00000A10(arg0_in->m_0, i, 4, 4);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 4, 0, 0xf);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 4, 0, 0);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 4, 1, 0xd);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 4, 1, 0);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 4, 2, 0xe);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 4, 2, 4);
        sub_DllHologramMail_00000A40(arg0_in->m_0, i, 4, 4);
        sub_DllHologramMail_00000A10(arg0_in->m_0, i, 5, 8);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 5, 0, 0);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 5, 0, 4);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 5, 1, 4);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 5, 1, 0);
        sub_DllHologramMail_00000A18(arg0_in->m_0, i, 5, 2, 0xf);
        sub_DllHologramMail_00000A20(arg0_in->m_0, i, 5, 2, 0);
        sub_DllHologramMail_00000A28(arg0_in->m_0, i, 5, 0);
        sub_DllHologramMail_00000A30(arg0_in->m_0, i, 5, 0, 3);
        sub_DllHologramMail_00000A38(arg0_in->m_0, i, 5, 0, 0);
        sub_DllHologramMail_00000A40(arg0_in->m_0, i, 5, 3);
    }
}
