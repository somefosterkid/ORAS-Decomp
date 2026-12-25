//@flags: fpreg
//! DllReport:0x00000AAC sub_DllReport_00000AAC
#include "types.h"
#include "Unk_Rec54_0035C680.h"
#include "Unk_PssWindow_0035C680.h"
#include "DllReport/Unk_DllReport_this_00000774.h"

extern "C" void *sub_DllReport_000001B0(u32 size, Unk_main_Heap *heap);
extern "C" u32 sub_DllReport_000001C0(Unk_PssWindowSource_0035C680 *source);
extern "C" s32 sub_DllReport_00000220(u32 *guard);
extern "C" void sub_DllReport_00000228(u32 *guard);
extern "C" u32 sub_DllReport_00000230(Unk_PssWindowSource_0035C680 *source);
extern "C" Unk_Obj80_0035C680 *sub_DllReport_00000238(void *mem, Unk_Rec54_0035C680 *rec);

extern Unk_Placement_0035C680 data_DllReport_00000000;
extern u32 data_DllReport_0000659C;

extern "C" void sub_DllReport_00000AAC(Unk_DllReport_this_00000774 *self) {
    if (!(data_DllReport_0000659C & 1) && sub_DllReport_00000220(&data_DllReport_0000659C) != 0) {
        new (&data_DllReport_00000000.m_pos) Unk_Pos_0035C680(0.0f, -290.0f, 0.0f);
        data_DllReport_00000000.m_C[0] = 1.0f;
        data_DllReport_00000000.m_C[1] = 1.0f;
        data_DllReport_00000000.m_C[2] = 0.0f;
        data_DllReport_00000000.m_C[3] = 0.0f;
        data_DllReport_00000000.m_C[4] = 0.0f;
        sub_DllReport_00000228(&data_DllReport_0000659C);
    }
    Unk_Rec54_0035C680 rec;
    rec.m_38 = self->m_5C;
    rec.m_3C = self->m_60;
    rec.m_40 = self->m_68;
    rec.m_0 = sub_DllReport_000001C0(self->m_38);
    rec.m_4 = sub_DllReport_00000230(self->m_38);
    rec.m_8 = data_DllReport_00000000;
    rec.m_44 = 0x10;
    rec.m_2C = Vec3Init(140.0f, 80.0f, 0.0f);
    rec.m_48 = 0;
    void *mem = sub_DllReport_000001B0(0x80, self->m_5C);
    Unk_Obj80_0035C680 *obj = static_cast<Unk_Obj80_0035C680 *>(mem);
    if (mem != 0) {
        obj = sub_DllReport_00000238(mem, &rec);
    }
    self->m_40 = obj;
}
