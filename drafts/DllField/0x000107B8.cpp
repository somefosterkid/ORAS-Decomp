//@flags: fpreg
//! DllField:0x000107B8 _ZN28Unk_DllField_vtable_00106D68C1EP24Unk_main_vtable_005DD490iiiif22Unk_DllField_Code10160NS_4ObjsEj
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllField/Unk_DllField_vtable_00106D68.h"
#include "Unk_Rec32_DllField_00000448.h"

typedef Unk_DllField_vtable_00106D68 View;
typedef Unk_main_vtable_005DD490 Res;

static const u32 data_DllField_000FD844[5] = {0x2f};
static const u32 data_DllField_000FD858[6] = {0, 0xa, 0, 9, 0x18, 0x10100};

extern "C" {
extern Unk_DllField_Table_000FD7E4 data_DllField_000FD7E4;

void sub_DllField_000002A0(View *self, Res *arg, s32 a);
void sub_DllField_00000848(View *self, Res *arg, s32 a, s32 b, const u32 *c, s32 d, const u32 *e, s32 f, s32 g, s32 h, s32 i, s32 j);
void sub_DllField_000001F0(View *self, Res *arg, s32 a, s32 b, const u32 *c, s32 d, const u32 *e, s32 f, s32 g, s32 h, s32 i, s32 j);
u32 sub_DllField_00000340(View *self, s32 a);
s32 sub_DllField_00000850(u32 handle, s32 a, s32 b, s32 c, s32 d, u32 e);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
void sub_DllField_00000790(View *self, Res *arg, u32 handle, Unk_DllField_Table_000FD7E4 *table, s32 n);
void sub_DllField_000004C0(void *a, s32 b, s32 c);
s32 sub_DllField_00000660(void);
u32 sub_DllField_000005C8(u32 handle);
void sub_DllField_00000508(void *a, u32 b, u32 c, u32 d);
void sub_DllField_00000510(void *a, u32 b, u32 c, u32 d, u32 e);
void sub_DllField_00000488(View *self);
s32 sub_DllField_00000708(void);
void sub_DllField_00000448(Unk_Rec32_DllField_00000448 *rec, void *a, s32 b, s32 c);
void sub_DllField_00000490(void *a, s32 b, s32 c, Unk_Rec32_DllField_00000448 *rec);
void sub_DllField_00000498(void *a, s32 b, s32 c, s32 d);
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
//softfp-evidence: DllField:0x000107B8 passes the f32 as the first stack word (vstr s16, [sp])
__softfp Unk_DllField_Releasable *sub_DllField_000007B0(void *mem, Unk_main_Heap *heap, Unk_main_Heap *a, View *self, f32 f, s32 b, s32 c, s32 d);
void *sub_DllField_000005F0(s32 a);
void sub_DllField_00000700(void *a, void *b, s32 c, s32 d, s32 e);
void sub_DllField_00010160(View *self, s32 kind, Unk_DllField_Code10160 code, s32 *objs, u8 e);
void sub_DllField_000004C8(View *self, Unk_DllField_Interface74 *p);
}

__forceinline void Unk_DllField_vtable_00106D68::SetAnim(u32 n)
{
    u32 n_s = n;
    { s32 arg1_1 = 0; s32 arg1_3 = 0; sub_DllField_00000508(m_5c, arg1_1, n, arg1_3); }
    sub_DllField_00000510(m_5c, 0, n_s, 1, 1);
}

__forceinline void Unk_DllField_vtable_00106D68::LoadLayout(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4)
{
    if (a3 == 0 || a4 == 0) {
        sub_DllField_000001F0(this, res, a2, 1, data_DllField_000FD844, 1, data_DllField_000FD858, 1, 0x46, 1, 0, 8);
    } else {
        sub_DllField_00000848(this, res, a2, 1, data_DllField_000FD844, 1, data_DllField_000FD858, 1, a3, a4, 1, 0);
    }
}

__forceinline void Unk_DllField_vtable_00106D68::CheckLayout()
{
    u32 handle = sub_DllField_00000340(this, 0);
    s32 n0 = 0;
    s32 n1 = 0;
    s32 n2 = 0;
    s32 n3 = 0;
    s32 n4 = 0;
    for (u32 i = 0; i < 3; i++) {
        u32 v = data_DllField_000FD7E4.m_0[i].m_0[0];
        n0 += sub_DllField_00000850(handle, i + 9, 6, 1, 0x49, v);
        n1 += sub_DllField_00000850(handle, i + 0xc, 1, 1, 0x49, v);
        n2 += sub_DllField_00000850(handle, i + 0xf, 8, 1, 0x49, v);
        n3 += sub_DllField_00000850(handle, i + 0x12, 0, 1, 0x49, v);
        n4 += sub_DllField_00000850(handle, i + 0x15, 5, 1, 0x49, v);
    }
    if (n0 != 3 || n1 != 3 || n2 != 3 || n3 != 3 || n4 != 3) {
        sub_DllField_00000330(0, 0, 0);
    }
}

__forceinline void Unk_DllField_vtable_00106D68::SetupButtons(Unk_main_vtable_005DD490 *res)
{
    sub_DllField_00000790(this, res, sub_DllField_00000340(this, 0), &data_DllField_000FD7E4, 3);
    const Unk_DllField_Row_000FD7E4 *rows = data_DllField_000FD7E4.m_0;
    const s32 *last = data_DllField_000FD7E4.m_54;
    for (u32 j = 0; j < 3; j++) {
        sub_DllField_000004C0(m_10, rows[j].m_0[0], last[j]);
    }
}

__forceinline void Unk_DllField_vtable_00106D68::Refresh()
{
    sub_DllField_00000488(this);
    if (m_owned) {
        if (sub_DllField_00000708()) {
            Unk_Rec32_DllField_00000448 rec;
            sub_DllField_00000448(&rec, m_5c, 0, 0x10);
            sub_DllField_00000490(m_5c, 0, 0x39, &rec);
        } else if (m_8c) {
            m_8c = 0;
            sub_DllField_00000508(m_5c, 0, 3, 0);
            sub_DllField_00000498(m_5c, 0, 0x10, 1);
            sub_DllField_00000498(m_5c, 0, 0x39, 0);
        }
    }
}

__forceinline void Unk_DllField_vtable_00106D68::ShowObject(Unk_main_vtable_005DD490 *res, s32 value, f32 a6)
{
    void *p = sub_DllField_000001F8(0x34, res->field_4);
    if (p) {
        const s32 &k = 0;
        const s32 &k_2 = 0x10;
        const s32 &k_3 = 0xe;
        p = sub_DllField_000007B0(p, res->field_4, res->field_8, this, a6, k, k_2, k_3);
    }
    m_owned = static_cast<Unk_DllField_Releasable *>(p);
    sub_DllField_00000700(m_owned, sub_DllField_000005F0(value), value, 0, 1);
    m_84 = value;
    u32 anim = 3;
    SetAnim(anim);
    sub_DllField_00000498(m_5c, 0, 0x10, 0);
}

//softfp-evidence: DllField:0x0000FD48 loads the f32 into r3 and stores it as the third stack word
__softfp Unk_DllField_vtable_00106D68::Unk_DllField_vtable_00106D68(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4, s32 kind, f32 a6, Unk_DllField_Code10160 code, Objs objs, u32 a11)
    : Unk_main_vtable_005DCCE8(res, res->field_10, res->field_10), m_res(res), m_count(objs.m_count), m_8c(1)
{
    sub_DllField_000002A0(this, res, 0);
    LoadLayout(res, a2, a3, a4);
    CheckLayout();
    SetupButtons(res);
    u32 id = sub_DllField_000005C8(sub_DllField_00000660());
    if (kind == 10) {
        u32 anim = 1;
        SetAnim(anim);
        Refresh();
    } else {
        if (*objs.m_objs == 0) {
            *objs.m_objs = id;
            sub_DllField_00000330(0, 0, 0);
        }
        ShowObject(res, *objs.m_objs, a6);
    }
    if (kind == 0xe) {
        u32 anim = 2;
        SetAnim(anim);
        Refresh();
    }
    u8 last = a11;
    sub_DllField_00010160(this, kind, code, objs.m_objs, last);
    sub_DllField_000004C8(this, this);
}
