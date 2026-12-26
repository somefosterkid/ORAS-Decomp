//@flags: fpreg
//! DllVSDemo:0x0000244C sub_DllVSDemo_0000244C
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_244C.h"

extern "C" void sub_DllVSDemo_000001D0(s32, s32, s32);
extern "C" void *sub_DllVSDemo_00000230(void *);
extern "C" void *sub_DllVSDemo_00000268(void *);
extern "C" void sub_DllVSDemo_00000290(void *, f32, f32, f32);
extern "C" void sub_DllVSDemo_000002B8(void *, s32, s32, s32);
extern "C" void sub_DllVSDemo_000002C0(void *, s32, s32, s32, s32);
extern "C" void sub_DllVSDemo_000002C8(void *, s32, u32, s32);
extern "C" u32 sub_DllVSDemo_000002D0(void *);
extern "C" void sub_DllVSDemo_000002E0(s32);
extern "C" void sub_DllVSDemo_000002E8(void *, void *);
extern "C" void sub_DllVSDemo_000002F0(void *, s32);
extern "C" void *sub_DllVSDemo_000002F8(void *, s32);
extern "C" void sub_DllVSDemo_00001654(Unk_DllVSDemo_244C *, void *, void *);
extern "C" const Unk_DllVSDemo_244C_Row data_DllVSDemo_00003000[];
extern "C" const Unk_DllVSDemo_244C_Row data_DllVSDemo_00003020[];

static __forceinline void SetupSlot(Unk_DllVSDemo_244C *self, const s32 &id, s32 side)
{
    s32 slot = id;
    sub_DllVSDemo_000002B8(sub_DllVSDemo_00000230(self->m_4), slot, side, 0);
    sub_DllVSDemo_000002C0(sub_DllVSDemo_00000230(self->m_4), slot, side, 1, 1);
}

static __forceinline void SetRange(void *camera, f32 nearZ, f32 farZ, f32 angle)
{
    sub_DllVSDemo_00000290(camera, nearZ, farZ, angle);
}

extern "C" void sub_DllVSDemo_0000244C(Unk_DllVSDemo_244C *self) {
    const Unk_DllVSDemo_244C_Row *rows;
    void *res;
    u32 type;
    u32 i;
    u32 j;
    const Unk_DllVSDemo_244C_Row *row;
    void *obj;
    void *res2;
    u32 num;
    u32 num_c;
    void *src;
    void *layout;
    sub_DllVSDemo_00000230(self->m_4);
    switch (self->m_28->m_1) {
    case 0:
        self->m_1c = 0;
        self->m_20 = 0;
        break;
    case 1:
        self->m_1c = 0;
        self->m_20 = 1;
        break;
    case 2:
        self->m_1c = 1;
        self->m_20 = 0;
        break;
    case 3:
        self->m_1c = 1;
        self->m_20 = 1;
        break;
    default:
        sub_DllVSDemo_000001D0(0, 0, 0);
        return;
    }
    SetupSlot(self, 2, self->m_1c);
    SetupSlot(self, 3, self->m_20);
    SetupSlot(self, 4, self->m_24);
    switch (self->m_28->m_1) {
    case 0:
    case 2:
        rows = data_DllVSDemo_00003000;
        break;
    case 1:
    case 3:
        rows = data_DllVSDemo_00003020;
        break;
    default:
        sub_DllVSDemo_000001D0(0, 0, 0);
        rows = 0;
        break;
    }
    res = sub_DllVSDemo_00000230(self->m_4);
    type = self->m_28->m_1;
    if (type == 0 || type == 2) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 6; j++) {
                sub_DllVSDemo_000002C8(res, 3, data_DllVSDemo_00003000[i].m_4[j], 0);
            }
        }
    } else {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 6; j++) {
                sub_DllVSDemo_000002C8(res, 3, data_DllVSDemo_00003020[i].m_4[j], 0);
            }
        }
    }
    for (i = 0; i < self->m_28->m_4; i++) {
        row = &rows[i];
        obj = self->m_28->m_18[i];
        res2 = sub_DllVSDemo_00000230(self->m_4);
        num = sub_DllVSDemo_000002D0(obj);
        num_c = num;
        for (j = 0; j < 6; j++) {
            if (j < num_c) {
                sub_DllVSDemo_000002C8(res2, 3, row->m_4[j], 1);
            }
        }
    }
    sub_DllVSDemo_000002E0(2);
    src = self->m_14->m_10;
    layout = sub_DllVSDemo_00000268(self->m_4);
    sub_DllVSDemo_000002E8(layout, src);
    sub_DllVSDemo_000002F0(layout, 1);
    sub_DllVSDemo_00001654(self, sub_DllVSDemo_000002F8(self->m_4, 2), self->m_2c);
    sub_DllVSDemo_00001654(self, sub_DllVSDemo_000002F8(self->m_4, 3), self->m_30);
    sub_DllVSDemo_00001654(self, sub_DllVSDemo_000002F8(self->m_4, 4), self->m_34);
    const f32 nearZ = 1.0f;
    const f32 farZ = 500.0f;
    const f32 a30 = 30.0f;
    SetRange(self->m_2c, nearZ, farZ, 90.0f);
    SetRange(self->m_30, nearZ, farZ, a30);
    SetRange(self->m_34, nearZ, farZ, 0.0f);
    self->m_18 = 1;
}
