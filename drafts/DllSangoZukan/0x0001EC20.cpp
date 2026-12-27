//@flags: fpreg
//! DllSangoZukan:0x0001EC20 sub_DllSangoZukan_0001EC20
#include "types.h"
#include "proto/sub_DllSangoZukan_00012D50.h"
#include "DllSangoZukan/Unk_DllSangoZukan_0001EC20.h"

typedef Unk_DllSangoZukan_0001EC20_Obj Obj;
typedef Unk_DllSangoZukan_0001EC20_List List;
typedef Unk_DllSangoZukan_0001EC20_Sys30 Sys30;

extern "C" Unk_DllSangoZukan_0001EC20_Row data_DllSangoZukan_0002C4E8[];
extern "C" u32 data_DllSangoZukan_000312D0[];

extern "C" s32 sub_DllSangoZukan_000002F8(void *a, s32 b);
extern "C" void sub_DllSangoZukan_00000350(void *a, void *b, void *c);
extern "C" void sub_DllSangoZukan_00000358(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoZukan_00000360(void *a, s32 b);
extern "C" void sub_DllSangoZukan_00000368(void *a, s32 b);
extern "C" void sub_DllSangoZukan_00000370(void *a, s32 b);
extern "C" void *sub_DllSangoZukan_00000378(void *a, s32 b);
extern "C" s32 sub_DllSangoZukan_00000398(void *a);
extern "C" s32 sub_DllSangoZukan_000003A0(void *a);
extern "C" s32 sub_DllSangoZukan_000003B8(void *a, s32 b, s32 c);
extern "C" u64 sub_DllSangoZukan_00000468(s32 a, s32 b);
extern "C" void sub_DllSangoZukan_00000628(Unk_DllSangoZukan_0001EC20_Path *path, void *a, s32 b, s32 c);
extern "C" u32 sub_DllSangoZukan_00000630(void *a, void *b, Unk_DllSangoZukan_0001EC20_Path *path, s32 c, s32 d, s32 e);
extern "C" void sub_DllSangoZukan_00000638(Unk_DllSangoZukan_0001EC20_Path *path);
extern "C" s32 sub_DllSangoZukan_00000648(void);
extern "C" s32 sub_DllSangoZukan_000009D0(void *a);
extern "C" void sub_DllSangoZukan_00000A10(void *a, void *b, void *c);
extern "C" void sub_DllSangoZukan_00000A78(u32 a);
extern "C" void sub_DllSangoZukan_0000F3D8(void *a);
extern "C" void sub_DllSangoZukan_00012AB8(Obj *self);
extern "C" void sub_DllSangoZukan_00012F28(Obj *self);
extern "C" void sub_DllSangoZukan_00014094(Obj *self);
extern "C" void sub_DllSangoZukan_00015ECC(void *a, s32 b);
extern "C" void sub_DllSangoZukan_00016090(void *a, u8 *b);

static __forceinline void ShowText(Sys30 *sys, void * const &layout, void *text)
{
    sub_DllSangoZukan_00000350(sys->m_20, layout, text);
}

static __forceinline void ShowRow(Obj *self)
{
    {
        Sys30 *sys = self->m_18->m_30;
        void *layout = self->m_3c;
        void *text = data_DllSangoZukan_0002C4E8[self->m_60e].m_8;
        sub_DllSangoZukan_00000350(sys->m_20, self->m_3c, text);
    }
}

static __forceinline void Advance(Obj * const &self)
{
    if (self->m_18->m_38->m_95 != 0 && self->m_18->m_34->m_e1 != 0) {
        sub_DllSangoZukan_00012F28(self);
    } else {
        self->m_65c++;
    }
}

static __forceinline void Refresh(Obj *self)
{
    sub_DllSangoZukan_00012AB8(self);
    sub_DllSangoZukan_00012F28(self);
    if (self->m_18->m_44 != 0) {
        sub_DllSangoZukan_00016090(self->m_18->m_44, self->m_4c);
        sub_DllSangoZukan_00015ECC(self->m_18->m_44, self->m_66d);
    }
    ShowRow(self);
}

static __forceinline bool IsReady(const Unk_DllSangoZukan_0001EC20_Work *work)
{
    if (work->m_38->m_95 != 0 && work->m_34->m_e1 != 0) {
        return true;
    }
    return false;
}
extern "C" void sub_DllSangoZukan_0001EC20(Obj *self)
{
    if (self->m_660 != 9) {
        sub_DllSangoZukan_00012D50(self);
    }
    s32 enable = 1;
    if (self->m_18->m_38->m_95 != 0 && self->m_18->m_34->m_e1 != 0) {
        self->m_668 = 0;
    }
    void *keys = sub_DllSangoZukan_00000360(self->m_18->m_0, 1);
    sub_DllSangoZukan_00000368(self->m_18->m_0, 1);
    sub_DllSangoZukan_00000370(self->m_18->m_0, 0);
    void *pad = sub_DllSangoZukan_00000378(self->m_18->m_0, 0);
    switch (self->m_65c) {
    case 2:
        {
            Unk_DllSangoZukan_0001EC20_Sys38 *res = self->m_18->m_38;
            for (s32 i = 0; i < 7; i++) {
                u8 k = i;
                if (res->m_94 != k && res->m_20[k] == 0xFFFF) {
                    sub_DllSangoZukan_00000A78(data_DllSangoZukan_000312D0[k]);
                    Unk_DllSangoZukan_0001EC20_Path path;
                    sub_DllSangoZukan_00000628(&path, res->m_8, 0xd4, 1);
                    res->m_20[k] = sub_DllSangoZukan_00000630(res->m_18, res->m_14, &path, 0, 1, 0);
                    sub_DllSangoZukan_00000638(&path);
                }
            }
            sub_DllSangoZukan_00000A78(sub_DllSangoZukan_00000648());
            res->m_95 = enable;
            sub_DllSangoZukan_0000F3D8(self->m_18->m_34);
            sub_DllSangoZukan_00012F28(self);
            self->m_65c--;
            break;
        }
    case 0:
        if (sub_DllSangoZukan_000002F8(self->m_3c, 0) == 0) {
            break;
        }
        ShowRow(self);
        self->m_65c++;
    case 1:
        sub_DllSangoZukan_00000A10(self->m_690, keys, pad);
        switch (sub_DllSangoZukan_00000398(self->m_690)) {
        case 1:
            {
                s32 sel = sub_DllSangoZukan_000003A0(self->m_690);
                for (s8 i_2 = 0; i_2 < 7; i_2++) {
                    if (data_DllSangoZukan_0002C4E8[i_2].m_0 == sel) {
                        self->m_60e = i_2;
                        return;
                    }
                }
                break;
            }
        case 3:
            {
                s32 sel = sub_DllSangoZukan_000009D0(self->m_690);
                for (s8 i_3 = 0; i_3 < 7; i_3++) {
                    if (data_DllSangoZukan_0002C4E8[i_3].m_0 == sel) {
                        self->m_60e = i_3;
                        ShowText(self->m_18->m_30, self->m_3c, data_DllSangoZukan_0002C4E8[i_3].m_8);
                        if (IsReady(self->m_18)) {
                            self->m_65c++;
                            return;
                        }
                        sub_DllSangoZukan_00012F28(self);
                        return;
                    }
                }
                switch (sel) {
                case 9:
                    self->m_60e = 0;
                    sub_DllSangoZukan_00012F28(self);
                    sub_DllSangoZukan_00014094(self);
                    break;
                case 0x10:
                    {
                        List *list = &self->m_18->m_4c;
                        s16 count = list->m_1a;
                        for (s16 i_4 = 0; count > i_4; i_4++) {
                            s32 next = list->m_b84 + count;
                            list->m_b84 = (s16)(sub_DllSangoZukan_00000468(next - 1, count) >> 32);
                            if (list->m_1c[list->m_b84].m_2 & 0x400) {
                                break;
                            }
                        }
                        Refresh(self);
                        break;
                    }
                case 0x11:
                    {
                        List *list = &self->m_18->m_4c;
                        s16 count = list->m_1a;
                        for (s16 i_5 = 0; count > i_5; i_5++) {
                            list->m_b84 = (s16)(sub_DllSangoZukan_00000468(list->m_b84 + 1, count) >> 32);
                            if (list->m_1c[list->m_b84].m_2 & 0x400) {
                                break;
                            }
                        }
                        Refresh(self);
                        break;
                    }
                }
                break;
            }
        case 0:
            if (sub_DllSangoZukan_000003B8(keys, 2, 0)) {
                s8 start = self->m_60e;
                do {
                    self->m_60e = (self->m_60e + 1) % 7;
                    if (self->m_5f0[self->m_60e].m_2 != 0) {
                        ShowText(self->m_18->m_30, self->m_3c, data_DllSangoZukan_0002C4E8[self->m_60e].m_8);
                        Advance(self);
                        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
                        return;
                    }
                } while (self->m_60e != start);
            } else if (sub_DllSangoZukan_000003B8(keys, 1, 0)) {
                s8 start = self->m_60e;
                do {
                    self->m_60e = (self->m_60e + 6) % 7;
                    if (self->m_5f0[self->m_60e].m_2 != 0) {
                        ShowRow(self);
                        Advance(self);
                        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
                        break;
                    }
                } while (self->m_60e != start);
            }
            break;
        }
        break;
    }
}
