//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x0000226C sub_DllFieldEventSecretBaseMyBasePc_0000226C
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_0000226C.h"

extern "C" void _ZdlPv(void *p);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000198(void *msg, s32 id, void *dst);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000248(s32 size, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000250(void *p, s32 n, void *heap);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000258(void);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000260(void *p);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000280(void *p, void *heap);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000288(u16 id);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000290(void *placed, u16 id);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000298(void *items, u16 id);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002B0(Unk_SecretBaseMyBasePc_Ui *ui, s32 v);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002F0(void *win, void *a1, void **a2, s32 a3, void **a4, s32 *a5, s32 total, u16 a7, bool *a8);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000002F8(void *win, s32 v);
extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000310(void *scope);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000490(u8 kind);

static __forceinline void *NewStrBuf(s32 n, Unk_SecretBaseMyBasePc_List *self)
{
    void *p = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x10, self->m_4->m_78);
    return p ? sub_DllFieldEventSecretBaseMyBasePc_00000250(p, n, self->m_4->m_78) : p;
}

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_0000226C(Unk_SecretBaseMyBasePc_List *self)
{
    Unk_SecretBaseMyBasePc_Work *work;
    Unk_SecretBaseMyBasePc_Base *base;
    void *msg_c;
    void *placed;
    Unk_sub_main_004E81CC_Arg0_Arr *items;
    void *itemMsg;
    void *mem;
    void *scope;
    u16 num;
    Unk_SecretBaseMyBasePc_Ui * ui_in;
    void *win;
    void *menuMsg;
    void *msg;
    Unk_SecretBaseMyBasePc_Base * base_in;
    Unk_SecretBaseMyBasePc_Ui *ui;
    void * menuMsg_in;
    s32 total;
    u32 n;
    s32 counts[11] = { 0 };
    work = self->m_4;
    base = work->m_6C->m_1A0;
    itemMsg = work->m_4C;
    base_in = base;
    Unk_SecretBaseMyBasePc_Game * h0 = work->m_70;
    items = &h0->m_1C->m_0->m_20400;
    if (base_in == 0) {
        s32 h2 = 0;
        s8 h5 = (s8)h2;
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, h5, 0);
    }
    placed = base_in->m_2C;
    mem = sub_DllFieldEventSecretBaseMyBasePc_00000248(0x28, self->m_4->m_78);
    scope = mem ? sub_DllFieldEventSecretBaseMyBasePc_00000280(mem, self->m_4->m_78) : 0;
    for (u32 i = 0; i < 0xae; i++) {
        s32 have = sub_DllFieldEventSecretBaseMyBasePc_00000298(items, (u16)i);
        s32 h3 = sub_DllFieldEventSecretBaseMyBasePc_00000290(placed, (u16)i);
        if (have - h3 > 0) {
            counts[sub_DllFieldEventSecretBaseMyBasePc_00000288((u16)i)]++;
        }
    }
    num = 0;
    u16 list[11];
    for (s32 k = 0; k < 11; k++) {
        if (k == 10) {
            continue;
        }
        self->m_A4[num] = counts[k] != 0;
        list[num++] = (u16)k;
    }
    self->m_8 = self->m_4->m_64;
    self->m_C = NewStrBuf(0x80, self);
    self->m_10 = 0;
    for (u32 j = 0; j < 12; j++) {
        self->m_14[j] = NewStrBuf(0x20, self);
        self->m_44[j] = NewStrBuf(0x80, self);
    }
    ui = self->m_4->m_74;
    sub_DllFieldEventSecretBaseMyBasePc_000002B0(ui, 1);
    ui_in = ui;
    win = ui_in->m_64;
    menuMsg = ui_in->m_60->m_7C;
    msg = sub_DllFieldEventSecretBaseMyBasePc_00000260(sub_DllFieldEventSecretBaseMyBasePc_00000258());
    msg_c = msg;
    menuMsg_in = menuMsg;
    sub_DllFieldEventSecretBaseMyBasePc_00000198(menuMsg_in, 4, self->m_8);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(msg_c, 0x1a, self->m_C);
    total = num + 0x44;
    n = 0;
    for (; n < num; n++) {
        u32 h7 = n;
        u32 h4 = h7;
        u32 kind = list[h4];
        u32 h1 = h7;
        sub_DllFieldEventSecretBaseMyBasePc_00000198(itemMsg, sub_DllFieldEventSecretBaseMyBasePc_00000490((u8)kind), self->m_14[h1]);
        sub_DllFieldEventSecretBaseMyBasePc_00000198(msg_c, 0x14, self->m_44[h1]);
        self->m_74[h1] = kind;
    }
    sub_DllFieldEventSecretBaseMyBasePc_00000198(menuMsg_in, 0x13, self->m_14[n]);
    sub_DllFieldEventSecretBaseMyBasePc_00000198(msg_c, 0x14, self->m_44[n]);
    self->m_74[n] = 11;
    void * * h9 = self->m_44;
    self->m_A4[n] = true;
    u16 h6 = self->m_4->m_62;
    self->m_B0 = total;
    sub_DllFieldEventSecretBaseMyBasePc_000002F0(win, self->m_8, self->m_14, 0, h9, self->m_74, total, h6, self->m_A4);
    sub_DllFieldEventSecretBaseMyBasePc_000002F8(win, 1);
    if (scope != 0) {
        void * h8 = scope;
        _ZdlPv(sub_DllFieldEventSecretBaseMyBasePc_00000310(h8));
    }
}
