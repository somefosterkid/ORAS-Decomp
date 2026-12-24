//! 0x004180F8 sub_main_004180F8
#include "types.h"
#include "main/Unk_main_Obj_004183EC.h"
extern "C" s32 sub_main_002CD3C4(void *reader, Unk_Rec48_002CD3C4 *out, Unk_Block_002CD3C4 block);
extern "C" s32 sub_main_00418010(Unk_main_Obj_004183EC *self, u32 index, u8 *dst, u32 capacity, u32 *outSize);
static __forceinline bool Load(Unk_main_Obj_004183EC *self, Unk_Rec48_002CD3C4 *rec) {
    return sub_main_002CD3C4(self->m_8, rec, self->m_1c) && rec->m_22 != 0;
}
extern "C" s32 sub_main_004180F8(Unk_main_Obj_004183EC *self, u8 *dst, u32 capacity, u32 *outSize) {
    Unk_Rec48_002CD3C4 rec;
    s32 index = -1;
    if (Load(self, &rec) && rec.m_28 >= 2) index = 0;
    if (index >= 0) return sub_main_00418010(self, index, dst, capacity, outSize);
    return 0;
}
