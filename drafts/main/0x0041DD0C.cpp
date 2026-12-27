//@flags: fpreg
//! 0x0041DD0C sub_main_0041DD0C
#include "types.h"
#include "main/Unk_main_flow_0041D99C_A0.h"
#include "main/Unk_sub_main_0041DD0C.h"
#include "Unk_main_0047CF00.h"

extern "C" u8 data_005F4548[];
extern "C" void *sub_main_0043D6EC(void *obj);
extern "C" __softfp void sub_main_0047D1BC(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, void *f);
extern "C" s32 sub_main_0047D270(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, void *found);
// the record argument is a pointer (r1 = sp); the header's s32 a1 is not included here
extern "C" s32 sub_main_004A5A70(s32 a0, Unk_sub_main_0041DD0C_Info *a1, const void *a2);

static __forceinline void Step1(Unk_sub_main_0041DD0C_Info info) { if ( info . m_4 == - 1 ) { info . m_4 = 6 ; info . m_1A = 0xD5 ; } }
extern "C" __softfp void sub_main_0041DD0C(Unk_main_flow_0041D99C_A0 *self, Unk_47CF00_Heap *heap, void *a, void *b,
                                           const Unk_sub_main_0041DD0C_Src *src, void *f, void *obj)
{
    Unk_main_flow_0041D99C_A0 *self_s = self;
    Unk_main_flow_0041D99C_A0 *self_s_s = self_s;
    void *data = src->m_4;
    switch (src->m_0) {
    default:
        sub_main_0047D1BC(static_cast<Unk_47CF00_Set *>(self_s->m_4), heap, a, b, src->m_0, f);
        return;
    case 0xF0:
        if (obj) {
            void *found = sub_main_0043D6EC(obj);
            if (found) {
                sub_main_0047D270(static_cast<Unk_47CF00_Set *>(self_s_s->m_4), heap, a, b, found);
                return;
            }
        }
        data = data_005F4548;
    case 0:
        {
            Unk_sub_main_0041DD0C_Info info;
            sub_main_004A5A70(0, &info, data);
            Step1(info);
            break;
        }
    case 1:
        {
            Unk_sub_main_0041DD0C_Info info;
            sub_main_004A5A70(1, &info, data);
            if (info.m_4 == -1) {
                info.m_4 = 0xB;
                info.m_18 = 0x73;
            }
            break;
        }
    }
    sub_main_0047D36C(static_cast<Unk_47CF00_Set *>(self->m_4), heap, a, b, data, f);
}
