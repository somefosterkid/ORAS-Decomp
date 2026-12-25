//@flags: fpreg
//! DllPssMessageWindow:0x000003DC sub_DllPssMessageWindow_000003DC
#include "types.h"
#include "Unk_Rec54_0035C680.h"
#include "Unk_PssWindow_0035C680.h"

extern "C" void *sub_DllPssMessageWindow_000001A8(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllPssMessageWindow_00000180(u32 *guard);
extern "C" void sub_DllPssMessageWindow_00000188(u32 *guard);
extern "C" u32 sub_DllPssMessageWindow_00000190(Unk_PssWindowSource_0035C680 *source);
extern "C" u32 sub_DllPssMessageWindow_00000198(Unk_PssWindowSource_0035C680 *source);
extern "C" Vec3Copy sub_DllPssMessageWindow_000001A0(u32 obj, s32 a, s32 b);
extern "C" Unk_Obj80_0035C680 *sub_DllPssMessageWindow_000001B0(void *mem, Unk_Rec54_0035C680 *rec);
extern "C" void sub_DllPssMessageWindow_000001B8(u32 a, u32 b, u32 c);

extern Unk_Placement_0035C680 data_DllPssMessageWindow_00000000;
extern u32 data_DllPssMessageWindow_00003E2C;

static inline Vec3Copy GetPos(Unk_PssWindowSource_0035C680 *source) {
    s32 type;
    switch (source->m_80) {
    case 0:
    case 1:
    case 2:
        type = 0xa;
        break;
    case 3:
    case 4:
        type = 9;
        break;
    default: {
        sub_DllPssMessageWindow_000001B8(0, 0, 0);
        Vec3Copy pos;
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 200.0f;
        return pos;
    }
    }
    return sub_DllPssMessageWindow_000001A0(source->m_5C, 0, type);
}

extern "C" void sub_DllPssMessageWindow_000003DC(Unk_PssWindowOwner_000003DC *self) {
    if (!(data_DllPssMessageWindow_00003E2C & 1) && sub_DllPssMessageWindow_00000180(&data_DllPssMessageWindow_00003E2C) != 0) {
        new (&data_DllPssMessageWindow_00000000.m_pos) Unk_Pos_0035C680(0.0f, -290.0f, 0.0f);
        data_DllPssMessageWindow_00000000.m_C[0] = 1.0f;
        data_DllPssMessageWindow_00000000.m_C[1] = 1.0f;
        data_DllPssMessageWindow_00000000.m_C[2] = 0.0f;
        data_DllPssMessageWindow_00000000.m_C[3] = 0.0f;
        data_DllPssMessageWindow_00000000.m_C[4] = 0.0f;
        sub_DllPssMessageWindow_00000188(&data_DllPssMessageWindow_00003E2C);
    }
    Unk_Rec54_0035C680 rec;
    rec.m_38 = self->m_10;
    rec.m_3C = self->m_14;
    rec.m_40 = self->m_1C;
    rec.m_0 = sub_DllPssMessageWindow_00000190(self->m_4);
    rec.m_4 = sub_DllPssMessageWindow_00000198(self->m_4);
    rec.m_8 = data_DllPssMessageWindow_00000000;
    rec.m_44 = 0x10;
    rec.m_2C = GetPos(self->m_4);
    rec.m_48 = 0;
    void *mem = sub_DllPssMessageWindow_000001A8(0x80, self->m_10);
    Unk_Obj80_0035C680 *obj = static_cast<Unk_Obj80_0035C680 *>(mem);
    if (mem != 0) {
        obj = sub_DllPssMessageWindow_000001B0(mem, &rec);
    }
    self->m_8 = obj;
}
