//@flags: fpreg
//! DllBox:0x00013A38 sub_DllBox_00013A38
#include "types.h"
#include "DllBox/Unk_sub_DllBox_00013A38.h"

typedef Unk_sub_DllBox_00013A38_Arg0 Menu;
typedef Unk_sub_DllBox_00013A38_Cursor Cursor;
typedef Unk_sub_DllBox_00013A38_Data Data;
typedef Unk_sub_DllBox_00013A38_View View;
typedef Unk_sub_DllBox_00013A38_Slot Slot;
typedef Unk_sub_DllBox_00013A38_Pair Pair;
typedef Unk_sub_DllBox_00013A38_Box Box;
typedef Unk_sub_DllBox_00013A38_Text Text;

extern "C" s32 sub_DllBox_000001A8(void *);
extern "C" void sub_DllBox_000001B8(void *, s32, s32, s32);
extern "C" void sub_DllBox_000001C0(void *);
extern "C" void sub_DllBox_000001C8(void *, s32, s32, s32, u32 *);
extern "C" u32 sub_DllBox_000001D8(void *, s32);
extern "C" u32 sub_DllBox_000001E0(u32);
extern "C" u32 sub_DllBox_000003A0(u32);
extern "C" void sub_DllBox_0000EB80(Menu *, u32);
extern "C" void sub_DllBox_000107D4(View *, Pair *, u32, Box *, u32, u32 *, u32 *, u32, s32);
extern "C" void sub_DllBox_00010BC0(View *, s32, s32);
extern "C" void sub_DllBox_000122D0(Menu *, u32, u32, u32);
extern "C" u32 sub_DllBox_00012334(Slot *, u32);
extern "C" s32 sub_DllBox_00012420(Menu *, s32);
extern "C" void sub_DllBox_00012478(View *, u32 *, s32, s32, s32, s32);
extern "C" void sub_DllBox_00012520(View *, s32, s32, s32);
extern "C" Text *sub_DllBox_00012938(Box *, s32);
extern "C" void sub_DllBox_00012BC4(Slot *, u32, s32, u32);
extern "C" void sub_DllBox_00012D5C(View *);
extern "C" void sub_DllBox_0001C3EC(Box *);

static __forceinline void SetRequest(const Pair &pair, u32 b, Data *data, u32 a)
{
    Data * data_in = data;
    data_in->m_518 = b;
    Data * data_in_2 = data;
    data_in_2->m_50c = a;
    data_in_2->m_504 = pair;
}

static __forceinline void StartSound(View *view, u32 *param)
{
    sub_DllBox_000001C0(view->m_34);
    sub_DllBox_000001C8(view->m_04, 1, 0x323, 0x7f, param);
}

static __forceinline void Call1(Menu * const &a0, const s32 &a1) { sub_DllBox_0000EB80(a0, a1); }
static __forceinline void Call2(Box * const &a0) { sub_DllBox_0001C3EC(a0); }
extern "C" s32 sub_DllBox_00013A38(Menu *menu) {
    Cursor *c;
    Data *data;
    Unk_sub_DllBox_00013A38_Work *work;
    View *view;
    Text *texts;
    s32 i;
    u32 kind;
    u32 msg;
    Slot *slot;
    u32 r;
    u32 sel;
    u8 n;
    c = &menu->m_04;
    data = menu->m_50;
    if (!sub_DllBox_000001A8(data->m_000->m_04)) {
        return 0x6F;
    }
    work = c->m_00;
    Unk_sub_DllBox_00013A38_Work * work_in = work;
    SetRequest(Pair(work_in->m_c, work_in->m_4), menu->m_58, data, work_in->m_8);
    Call2(&data->m_008);
    view = data->m_000;
    Box * arg1_0 = &data->m_008;
    texts = sub_DllBox_00012938(arg1_0, 1);
    for (i = 0; i < 30; i++) {
        sub_DllBox_000001B8(view->m_04, 2, texts[i].m_0, 0);
    }
    u32 *snd = &menu->m_54;
    StartSound(data->m_000, snd);
    sub_DllBox_00012520(data->m_000, 1, 1, 1);
    sub_DllBox_00012478(data->m_000, &c->m_24, 1, 1, 1, 1);
    sub_DllBox_00010BC0(data->m_000, 0, 0);
    kind = sub_DllBox_000003A0(c->m_00->m_0);
    sub_DllBox_000107D4(data->m_000, &data->m_504, data->m_520, &data->m_008, kind, &c->m_04, &c->m_28, c->m_34, 1);
    if (kind == 7) {
        msg = sub_DllBox_000001D8(data->m_000->m_04, 2);
        slot = data->m_004;
        Slot * slot_in = slot;
        sub_DllBox_00012BC4(slot_in, msg, 5, c->m_1e);
    } else if (kind == 0xF) {
        msg = sub_DllBox_000001D8(data->m_000->m_04, 2);
        u32 msg_in = msg;
        sub_DllBox_00012BC4(data->m_004, msg_in, 6, c->m_1e);
    } else if (kind == 0x17) {
        msg = sub_DllBox_000001D8(data->m_000->m_04, 2);
        u32 msg_in_3 = msg;
        sub_DllBox_00012BC4(data->m_004, msg_in_3, 7, c->m_1e);
    } else if (kind == 0x1E) {
        msg = sub_DllBox_000001D8(data->m_000->m_04, 2);
        slot = data->m_004;
        u32 msg_in_4 = msg;
        sub_DllBox_00012BC4(data->m_004, msg_in_4, 8, c->m_1e);
    } else {
        msg = sub_DllBox_000001D8(data->m_000->m_04, 2);
        u32 msg_in_2 = msg;
        sub_DllBox_00012BC4(data->m_004, msg_in_2, 9, c->m_1e);
    }
    slot = data->m_004;
    r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(menu, 1, c->m_1d, r);
    sel = c->m_1e;
    if (sel == 0x95) {
        data->m_538 = 0xFF;
        Call1(menu, 0xFF);
    } else if (sel >= 0x96) {
        n = sel - 0x96;
        data->m_538 = n;
        sub_DllBox_0000EB80(menu, n);
    } else {
        data->m_538 = 0x7F;
        sub_DllBox_00012D5C(data->m_000);
    }
    data->m_539 = data->m_538;
    return sub_DllBox_00012420(menu, 0x10);
}
