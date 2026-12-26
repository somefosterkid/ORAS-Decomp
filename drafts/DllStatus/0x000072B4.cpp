//@flags: fpreg
//! DllStatus:0x000072B4 sub_DllStatus_000072B4
#include "types.h"
#include "DllStatus/Unk_DllStatus_StatusTopPage.h"

extern "C" StatusTopPageStates data_DllStatus_00010000;
extern "C" bool sub_DllStatus_00000330(Unk_main_vtable_005DE89C *input, int key);
extern "C" void sub_DllStatus_000006B0(int a, int b, int c);
extern "C" s32 sub_DllStatus_000007A8(Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_000007B8(Unk_main_vtable_005DE89C *input, s32 value);
extern "C" void sub_DllStatus_00006BC8(void *a, Unk_main_vtable_005DE89C *input, void *c, u8 index);
extern "C" void sub_DllStatus_000094FC(void *a, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_000023D4(void *a, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_0000A3B8(void *a, Unk_main_vtable_005DE89C *input, void *c);
extern "C" void sub_DllStatus_00007B7C(void *a, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_00005468(void *a, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_00007A7C(void *a, Unk_main_vtable_005DE89C *input);
extern "C" void sub_DllStatus_000007B0(void *a, Unk_main_vtable_005DE89C *input, void *c);
extern "C" void sub_DllStatus_000001A8(void *a, int b, int c);
extern "C" void sub_DllStatus_000001B0(void *a, int b, int c);
extern "C" void sub_DllStatus_000001E0(int a, int b, int c, int d);
extern "C" StatusTopPageState sub_DllStatus_00007A18(StatusTopPage *self, StatusTopPageState next, int a, int b);
extern "C" void sub_DllStatus_0000795C(StatusPagePanel *self);
extern "C" void sub_DllStatus_000078A0(StatusPagePanel *self);

static __forceinline void RunHandler(StatusPageHandler *handler, s32 index, Unk_main_vtable_005DE89C *input)
{
    if (!handler->m_handler) {
        sub_DllStatus_000006B0(0, 0, 0);
    }
    (handler->*(handler->m_handler))(index, input);
}

static __forceinline void SetListInput(StatusPageList *list, Unk_main_vtable_005DE89C *input)
{
    sub_DllStatus_00005468(list->m_18, input);
    list->m_29 = !sub_DllStatus_00000330(input, 2);
}

static __forceinline void SetCursorInput(StatusPageCursor *cursor, Unk_main_vtable_005DE89C *input)
{
    if (cursor->m_11c == 0) {
        cursor->m_64 = input;
    } else {
        cursor->m_68 = input;
        cursor->m_6c = 0;
        sub_DllStatus_000007B0(cursor->m_60, input, cursor->m_58);
    }
}

extern "C" void sub_DllStatus_000072B4(StatusTopPage *self, s32 index, s32 playSound) {
    bool before = false;
    self->m_7c = index;
    if (self->m_78) {
        before = sub_DllStatus_00000330(self->m_78, 2);
    }
    RunHandler(self->m_74, index, self->m_78);
    StatusTopPage * h5 = self;
    s32 saved = sub_DllStatus_000007A8(h5->m_78);
    bool now = sub_DllStatus_00000330(h5->m_78, 2);
    sub_DllStatus_00006BC8(h5->m_58, h5->m_78, h5->m_30, index);
    sub_DllStatus_000094FC(h5->m_48, h5->m_78);
    sub_DllStatus_000023D4(h5->m_50, h5->m_78);
    sub_DllStatus_0000A3B8(h5->m_4c, h5->m_78, h5->m_40);
    sub_DllStatus_00007B7C(h5->m_5c->m_1c, h5->m_78);
    SetListInput(h5->m_60, h5->m_78);
    sub_DllStatus_00007A7C(h5->m_64->m_1c, h5->m_78);
    SetCursorInput(h5->m_68, h5->m_78);
    if (now) {
        sub_DllStatus_000001A8(h5->m_6c, 0xB, 0);
        sub_DllStatus_000001B0(h5->m_6c, 0xB, 0);
        sub_DllStatus_000001A8(h5->m_6c, 0x1F, 0);
        sub_DllStatus_000001B0(h5->m_6c, 0x1F, 0);
    }
    s32 h3 = saved;
    sub_DllStatus_000007B8(h5->m_78, h3);
    if (playSound) {
        sub_DllStatus_000001E0(0x60006, 0, -1, 0);
    }
    if (now && !before) {
        h5->m_5c->Set4(0);
        h5->m_60->Set4(1);
        h5->m_64->Set4(0);
    }
    if (before && !now) {
        StatusTopPage * h2 = h5;
        StatusTopPageState state = sub_DllStatus_00007A18(h2, data_DllStatus_00010000.m_states[5], before, now);
        if (state == &StatusTopPage::sub_DllStatus_0000A90C) {
            h2->m_5c->Set4(1);
            h2->m_60->m_4 = 0;
            h2->m_64->m_4 = 0;
        } else if (!(state == &StatusTopPage::sub_DllStatus_0000B140)) {
            if (state == &StatusTopPage::sub_DllStatus_0000B6B8) {
                h2->m_5c->Set4(0);
                StatusTopPage * h4 = h2;
                h4->m_60->m_4 = 0;
                h4->m_64->m_4 = 1;
            }
        } else {
            StatusPagePanel * h0 = h2->m_64;
            h2->m_5c->m_4 = 0;
            h2->m_60->m_4 = 0;
            h0->m_4 = 0;
        }
    }
    sub_DllStatus_0000795C(h5->m_5c);
    sub_DllStatus_000078A0(h5->m_64);
}
