//@flags: fpreg
//! DllHologramMail:0x00008F60 sub_DllHologramMail_00008F60
#include "types.h"
#include "Unk_Time64.h"
#include "main/sub_main_0014E380.h"
#include "DllHologramMail/Unk_DllHologramMail_MailBox.h"
#include "DllHologramMail/Unk_DllHologramMail_this_00008F60.h"

extern "C" u32 sub_DllHologramMail_00000B50(u32 a, u32 b);
extern "C" s32 sub_DllHologramMail_00000B58(u32 a);
extern "C" s32 sub_DllHologramMail_00000B60(void *save, u32 id, Unk_DllHologramMail_BoxEntry *mail);
extern "C" void sub_DllHologramMail_00000B68(void *save, u32 id, Unk_DllHologramMail_BoxEntry *mail);
extern "C" u8 *sub_DllHologramMail_00000198(void);
extern "C" void sub_DllHologramMail_00000B70(void *record, u32 type, u32 value);
extern "C" void sub_DllHologramMail_00000B78(Unk_Time64 *t);
extern "C" void sub_DllHologramMail_00000B80(Unk_Time64 *t);
extern "C" void sub_DllHologramMail_00000B88(void *log, Unk_Time64 *t, u32 count, u32 sum);
extern "C" void sub_DllHologramMail_00000B90(Unk_Time64 *t);

static __forceinline void AddLog(u8 *gd, Unk_Time64 &t, u32 c, u32 s) { sub_DllHologramMail_00000B88(gd + 0x14818, &t, (u8)c, s); }

extern "C" void sub_DllHologramMail_00008F60(Unk_DllHologramMail_this_00008F60 *self)
{
    u32 sum = 0;
    u32 count = 0;
    Unk_DllHologramMail_BoxList *list = &((Unk_DllHologramMail_BoxData *)self->m_14)->m_list;
    for (s32 i = 0; i < list->m_count; i++) {
        Unk_DllHologramMail_BoxEntry *mail = &list->m_mail[i];
        Unk_DllHologramMail_BoxEntry::Body *body = &mail->m_40;
        u32 item = sub_DllHologramMail_00000B50(body->m_32, body->m_30);
        s32 price = sub_DllHologramMail_00000B58(item);
        if (sub_DllHologramMail_00000B60(((u8 *)((Unk_DllHologramMail_BoxWork *)self->m_18)->m_14->m_1c->m_gameData + 0x16b74), body->m_1c, mail) == 0) {
            count++;
            sum += price;
        }
        sub_DllHologramMail_00000B68(((u8 *)((Unk_DllHologramMail_BoxWork *)self->m_18)->m_14->m_1c->m_gameData + 0x16b74), body->m_1c, mail);
    }
    if (count != 0) {
        Unk_GameManager3F0E34 *mgr = ((Unk_DllHologramMail_BoxParent *)sub_DllHologramMail_00000198())->m_1c;
        u8 *record = mgr->m_gameData->m_1C8D4;
        sub_DllHologramMail_00000B70(record, 0x3e, count);
        sub_DllHologramMail_00000B70(record, 0x3f, sum);
        sub_DllHologramMail_00000B70(record, 0x40, sum);
        Unk_Time64 time;
        sub_DllHologramMail_00000B78(&time);
        sub_DllHologramMail_00000B80(&time);
        AddLog((u8 *)mgr->m_gameData, time, count, sum);
        self->m_20 = 4;
        sub_DllHologramMail_00000B90(&time);
        return;
    }
    self->m_20 = 0xd;
}
