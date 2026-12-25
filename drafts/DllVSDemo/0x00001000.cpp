//@flags: fpreg
//! DllVSDemo:0x00001000 sub_DllVSDemo_00001000
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_00001000.h"

extern "C" void sub_DllVSDemo_000001D0(s32, s32, s32);
extern "C" void *sub_DllVSDemo_00000230(void *);
extern "C" void *sub_DllVSDemo_00000268(void *);
extern "C" void sub_DllVSDemo_00000290(void *, f32, f32, f32);
extern "C" void sub_DllVSDemo_000002B8(void *, s32, s32, s32);
extern "C" void sub_DllVSDemo_000002C0(void *, s32, s32, s32, s32);
extern "C" void sub_DllVSDemo_000002C8(void *, s32, u32, s32);
extern "C" u32 sub_DllVSDemo_000002D0(u32);
extern "C" void sub_DllVSDemo_000002D8(void *, s32, u32, s32, s32);
extern "C" void sub_DllVSDemo_000002E0(s32);
extern "C" void sub_DllVSDemo_000002E8(void *, s32);
extern "C" void sub_DllVSDemo_000002F0(void *, s32);
extern "C" void *sub_DllVSDemo_000002F8(void *, s32);
extern "C" void sub_DllVSDemo_00001834(Unk_DllVSDemo_00001000 *, void *, void *);
extern "C" const Unk_DllVSDemo_00001000_Row data_DllVSDemo_00003060[];
extern "C" const Unk_DllVSDemo_00001000_Row data_DllVSDemo_00003080[];

static __forceinline void SetEntry(Unk_DllVSDemo_00001000 *self, u16 kind, s32 value)
{
    Unk_DllVSDemo_00001000 *self_s = self;
    sub_DllVSDemo_000002B8(sub_DllVSDemo_00000230(self_s->m_04), kind, value, 0);
    sub_DllVSDemo_000002C0(sub_DllVSDemo_00000230(self->m_04), kind, value, 1, 1);
}
static __forceinline const Unk_DllVSDemo_00001000_Row *GetTable(u8 type)
{
    switch (type) {
    case 4:
    case 6:
        return data_DllVSDemo_00003060;
    case 5:
    case 7:
        return data_DllVSDemo_00003080;
    default:
        sub_DllVSDemo_000001D0(0, 0, 0);
        return 0;
    }
}
static __forceinline void Call1(void * const &a0, const const f32 &a1, const const f32 &a2) { sub_DllVSDemo_00000290(a0, a1, a2, 90.0f); }
static __forceinline void Call2(void * a0, const f32 a1, const f32 a2, const f32 &a3) { sub_DllVSDemo_00000290(a0, a1, a2, a3); }
extern "C" void sub_DllVSDemo_00001000(Unk_DllVSDemo_00001000 *self) {
    f32 depth;
    s32 value;
    void *msg;
    const Unk_DllVSDemo_00001000_Row *table;
    void *win;
    u32 i;
    u32 j;
    u32 entry;
    const Unk_DllVSDemo_00001000_Row *row;
    void *win2;
    u32 num;
    void *obj;
    msg = sub_DllVSDemo_00000230(self->m_04);
    self->m_1C = 0;
    switch (self->m_28->m_01) {
    case 6:
        self->m_1C = 1;
    case 4:
        if (self->m_28->m_2C == 0) {
            self->m_20 = 3;
        } else if (self->m_28->m_2C == 1) {
            self->m_20 = 4;
        } else {
            self->m_20 = 2;
        }
        break;
    case 7:
        self->m_1C = 1;
    case 5:
        if (self->m_28->m_2C == 0) {
            self->m_20 = 6;
        } else if (self->m_28->m_2C == 1) {
            self->m_20 = 7;
        } else {
            self->m_20 = 5;
        }
        break;
    default:
        sub_DllVSDemo_000001D0(0, 0, 0);
        return;
    }
    SetEntry(self, 2, self->m_1C);
    SetEntry(self, 4, self->m_24);
    SetEntry(self, 3, self->m_20);
    table = GetTable(self->m_28->m_01);
    win = sub_DllVSDemo_00000230(self->m_04);
    if (self->m_28->m_01 == 4 || self->m_28->m_01 == 6) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 6; j++) {
                sub_DllVSDemo_000002C8(win, 3, data_DllVSDemo_00003060[i].m_04[j], 0);
            }
        }
    } else {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 6; j++) {
                sub_DllVSDemo_000002C8(win, 3, data_DllVSDemo_00003080[i].m_04[j], 0);
            }
        }
    }
    for (i = 0; i < self->m_28->m_04; i++) {
        entry = self->m_28->m_18[i];
        row = &table[i];
        win2 = sub_DllVSDemo_00000230(self->m_04);
        num = sub_DllVSDemo_000002D0(entry);
        for (j = 0; j < 6; j++) {
            if (j < num) {
                sub_DllVSDemo_000002C8(win2, 3, row->m_04[j], 1);
                switch (self->m_28->m_2D[i][j]) {
                case 0:
                    if (i == 0 || i == 2) {
                        self->m_8C++;
                    } else {
                        self->m_90++;
                    }
                    break;
                case 1:
                    if (i == 0 || i == 2) {
                        self->m_8C++;
                    } else {
                        self->m_90++;
                    }
                    sub_DllVSDemo_000002D8(win2, 3, row->m_04[j], 0, 0x15);
                    break;
                case 2:
                    sub_DllVSDemo_000002D8(win2, 3, row->m_04[j], 0, 0x13);
                    break;
                default:
                    sub_DllVSDemo_000001D0(0, 0, 0);
                    break;
                }
            }
        }
    }
    switch (self->m_28->m_01) {
    case 4:
    case 6:
        sub_DllVSDemo_000002D8(msg, 3, 0x252, 0, self->m_8C + 0x1E);
        sub_DllVSDemo_000002D8(msg, 3, 0x254, 0, self->m_90 + 0x1E);
        break;
    case 5:
    case 7:
        sub_DllVSDemo_000002D8(msg, 3, 0x257, 0, self->m_8C + 0x1E);
        sub_DllVSDemo_000002D8(msg, 3, 0x259, 0, self->m_90 + 0x1E);
        break;
    default:
        sub_DllVSDemo_000001D0(0, 0, 0);
        return;
    }
    sub_DllVSDemo_000002E0(2);
    value = self->m_14->m_10;
    obj = sub_DllVSDemo_00000268(self->m_04);
    sub_DllVSDemo_000002E8(obj, value);
    sub_DllVSDemo_000002F0(obj, 1);
    sub_DllVSDemo_00001834(self, sub_DllVSDemo_000002F8(self->m_04, 2), self->m_2C);
    sub_DllVSDemo_00001834(self, sub_DllVSDemo_000002F8(self->m_04, 3), self->m_30);
    sub_DllVSDemo_00001834(self, sub_DllVSDemo_000002F8(self->m_04, 4), self->m_34);
    const f32 nearZ = 1.0f;
    const f32 farZ = 500.0f;
    depth = 30.0f;
    Call1(self->m_2C, nearZ, farZ);
    sub_DllVSDemo_00000290(self->m_30, nearZ, farZ, depth);
    Call2(self->m_34, nearZ, farZ, 0.0f);
    self->m_18 = 1;
}
