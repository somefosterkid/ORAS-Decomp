//@flags: fpreg
//! DllTownmap:0x00006B20 sub_DllTownmap_00006B20
#include "types.h"
#include "Vec3.h"
#include "DllTownmap/Unk_DllTownmap_Work_00006B20.h"

extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" int sub_DllTownmap_00000260(void* list, u32 id, u32* out);
extern "C" void sub_DllTownmap_00000268(Vec3* out, Unk_main_vtable_005DCC80_Target* target, u32 a, u32 item);
extern "C" void sub_DllTownmap_00000270(Unk_DllTownmap_vtable_0000F4B4* cursor, u32 a, u32 b, Vec3* pos);
extern "C" void sub_DllTownmap_000002D8(void* menu, s32 id, s32 on);
extern "C" void sub_DllTownmap_00006A9C(Unk_DllTownmap_vtable_0000F4B4* cursor);
extern "C" void sub_DllTownmap_00006CC8(Unk_DllTownmap_Work_00006B20* self);
extern "C" void sub_DllTownmap_000075D4(Unk_DllTownmap_Work_00006B20* self, u32 item);
extern "C" void sub_DllTownmap_000076AC(Unk_DllTownmap_Work_00006B20* self, u32 item);
extern "C" void sub_DllTownmap_0000781C(Unk_DllTownmap_vtable_0000F4B4* cursor, s32 a, s32 b, s32 c);
extern "C" u32 sub_DllTownmap_000078E0(Unk_DllTownmap_Work_00006B20* self);

static __forceinline void MoveCursor(Unk_DllTownmap_vtable_0000F4B4* cursor, u32 item)
{
    Vec3 pos;
    sub_DllTownmap_00000268(&pos, cursor->m_5c, 0, item);
    sub_DllTownmap_00000270(cursor, 0, 0x10, &pos);
      Vec3 copy = pos;
    cursor->m_ec = item;
      *reinterpret_cast<Vec3*>(&cursor->m_9c) = copy;
}

static __forceinline void RefreshItem(Unk_DllTownmap_Work_00006B20* self)
{
    u32 item = self->m_a4->m_ec;
    sub_DllTownmap_000076AC(self, item);
    sub_DllTownmap_000075D4(self, item);
}

extern "C" void sub_DllTownmap_00006B20(Unk_DllTownmap_Work_00006B20* self)
{
    if (self->m_e9 == 1) {
        u32 item;
        if (sub_DllTownmap_00000260(self->m_94, sub_DllTownmap_000078E0(self), &item)) {
            MoveCursor(self->m_a4, item);
        } else {
            sub_DllTownmap_00000210(0, 0, 0);
        }
    }
    switch (self->m_cc) {
    case 2:
        self->m_c0->Set7C(0);
        break;
    case 3:
        self->m_b4->SetAC(0);
        break;
    case 4:
        self->m_bc->SetB4(0);
        RefreshItem(self);
        break;
    case 5:
        self->m_b8->SetAC(0);
        RefreshItem(self);
        break;
    }
    if (self->m_e9 != 1) {
        sub_DllTownmap_000002D8(self->m_a0, self->m_a4->m_b4 == 1.0f ? 0xE : 0xF, 1);
    } else {
        self->m_e9 = 0;
        Unk_DllTownmap_Work_00006B20* h0 = self;
        sub_DllTownmap_00006A9C(h0->m_a4);
    }
    sub_DllTownmap_0000781C(self->m_a4, 1, 1, 1);
    sub_DllTownmap_00006CC8(self);
}
