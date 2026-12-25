//@flags: fpreg
//! DllBox:0x0000CC1C sub_DllBox_0000CC1C
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_CC1C.h"

extern "C" void sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_000003F8(u32 a, s32 b);
extern "C" void sub_DllBox_00000400(void *a, s32 b, s32 c, s32 d, s32 e);
extern "C" void sub_DllBox_00000408(u32 a, s32 b, u32 c);
extern "C" s32 sub_DllBox_00001978(Unk_DllBox_CC1C_Menu *self);
extern "C" s32 sub_DllBox_0001AC60(Unk_DllBox_struct_0000CE78 *self);

extern s32 data_DllBox_00020540[][2];
extern s32 data_DllBox_00020F1C[][2];

static __forceinline const s32 *GetRow(u32 i) {
    if (i > 0x18) {
        sub_DllBox_000001F8(0, 0, 0);
        i = 0;
    }
    return data_DllBox_00020F1C[i];
}

static __forceinline void SetMsg(Unk_DllBox_struct_0000CE78 *o, s32 a, u16 b, u16 c, const s16 &d) {
    o->m_e36 = a;
    o->m_e38 = b;
    o->m_e3a = c;
    o->m_e3c = d;
}

extern "C" s32 sub_DllBox_0000CC1C(Unk_DllBox_CC1C_Menu *self) {
    Unk_DllBox_CC1C_Cursor *cur = &self->m_04;
    Unk_DllBox_CC1C_View *view = self->m_50;
    int kHeld0 = 0;
    switch (view->m_558) {
    case 0:
        {
            u16 kind = view->m_526;
            Unk_DllBox_struct_0000CE78 *obj = view->m_00;
            SetMsg(obj, kind, sub_DllBox_000003F8(cur->m_00->m_00, cur->m_20), kHeld0, 1);
            view->m_558++;
        }
    case 1:
        if (sub_DllBox_0001AC60(view->m_00) == 0) {
            view->m_558++;
        }
        break;
    case 2:
        {
            u16 kind = view->m_526;
            Unk_DllBox_struct_0000CE78 *obj = view->m_00;
            const s32 *row = GetRow(view->m_536);
            sub_DllBox_00000400(obj->m_4, 2, data_DllBox_00020540[kind][0], 0, row[0]);
            const s32 *msg = data_DllBox_00020540[kind];
            Unk_DllBox_struct_0000CE78 * arg1_0 = obj;
            sub_DllBox_00000400(arg1_0->m_4, 2, msg[1], 0, row[1]);
            sub_DllBox_00000408(cur->m_00->m_00, cur->m_20, view->m_536);
            {
                Unk_DllBox_struct_0000CE78 *o = view->m_00;
                s32 a = view->m_526;
                u16 b = view->m_536;
                const s16 &d = -1;
    o->m_e36 = a;
    o->m_e38 = b;
    o->m_e3a = 0;
    o->m_e3c = d;
            }
            view->m_558++;
            break;
        }
    case 3:
        if (sub_DllBox_0001AC60(view->m_00) == 0) {
            view->m_558 = 0;
            return sub_DllBox_00001978(self);
        }
        break;
    }
    return 0x65;
}
