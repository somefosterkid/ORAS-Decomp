//@flags: fpreg
//! DllPokeList:0x0000E840 sub_DllPokeList_0000E840
#include "types.h"
#include "Unk_Rec54_0035C680.h"
#include "DllPokeList/Unk_PokeListWindow_0000E840.h"
#include "proto/sub_0014E380.h"

extern "C" void *sub_DllPokeList_000001AC(u32 size, Unk_main_Heap *heap);
extern "C" u32 sub_DllPokeList_00000624(void *obj);
extern "C" s32 sub_DllPokeList_000007E4(u32 *guard);
extern "C" void sub_DllPokeList_000007EC(u32 *guard);
extern "C" Unk_Obj80_0035C680 *sub_DllPokeList_000007F4(void *mem, Unk_Rec54_0035C680 *rec);
extern "C" void sub_DllPokeList_000007FC(Unk_Obj80_0035C680 *obj);

extern Unk_Placement_0035C680 data_DllPokeList_00000000;
extern u32 data_DllPokeList_00016BF8;

extern "C" void sub_DllPokeList_0000E840(Unk_PokeListWindow_0000E840 *self) {
    if (!(data_DllPokeList_00016BF8 & 1) && sub_DllPokeList_000007E4(&data_DllPokeList_00016BF8) != 0) {
        new (&data_DllPokeList_00000000.m_pos) Unk_Pos_0035C680(0.0f, -290.0f, 0.0f);
        data_DllPokeList_00000000.m_C[0] = 1.0f;
        data_DllPokeList_00000000.m_C[1] = 1.0f;
        data_DllPokeList_00000000.m_C[2] = 0.0f;
        data_DllPokeList_00000000.m_C[3] = 0.0f;
        data_DllPokeList_00000000.m_C[4] = 0.0f;
        sub_DllPokeList_000007EC(&data_DllPokeList_00016BF8);
    }
    Unk_Rec54_0035C680 rec;
    rec.m_38 = self->m_1C;
    f32 h0 = 0.0f;
    rec.m_3C = self->m_20;
    rec.m_40 = self->m_28;
    rec.m_0 = sub_DllPokeList_00000624(sub_0014E380());
    rec.m_4 = self->m_2C;
    rec.m_8 = data_DllPokeList_00000000;
    rec.m_44 = 0x10;
    rec.m_2C.x = h0;
    rec.m_2C.y = h0;
    rec.m_2C.z = h0;
    rec.m_4C = -2;
    rec.m_50 = 0;
    rec.m_48 = 0;
    rec.m_51 = 0;
    void *mem = sub_DllPokeList_000001AC(0x80, self->m_1C);
    Unk_Obj80_0035C680 *obj = static_cast<Unk_Obj80_0035C680 *>(mem);
    if (mem != 0) {
        obj = sub_DllPokeList_000007F4(mem, &rec);
    }
    self->m_5C = obj;
    sub_DllPokeList_000007FC(self->m_5C);
    self->m_60 = 0;
}
