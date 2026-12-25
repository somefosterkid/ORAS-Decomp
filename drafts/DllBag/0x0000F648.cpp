//@flags: fpreg
//! DllBag:0x0000F648 sub_DllBag_0000F648
#include "types.h"
#include "DllBag/Unk_DllBag_0000F648.h"

extern "C" u32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" void sub_DllBag_00000390(u32 a, u16 b, u16 *c, u32 *d);
extern "C" u32 sub_DllBag_000003B0(u32 a, s32 b);
extern "C" void sub_DllBag_000004D0(Unk_main_struct_0046DB04 *a, u32 b, s32 c);
extern "C" void sub_DllBag_000004D8(u32 a, Unk_main_struct_0046DB04 *b, u32 c, u16 *d, u32 *e);
extern "C" void *sub_DllBag_00000508(u32 a, u32 b);
extern "C" u32 sub_DllBag_00000760(u32 a, u32 b);
extern "C" void sub_DllBag_00000928(u32 a);

static __forceinline Unk_DllBag_0000F648_Entry *NewEntry(u32 heap)
{
    Unk_DllBag_0000F648_Entry *e = static_cast<Unk_DllBag_0000F648_Entry *>(sub_DllBag_00000508(heap, sizeof(Unk_DllBag_0000F648_Entry)));
    e->words[0] = 0;
    e->words[1] = 0;
    e->words[2] = 0;
    e->words[3] = 0;
    e->words[4] = 0;
    e->words[5] = 0;
    e->words[6] = 0;
    e->words[7] = 0;
    e->words[8] = 0;
    e->words[9] = 0;
    return e;
}

static __forceinline u32 GetItem(const Unk_DllBag_0000F648_Info *info, s32 pocket)
{
    u32 item = info->m_2c;
    if (info->m_0 != 2) {
        item = sub_DllBag_000003B0(item, pocket);
    }
    return item;
}

static __forceinline void SetEntry(Unk_DllBag_0000F648_Entry *e, u32 src, s32 pocket, u16 a, u32 b, const s32 &flag)
{
    e->f.m_8 = pocket;
    e->f.m_4 = src;
    e->f.m_c = a;
    e->f.m_10 = b;
    e->f.m_14 = 0;
    e->f.m_15 = flag;
    e->f.m_16 = 1;
    e->f.m_17 = 0;
    e->f.m_18 = 0;
    e->f.m_1c = 0;
    e->f.m_20 = 0;
}

extern "C" void sub_DllBag_0000F648(Unk_DllBag_0000F648_Obj *obj, u32 param)
{
  u32 param_l = param;
  Unk_DllBag_0000F648_Obj * obj_l = obj;
    if (obj_l->m_8.m_48 != 0) {
        sub_DllBag_00000218(0, 0, 0);
        return;
    }
    Unk_DllBag_0000F648_Sub &sub = obj_l->m_8;
    Unk_DllBag_0000F648_View *view = obj_l->m_58;
    Unk_DllBag_0000F648_Entry *e = NewEntry(obj_l->m_4);
    e->f.m_0 = sub_DllBag_00000760(8, obj_l->m_4);
    u32 src = sub.m_0->m_2c;
    u32 item = GetItem(sub.m_0, view->m_5e);
    u16 a;
    u32 b;
    if (param_l != 0) {
        sub_DllBag_00000390(item, param_l, &a, &b);
        { s8 *g_5e = &view->m_5e; SetEntry(e, src, (*g_5e), a, b, 0); }
} else {
        sub_DllBag_000004D0(&view->m_dc, sub.m_4, view->m_130->m_4);
        sub_DllBag_000004D8(item, &view->m_dc, src, &a, &b);
        SetEntry(e, src, view->m_5e, a, b, 1);
    }
    e->f.m_26 = param_l;
    e->f.m_24 = view->m_5e;
    sub.m_48 = e;
    sub.m_4c = 1;
    sub_DllBag_00000928(0x1002C);
}
