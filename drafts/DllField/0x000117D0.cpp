//@flags: fpreg
//! DllField:0x000117D0 _ZN28Unk_DllField_vtable_00106E1CC1EP24Unk_main_vtable_005DD490iiiNS_8MessagesEh
#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"

typedef Unk_DllField_vtable_00106E1C View;
typedef Unk_main_vtable_005DD490 Res;
typedef Unk_DllField_Row_000FD7E4 Row;

static const Row data_DllField_000FD8A0[3] = {
    {{0x10, 0x6, 0x13, 0x10, 0xd, 0x16, 0x19}},
    {{0x16, 0x7, 0x14, 0x11, 0xe, 0x17, 0x1a}},
    {{0x38, 0x40, 0x15, 0x12, 0xf, 0x18, 0x1b}},
};
static const Row data_DllField_000FD8F4[3] = {
    {{0x69, 0x5f, 0x13, 0x10, 0xd, 0x16, 0x19}},
    {{0x6f, 0x60, 0x14, 0x11, 0xe, 0x17, 0x1a}},
    {{0x83, 0x8b, 0x15, 0x12, 0xf, 0x18, 0x1b}},
};
static const s32 data_DllField_000FD948[3] = {0x6002f, 0x6002f, 0x6002f};
static const u32 data_DllField_000FD954[5] = {0x35};
static const u32 data_DllField_000FD968[6] = {0, 0x16, 0, 0xd, 0x1c, 0x10100};
static const u32 data_DllField_000FD980[5] = {0x35};
static const u32 data_DllField_000FD994[6] = {0, 0x17, 0, 0xd, 0x1c, 0x10100};

extern "C" void sub_DllField_000002A0(View *self, Res *arg, s32 a);
extern "C" void sub_DllField_00000848(View *self, Res *arg, s32 a, s32 b, const u32 *c, s32 d, const u32 *e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern "C" void sub_DllField_000001F0(View *self, Res *arg, s32 a, s32 b, const u32 *c, s32 d, const u32 *e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern "C" u32 sub_DllField_00000340(View *self, s32 a);
extern "C" s32 sub_DllField_00000850(u32 handle, s32 a, s32 b, s32 c, s32 d, u32 e);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000790(View *self, Res *arg, u32 handle, const Row *table, s32 n);
extern "C" void sub_DllField_000004C0(void *a, s32 b, s32 c);
extern "C" void sub_DllField_00000508(void *a, u32 b, u32 c, u32 d);
extern "C" void sub_DllField_00000510(void *a, u32 b, u32 c, u32 d, u32 e);
extern "C" void sub_DllField_00000518(View *self, u32 layout, u32 pane, u32 message);
extern "C" void sub_DllField_00000710(void *a, s32 id, s32 on);
extern "C" void sub_DllField_000004C8(View *self, Unk_DllField_Interface74 *p);
extern "C" void sub_DllField_000114B8(View *self);
extern "C" void sub_DllField_000115F4(View *self, View::Messages messages);

__forceinline void View::PlayAnim(u32 n)
{
    sub_DllField_00000508(m_5c, 0, n, 0);
    sub_DllField_00000510(m_5c, 0, n, 1, 1);
}

__forceinline void View::StartAnim(const u32 &n)
{
    m_84 = n;
    PlayAnim(n);
}

__forceinline void View::CheckLayout()
{
    u32 handle = sub_DllField_00000340(this, 0);
    s32 n0 = 0;
    s32 n1 = 0;
    s32 n2 = 0;
    s32 n3 = 0;
    s32 n4 = 0;
    for (u32 i = 0; i < 3; i++) {
        u32 v = data_DllField_000FD8A0[i].m_0[0];
        n0 += sub_DllField_00000850(handle, i + 0xd, 5, 1, 0x58, v);
        n1 += sub_DllField_00000850(handle, i + 0x10, 1, 1, 0x58, v);
        n2 += sub_DllField_00000850(handle, i + 0x13, 6, 1, 0x58, v);
        n3 += sub_DllField_00000850(handle, i + 0x16, 0, 1, 0x58, v);
        n4 += sub_DllField_00000850(handle, i + 0x19, 4, 1, 0x58, v);
    }
    if (n0 != 3 || n1 != 3 || n2 != 3 || n3 != 3 || n4 != 3) {
        sub_DllField_00000330(0, 0, 0);
    }
}

__forceinline void View::SetupButtons(Res *res)
{
    sub_DllField_00000790(this, res, sub_DllField_00000340(this, 0), data_DllField_000FD8A0, 3);
    for (u32 j = 0; j < 3; j++) {
        sub_DllField_000004C0(m_10, data_DllField_000FD8A0[j].m_0[0], data_DllField_000FD948[j]);
    }
}

__forceinline void View::SetupConfirmButtons(Res *res)
{
    sub_DllField_00000790(this, res, sub_DllField_00000340(this, 0), data_DllField_000FD8F4, 3);
    for (u32 j = 0; j < 3; j++) {
        sub_DllField_000004C0(m_10, data_DllField_000FD8F4[j].m_0[0], data_DllField_000FD948[j]);
    }
}

__forceinline void View::HideButton(s32 id)
{
    sub_DllField_00000710(m_10, id, 0);
}

__forceinline void View::LoadWindow(Res *res, s32 a2, s32 a3, s32 a4, const s32 &last)
{
    if (a3 == 0 || a4 == 0) {
        sub_DllField_000001F0(this, res, a2, 1, data_DllField_000FD954, 1, data_DllField_000FD968, 1, 0x46, 1, last, 8);
    } else {
        sub_DllField_00000848(this, res, a2, 1, data_DllField_000FD954, 1, data_DllField_000FD968, 1, a3, a4, 1, last);
    }
}

__forceinline void View::LoadConfirmWindow(Res *res, s32 a2, s32 a3, s32 a4, const s32 &last)
{
    if (a3 == 0 || a4 == 0) {
        sub_DllField_000001F0(this, res, a2, 1, data_DllField_000FD980, 1, data_DllField_000FD994, 1, 0x46, 1, last, 8);
    } else {
        sub_DllField_00000848(this, res, a2, 1, data_DllField_000FD980, 1, data_DllField_000FD994, 1, a3, a4, 1, last);
    }
}

View::Unk_DllField_vtable_00106E1C(Res *res, s32 a2, s32 a3, s32 a4, Messages messages, u8 kind)     : Unk_main_vtable_005DCCE8(res, res->field_10, res->field_10), m_res(res), m_kind(kind) {
    sub_DllField_000002A0(this, res, 0);
    s32 last = 0;
    if (m_kind == 5) {
        LoadConfirmWindow(res, a2, a3, a4, last);
        sub_DllField_000114B8(this);
        SetupConfirmButtons(res);
        if (m_kind == 3) {
            HideButton(0x69);
            HideButton(0x6f);
            HideButton(0x83);
        }
        sub_DllField_00000518(this, 0, 0x59, 0x159);
        sub_DllField_00000518(this, 0, 0x5b, 0x15);
        sub_DllField_00000518(this, 0, 0x5d, 0x16);
        sub_DllField_00000518(this, 0, 0x89, 0x15a);
        StartAnim(0);
    } else if (m_kind == 6) {
        LoadConfirmWindow(res, a2, a3, a4, last);
        sub_DllField_000114B8(this);
        SetupConfirmButtons(res);
        if (m_kind == 3) {
            HideButton(0x69);
            HideButton(0x6f);
            HideButton(0x83);
        }
        sub_DllField_00000518(this, 0, 0x59, 0x169);
        sub_DllField_00000518(this, 0, 0x5b, 0x15);
        sub_DllField_00000518(this, 0, 0x5d, 0x16);
        sub_DllField_00000518(this, 0, 0x89, 0x15a);
        StartAnim(0);
    } else {
        LoadWindow(res, a2, a3, a4, last);
        CheckLayout();
        SetupButtons(res);
        if (m_kind == 3) {
            HideButton(0x10);
            HideButton(0x16);
            HideButton(0x38);
        } else if (m_kind == 2) {
            HideButton(0x10);
            HideButton(0x16);
        } else {
            HideButton(0x38);
        }
        sub_DllField_000115F4(this, messages);
        if (m_kind == 3) {
            StartAnim(4);
        } else if (m_kind == 2) {
            StartAnim(2);
        } else if (m_kind == 4) {
            StartAnim(6);
        } else {
            StartAnim(0);
        }
    }
    sub_DllField_000004C8(this, this);
}
