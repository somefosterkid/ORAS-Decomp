//@flags: fpreg
//! 0x00439818 sub_main_00439818
#include "types.h"
#include "Unk_Rec16_00151D10.h"
#include "main/Unk_sub_main_004E7328_Arg0.h"
#include "main/Unk_sub_main_00439818_Types.h"

extern "C" int sub_main_0010046E(const wchar_t *a, const wchar_t *b);
extern "C" void sub_main_00102A56(char *out, const char *text, u32 n);
extern "C" s32 sub_main_002FF220(const char *text);
extern "C" u32 sub_main_0042F594(s32 len);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0042F5D4(u8 *out, s32 *outLen, const char *in, u32 len);
extern "C" Unk_sub_main_004E7328_Arg0 *sub_main_00151D10(void *mgr, Unk_Rec16_00151D10 *key);
extern "C" bool sub_main_004E7328(Unk_sub_main_004E7328_Arg0 *profile, f32 *out);

static __forceinline bool IsName(const Unk_sub_main_00439818_Name &name, const wchar_t *text)
{
    return sub_main_0010046E(text, name.Get()) == 0;
}

static __forceinline void CheckProfile(Unk_sub_main_00439818_Self *self, Unk_sub_main_00439818_Msg *msg)
{
    f32 values[10];
    Unk_Rec16_00151D10 key;
    key.m_8 = 0;
    key.m_0 = msg->m_14;
    key.m_C = 0;
    Unk_sub_main_00439818_Self * self_in = self;
    Unk_sub_main_004E7328_Arg0 *profile = sub_main_00151D10(self_in->m_388, &key);
    if (profile == 0 || !sub_main_004E7328(profile, values)) {
        self_in->m_14->PushBack(msg->m_14);
    }
}
static __forceinline void PushId(Unk_sub_main_00439818_IdList *list, const u32 &value)
{
    if (list->m_end != list->m_capacity) {
        u32 *p = list->m_end;
        list->m_end = p + 1;
        if (p != 0) {
            *p = value;
        }
    } else {
        sub_main_0015E8A0(list, list->m_end, &value);
    }
}
extern "C" void sub_main_00439818(Unk_sub_main_00439818_Self *self, Unk_sub_main_00439818_Msg *msg) {
    u8 *text;
    if (msg == 0) {
        return;
    }
    const Unk_sub_main_00439818_Name &name = msg->m_28;
    if (sub_main_0010046E(L"SubscriptionManager", name.Get()) == 0) {
        PushId(self->m_14, u32(msg->m_14));
    } else if (sub_main_0010046E(L"PssPersonalData", name.Get()) == 0) {
        char text[0x101];
        sub_main_00102A56(text, msg->m_3c, 0x100);
        char *text_at = text;
        s32 len = sub_main_002FF220(text_at);
        u32 size = sub_main_0042F594(len);
        Unk_sub_main_00439818_Msg * msg_in = msg;
        s32 outLen = 0;
        if (size >= 0x100) {
            sub_00126174(0, 0, 0);
        } else {
            s32 len_in = len;
            sub_main_0042F5D4(self->m_238.m_0, &outLen, text_at, len_in);
            if (outLen == 0x98) {
                CheckProfile(self, msg);
                if (self->m_33c != 0) {
                    self->m_33c->vf1(&self->m_238);
                }
            }
        }
    }
}
