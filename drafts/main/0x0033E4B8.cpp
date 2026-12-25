//@flags: fpreg
//! 0x0033E4B8 sub_main_0033E4B8
#include "types.h"
#include "Unk_Rec54_0035C680.h"
#include "Unk_PssWindow_0035C680.h"
#include "proto/sub_001235A8.h"

extern "C" s32 sub_main_003031FE(u32 *guard);
extern "C" void sub_00126174(u32 *guard);
extern "C" u32 sub_main_004C4DF4(Unk_PssWindowSource_0035C680 *source);
extern "C" Vec3Copy sub_main_004C6634(u32 obj, s32 a, s32 b);
extern "C" Unk_Obj80_0035C680 *sub_main_0035C680(void *mem, Unk_Rec54_0035C680 *rec);

extern Unk_Placement_0035C680 data_00630DB8;
extern u32 data_005F4F10;

static inline Vec3Copy GetPos(Unk_PssWindowSource_0035C680 *source) {
    return sub_main_004C6634(source->m_5C, 1, 0xd);
}

extern "C" void sub_main_0033E4B8(Unk_PssWindowOwner_000003DC *self) {
    if (!(data_005F4F10 & 1) && sub_main_003031FE(&data_005F4F10) != 0) {
        new (&data_00630DB8.m_pos) Unk_Pos_0035C680(0.0f, -290.0f, 0.0f);
        data_00630DB8.m_C[0] = 1.0f;
        data_00630DB8.m_C[1] = 1.0f;
        data_00630DB8.m_C[2] = 0.0f;
        data_00630DB8.m_C[3] = 0.0f;
        data_00630DB8.m_C[4] = 0.0f;
        sub_00126174(&data_005F4F10);
    }
    Unk_Rec54_0035C680 rec(0.0f);
    rec.m_38 = self->m_10;
    rec.m_3C = self->m_14;
    rec.m_40 = self->m_1C;
    rec.m_0 = self->m_4->m_58;
    rec.m_4 = sub_main_004C4DF4(self->m_4);
    rec.m_8 = data_00630DB8;
    rec.m_44 = 0x10;
    rec.m_2C = GetPos(self->m_4);
    rec.m_48 = 0;
    void *mem = sub_001235A8(0x80, self->m_10);
    Unk_Obj80_0035C680 *obj = static_cast<Unk_Obj80_0035C680 *>(mem);
    if (mem != 0) {
        obj = sub_main_0035C680(mem, &rec);
    }
    self->m_8 = obj;
}
