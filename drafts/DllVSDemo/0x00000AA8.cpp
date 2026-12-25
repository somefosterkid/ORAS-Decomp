//@flags: fpreg
//! DllVSDemo:0x00000AA8 sub_DllVSDemo_00000AA8
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_00001F28.h"

extern "C" void *sub_DllVSDemo_000001A0(u32 size, void *heap);
extern "C" void sub_DllVSDemo_000001D0(u32 a, u32 b, u32 c);
extern "C" Unk_DllVSDemo_00001F28_List *sub_DllVSDemo_00000200(void *mem, void *a, void *heap, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllVSDemo_00000208(Unk_sub_main_004EAB44_Arg0 *p);
extern "C" s32 sub_DllVSDemo_00000210(Unk_sub_main_004EAB44_Arg0 *p);
extern "C" void sub_DllVSDemo_00000218(Unk_sub_main_004EAB44_Arg0 *p, u16 *dst);
extern "C" u8 sub_DllVSDemo_00000220(Unk_sub_main_004EAB44_Arg0 *p);
extern "C" void *sub_DllVSDemo_00000228(Unk_DllVSDemo_00001F28_List *list, void *heap0, void *heap1, void *heap2, void *heap3,
                                        Unk_DllVSDemo_00001F28_Name *name, const s32 *count, s32 a, s32 b);
extern "C" void *sub_DllVSDemo_00000230(void *p);
extern "C" void *sub_DllVSDemo_00000238(void *p, s32 a);
extern "C" s32 sub_DllVSDemo_00000240(void *p, s32 id);
extern "C" void sub_DllVSDemo_00000248(void *p, Unk_DllVSDemo_00001F28_Text *text);
extern "C" void sub_DllVSDemo_00000250(void *p, s32 a, Unk_sub_main_004EAB44_Arg0 *q);
extern "C" void sub_DllVSDemo_00000258(void *p, s32 a, s32 b, s32 c);
extern "C" Unk_DllVSDemo_00001F28_Window *sub_DllVSDemo_00000260(void *mem);
extern "C" Unk_DllVSDemo_00001F28_Row data_DllVSDemo_00003060[];
extern "C" Unk_DllVSDemo_00001F28_Row data_DllVSDemo_00003080[];

static __forceinline Unk_DllVSDemo_00001F28_Row *GetRows(u8 kind) {
    switch (kind) {
    case 4:
    case 6:
        return data_DllVSDemo_00003060;
    case 5:
    case 7:
        return data_DllVSDemo_00003080;
    }
    sub_DllVSDemo_000001D0(0, 0, 0);
    return 0;
}

static __forceinline Unk_DllVSDemo_00001F28_List *NewList(void *a, void *heap) {
    void *mem = sub_DllVSDemo_000001A0(sizeof(Unk_DllVSDemo_00001F28_List), heap);
    if (mem != 0) {
        return sub_DllVSDemo_00000200(mem, a, heap, 4, 4, 0);
    }
    return static_cast<Unk_DllVSDemo_00001F28_List *>(mem);
}

static __forceinline Unk_DllVSDemo_00001F28_Window *NewWindow(void *heap) {
    void *mem = sub_DllVSDemo_000001A0(sizeof(Unk_DllVSDemo_00001F28_Window), heap);
    if (mem != 0) {
        return sub_DllVSDemo_00000260(mem);
    }
    return static_cast<Unk_DllVSDemo_00001F28_Window *>(mem);
}

extern "C" void sub_DllVSDemo_00000AA8(Unk_DllVSDemo_00001F28_Obj *self) {
    u32 i;
    Unk_DllVSDemo_00001F28_Row *rows = GetRows(self->m_28->m_1);
    Unk_DllVSDemo_00001F28_Source *first = self->m_14;
    void *arg = self->m_10;
    u32 arg4_0 = sizeof(Unk_DllVSDemo_00001F28_List);
    void *mem = sub_DllVSDemo_000001A0(arg4_0, first->m_4);
    if (mem != 0) {
        mem = sub_DllVSDemo_00000200(mem, arg, first->m_4, 4, 4, 0);
    }
    self->m_38 = static_cast<Unk_DllVSDemo_00001F28_List *>(mem);
    for (i = 0; i < self->m_28->m_4; i++) {
        Unk_DllVSDemo_00001F28_Source *src = self->m_14;
        Unk_DllVSDemo_00001F28_Params *prm = self->m_28;
        Unk_DllVSDemo_00001F28_Name name;
        {
            Unk_sub_main_004EAB44_Arg0 *data = prm->m_8[i];
            if (sub_DllVSDemo_00000208(data)) {
                if (!(sub_DllVSDemo_00000210(data))) {
                    name.m_0 = 1;
                } else {
                    name.m_0 = 0;
                }
                sub_DllVSDemo_00000218(data, self->m_4c[i]);
                name.m_4 = self->m_4c[i];
            } else {
                if (!((i != 0))) {
                    if (!(sub_DllVSDemo_00000210(data))) {
                        name.m_0 = 0x25;
                    } else {
                        name.m_0 = 0x26;
                    }
                } else {
                    name.m_0 = sub_DllVSDemo_00000220(data);
                }
            }
        }
        if (self->m_3c[i] == 0) {
            s32 count = 1;
            {
                Unk_DllVSDemo_00001F28_Source * arg1_1 = src;
                Unk_DllVSDemo_00001F28_Source * arg2_2 = src;
                const s32 * arg3_6 = &count;
                self->m_3c[i] = sub_DllVSDemo_00000228((*((Unk_DllVSDemo_00001F28_List **) (&self->m_38))), arg1_1->m_4, arg2_2->m_8, src->m_4, src->m_8, &name, arg3_6, 0, 0);
            }
        }
        u16 id = GetRows(self->m_28->m_1)[i].m_0;
        Unk_DllVSDemo_00001F28_Text text;
        text.m_4 = sub_DllVSDemo_00000240(sub_DllVSDemo_00000238(sub_DllVSDemo_00000230(self->m_4), 3), id);
        sub_DllVSDemo_00000248(self->m_3c[i], &text);
        Unk_DllVSDemo_00001F28_Row *row = &rows[i];
        Unk_sub_main_004EAB44_Arg0 *entry = self->m_28->m_8[i];
        sub_DllVSDemo_00000250(sub_DllVSDemo_00000230(self->m_4), 0, entry);
        sub_DllVSDemo_00000258(self->m_4, 3, row->m_2, 0);
    }
    self->m_2c = NewWindow(self->m_14->m_8);
    self->m_30 = NewWindow(self->m_14->m_8);
    self->m_34 = NewWindow(self->m_14->m_8);
}
