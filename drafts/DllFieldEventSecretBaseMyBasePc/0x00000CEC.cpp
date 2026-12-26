//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00000CEC sub_DllFieldEventSecretBaseMyBasePc_00000CEC
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_00000CEC.h"

extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000248(s32 size, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000250(void *p, s32 length, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000280(void *p, void *heap);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002E8(Unk_SecretBaseMyBasePc_StrBuf *buf);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000310(Unk_SecretBaseMyBasePc_Window *win);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000188(void *p);
extern "C" const wchar_t * sub_DllFieldEventSecretBaseMyBasePc_00000198(void *msg, int id, Unk_SecretBaseMyBasePc_StrBuf *buf);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001F0(Unk_SecretBaseMyBasePc_Field *field);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000258(Unk_SecretBaseMyBasePc_Messages *messages);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000260(void *p);
extern "C" u32 sub_DllFieldEventSecretBaseMyBasePc_00000288(u16 item);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000290(void *stock, u16 item);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000298(Unk_sub_main_004E81CC_Arg0_Arr *arr, u16 item);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002A0(u16 item);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002B0(Unk_SecretBaseMyBasePc_UiWork *ui, s32 flag);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002B8(u16 item);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002C0(Unk_SecretBaseMyBasePc_Window *win, s32 a, Unk_SecretBaseMyBasePc_StrBuf *buf, s32 b, s32 c);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002C8(Unk_SecretBaseMyBasePc_Window *win, Unk_SecretBaseMyBasePc_StrBuf *dst, Unk_SecretBaseMyBasePc_StrBuf *src);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002D0(Unk_SecretBaseMyBasePc_Window *win, s32 a, s32 value, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002D8(u16 item);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002E0(Unk_SecretBaseMyBasePc_StrBuf *buf, const wchar_t *str);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002F0(Unk_SecretBaseMyBasePc_Layout *layout, Unk_SecretBaseMyBasePc_StrBuf *title, Unk_SecretBaseMyBasePc_StrBuf **names, Unk_SecretBaseMyBasePc_StrBuf **counts, Unk_SecretBaseMyBasePc_StrBuf **helps, u32 *items, s32 num, s32 cursor, s32 flag);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002F8(Unk_SecretBaseMyBasePc_Layout *layout, s32 flag);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000300(Unk_SecretBaseMyBasePc_Layout *layout, s32 flag);
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_00000308(s32 a0, s32 a1);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000318(void *p, s32 flag);
extern "C" u32 data_DllFieldEventSecretBaseMyBasePc_00000034[];

static __forceinline Unk_SecretBaseMyBasePc_StrBuf *NewStrBuf(Unk_SecretBaseMyBasePc_Pc *self, s32 length) {
    void *p = sub_DllFieldEventSecretBaseMyBasePc_00000248(sizeof(Unk_SecretBaseMyBasePc_StrBuf), self->m_4->m_78);
    if (p) {
        p = sub_DllFieldEventSecretBaseMyBasePc_00000250(p, length, self->m_4->m_78);
    }
    return static_cast<Unk_SecretBaseMyBasePc_StrBuf *>(p);
}

static __forceinline Unk_SecretBaseMyBasePc_Window *NewWindow(Unk_SecretBaseMyBasePc_Pc *self) {
    void *p = sub_DllFieldEventSecretBaseMyBasePc_00000248(sizeof(Unk_SecretBaseMyBasePc_Window), self->m_4->m_78);
    if (p) {
        p = sub_DllFieldEventSecretBaseMyBasePc_00000280(p, self->m_4->m_78);
    }
    return static_cast<Unk_SecretBaseMyBasePc_Window *>(p);
}

static __forceinline Unk_SecretBaseMyBasePc_Base *GetBase(Unk_SecretBaseMyBasePc_Field *field) {
    Unk_SecretBaseMyBasePc_Base *base = field->m_1A0;
    if (!base) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return base;
}

static __forceinline Unk_SecretBaseMyBasePc_Layout *GetLayout(Unk_SecretBaseMyBasePc_UiWork *ui) {
    return ui->m_64;
}

static __forceinline Unk_SecretBaseMyBasePc_Messages *GetMessages(Unk_SecretBaseMyBasePc_UiWork *ui) {
    return ui->m_60;
}

static __forceinline void *GetListMessages(Unk_SecretBaseMyBasePc_UiWork *ui) {
    return ui->m_60->m_7C;
}

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000CEC(Unk_SecretBaseMyBasePc_Pc *self) {
    void *msgPc;
    Unk_SecretBaseMyBasePc_Stock *stock;
    Unk_sub_main_004E81CC_Arg0_Arr *arr;
    void *msgHelp;
    u16 num;
    s32 found;
    Unk_SecretBaseMyBasePc_Layout *layout;
    Unk_SecretBaseMyBasePc_PcWork *work = self->m_4;
    Unk_SecretBaseMyBasePc_Field *field = work->m_6C;
    Unk_SecretBaseMyBasePc_SaveHolder * h3 = work->m_70->m_1C;
    u16 category = work->m_20;
    arr = &h3->m_0->m_20400;
    Unk_SecretBaseMyBasePc_Base *base = GetBase(field);
    void * h4 = base->m_2C;
    self->m_10 = 0;
    stock = static_cast<Unk_SecretBaseMyBasePc_Stock *>(h4);
    Unk_SecretBaseMyBasePc_Window *win = NewWindow(self);
    u16 list[0xae];
    num = 0;
    found = -1;
    for (u32 i = 0; i < 0xae; i++) {
        if (sub_DllFieldEventSecretBaseMyBasePc_00000288(i) != category) {
            continue;
        }
        s32 used = sub_DllFieldEventSecretBaseMyBasePc_00000290(stock, i);
        if (sub_DllFieldEventSecretBaseMyBasePc_00000298(arr, i) - used <= 0) {
            continue;
        }
        if (sub_DllFieldEventSecretBaseMyBasePc_000002A0(i) != 0 && used > 0) {
            continue;
        }
        if (i >= 0x13 && i <= 0x17) {
            if (sub_DllFieldEventSecretBaseMyBasePc_00000290(stock, i) != 0) {
                continue;
            }
            if (found >= 0) {
                continue;
            }
            found = num;
        }
        if (num >= 0x32) {
            sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
            break;
        }
        list[num++] = i;
    }
    self->m_1C = self->m_4->m_64;
    self->m_20 = NewStrBuf(self, 0x80);
    const u32 kCountLength = 0x10;
    for (u32 i = 0; i < 0x33; i++) {
        self->m_24[i] = NewStrBuf(self, 0x20);
        Unk_SecretBaseMyBasePc_StrBuf *count = NewStrBuf(self, 0x10);
        self->m_F0[i] = count;
        self->m_1BC[i] = NewStrBuf(self, 0x80);
    }
    Unk_SecretBaseMyBasePc_UiWork *ui = self->m_4->m_74;
    sub_DllFieldEventSecretBaseMyBasePc_000002B0(ui, 1);
    layout = ui->m_64;
    Unk_SecretBaseMyBasePc_PcWork * h1 = self->m_4;
    void *msgList = self->m_4->m_74->m_60->m_7C;
    msgPc = sub_DllFieldEventSecretBaseMyBasePc_00000260(sub_DllFieldEventSecretBaseMyBasePc_00000258(h1->m_74->m_60));
    void *msgName = ui->m_60->m_74;
    msgHelp = ui->m_60->m_78;
    sub_DllFieldEventSecretBaseMyBasePc_00000198(msgList, 4, self->m_1C);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(msgPc, 0x19, self->m_20);
    {
        Unk_SecretBaseMyBasePc_StrBuf format;
        sub_DllFieldEventSecretBaseMyBasePc_00000250(&format, 0x20, self->m_4->m_78);
        Unk_SecretBaseMyBasePc_StrBuf name;
        sub_DllFieldEventSecretBaseMyBasePc_00000250(&name, 0x20, self->m_4->m_78);
        Unk_SecretBaseMyBasePc_StrBuf unit;
        sub_DllFieldEventSecretBaseMyBasePc_00000250(&unit, 0x20, self->m_4->m_78);
        u32 j;
        const u16 *p = list;
        for (j = 0; j < num; j++, p++) {
            u16 item = *p;
            sub_DllFieldEventSecretBaseMyBasePc_00000198(msgPc, 0x15, &format);
            sub_DllFieldEventSecretBaseMyBasePc_00000198(msgPc, 0x1d, &unit);
            sub_DllFieldEventSecretBaseMyBasePc_00000198(msgName, sub_DllFieldEventSecretBaseMyBasePc_000002B8(item), &name);
            s32 rest = sub_DllFieldEventSecretBaseMyBasePc_00000298(arr, item) - sub_DllFieldEventSecretBaseMyBasePc_00000290(stock, item);
            if (rest < 0) {
                rest = 0;
            }
            if (item >= 0x13 && item <= 0x17) {
                const u16 group[5] = { 0x13, 0x14, 0x15, 0x16, 0x17 };
                rest = 0;
                for (u32 k = 0; k < 5; k++) {
                    if (sub_DllFieldEventSecretBaseMyBasePc_00000298(arr, group[k]) != 0 && sub_DllFieldEventSecretBaseMyBasePc_00000290(stock, group[k]) == 0) {
                        rest++;
                    }
                }
            }
            sub_DllFieldEventSecretBaseMyBasePc_000002C0(win, 0, &name, 2, 0);
            sub_DllFieldEventSecretBaseMyBasePc_000002C8(win, self->m_24[j], &format);
            sub_DllFieldEventSecretBaseMyBasePc_000002D0(win, 1, rest, 2, 1, 1);
            sub_DllFieldEventSecretBaseMyBasePc_000002C8(win, self->m_F0[j], &unit);
            sub_DllFieldEventSecretBaseMyBasePc_00000198(msgHelp, sub_DllFieldEventSecretBaseMyBasePc_000002D8(item), self->m_1BC[j]);
            data_DllFieldEventSecretBaseMyBasePc_00000034[j] = item;
        }
        const wchar_t * r_ = sub_DllFieldEventSecretBaseMyBasePc_00000198(msgList, 0x13, self->m_24[j]);
        sub_DllFieldEventSecretBaseMyBasePc_000002E0(self->m_F0[j], r_);
        sub_DllFieldEventSecretBaseMyBasePc_000002E0(self->m_1BC[j], L"");
        data_DllFieldEventSecretBaseMyBasePc_00000034[j] = 0xae;
        sub_DllFieldEventSecretBaseMyBasePc_000002E8(&unit);
        sub_DllFieldEventSecretBaseMyBasePc_000002E8(&name);
        sub_DllFieldEventSecretBaseMyBasePc_000002E8(&format);
    }
    sub_DllFieldEventSecretBaseMyBasePc_000002F0(layout, self->m_1C, self->m_24, self->m_F0, self->m_1BC, data_DllFieldEventSecretBaseMyBasePc_00000034, static_cast<u32>(num) + 1, self->m_4->m_60, 0);
    sub_DllFieldEventSecretBaseMyBasePc_000002F8(layout, 1);
    sub_DllFieldEventSecretBaseMyBasePc_00000300(layout, 1);
    layout->m_F8 = 0;
    if (stock->Count() == 0) {
        s32 h0 = 1;
        layout->m_FC = h0;
    }
    sub_DllFieldEventSecretBaseMyBasePc_00000308(sub_DllFieldEventSecretBaseMyBasePc_000001F0(self->m_4->m_6C), 1);
    if (win) {
        sub_DllFieldEventSecretBaseMyBasePc_00000188(sub_DllFieldEventSecretBaseMyBasePc_00000310(win));
    }
    if (self->m_4->m_44) {
        Unk_PcEvent_Actor * h2 = self->m_4->m_44->m_4;
        sub_DllFieldEventSecretBaseMyBasePc_00000318(h2, 0);
    }
}
