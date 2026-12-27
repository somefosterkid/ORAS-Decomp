//@flags: fpreg
//! DllField:0x0002050C sub_DllField_0002050C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_0002050C_Obj.h"

extern "C" const Unk_DllField_000F1428_Entry data_DllField_000F1428[];
extern "C" s32 sub_DllField_00000310(void *pad, u32 button, s32 mode);
extern "C" void sub_DllField_00000320(void *manager, s32 id);
extern "C" void sub_DllField_00000328(u32 a, u32 b, s32 c, u32 d);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_DllField_00001300_Obj *sub_DllField_000003D0(void *owner, u32 id);
extern "C" void *sub_DllField_00000B20(void *dev, u32 i);
extern "C" void sub_DllField_000011C0(void *owner, s32 id, s32 value);
extern "C" Unk_DllField_00001300_Obj *sub_DllField_00001300(void *owner, s32 id);
extern "C" s32 sub_DllField_00001308(void *manager);
extern "C" void sub_DllField_00001310(void *manager, s32 value);
extern "C" void sub_DllField_00001318(void *owner, s32 id, f32 value);
extern "C" void sub_DllField_00001320(void *p, u16 a, u16 b);
extern "C" void sub_DllField_000209E4(Unk_DllField_0002050C_Obj *self, void *pad);
extern "C" void sub_DllField_0008AF84(Unk_DllField_0002050C_Obj *self, u16 index);

static __forceinline void ClearVisible(u8 &flags)
{
    flags &= 0xFE;
}

static __forceinline void SetVisible(u8 &flags)
{
    flags = (flags & 0xFE) | 1;
}

extern "C" s32 sub_DllField_0002050C(Unk_DllField_0002050C_Obj *self)
{
    Unk_DllField_0002050C_Obj * h3 = self;
    Unk_DllField_0002050C_Obj * h2 = self;
    s32 busy = sub_DllField_00001308(self->m_38);
    void *pad = sub_DllField_00000B20(self->m_14, 1);
    s32 kept1 = 0xFFFF;
    s32 h1 = busy;
    u8 h4 = self->m_46;
    if (h4 == 0) {
        if (busy == 0) {
            u32 keys = self->m_4c;
            if (keys & 0xF) {
                for (s32 i = 0; i < 4; i++) {
                    if (data_DllField_000F1428[i].m_8 & keys) {
                        sub_DllField_00000320(self->m_38, i);
                        break;
                    }
                }
            } else if ((keys & 0xE0) || sub_DllField_00000310(pad, 0xE0, 0)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                self->m_44 = kept1;
                self->m_28 = 5;
                return 1;
            } else if (sub_DllField_00000310(pad, 0x1000, 0) || sub_DllField_00000310(pad, 0x2000, 0)) {
                sub_DllField_00001310(self->m_38, 0);
                sub_DllField_00000328(0x60001, 0, -1, 0);
                self->m_46 = 1;
                self->m_48 = 0;
                h3->m_4a = 0;
                Vec3 pos = sub_DllField_000003D0(self->m_34, data_DllField_000F1428[0].m_0)->m_28;
                sub_DllField_00001300(self->m_34, 9)->m_28 = pos;
                sub_DllField_00001300(self->m_34, 9)->m_b7 &= 0xCF;
                SetVisible(sub_DllField_00001300(self->m_34, 9)->m_b7);
                sub_DllField_000011C0(self->m_34, 8, 1);
                sub_DllField_00001318(self->m_34, 8, 0.0f);
            }
        }
    } else if (h4 == 1) {
        if (h1 == 0) {
            if (sub_DllField_00000310(pad, 0x10, 0) || sub_DllField_00000310(pad, 0x1000, 0) || sub_DllField_00000310(pad, 0x2000, 0)) {
                sub_DllField_00000328(0x60001, 0, -1, 0);
                self->m_4a = self->m_48;
                Vec3 pos = sub_DllField_000003D0(self->m_34, data_DllField_000F1428[self->m_48].m_0)->m_28;
                sub_DllField_00001300(self->m_34, 0x12)->m_28 = pos;
                sub_DllField_00001300(self->m_34, 0x12)->m_b7 &= 0xCF;
                SetVisible(sub_DllField_00001300(self->m_34, 0x12)->m_b7);
                self->m_46 = 2;
            } else if (sub_DllField_00000310(pad, 0x20, 0)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                ClearVisible(sub_DllField_00001300(self->m_34, 9)->m_b7);
                ClearVisible(sub_DllField_00001300(self->m_34, 0x12)->m_b7);
                sub_DllField_00001310(h2->m_38, 1);
                self->m_46 = 0;
            } else if (sub_DllField_00000310(pad, 0x40, 0)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                self->m_44 = kept1;
                self->m_28 = 5;
                return 1;
            } else {
                sub_DllField_000209E4(self, pad);
            }
        }
    } else if (h4 == 2) {
        if (busy == 0) {
            Unk_DllField_0002050C_Obj * h0 = self;
            if (sub_DllField_00000310(pad, 0x10, 0) || sub_DllField_00000310(pad, 0x1000, 0) || sub_DllField_00000310(pad, 0x2000, 0)) {
                sub_DllField_00000328(0x60001, 0, -1, 0);
                ClearVisible(sub_DllField_00001300(self->m_34, 9)->m_b7);
                ClearVisible(sub_DllField_00001300(self->m_34, 0x12)->m_b7);
                sub_DllField_00001320(self->m_24, self->m_48, self->m_4a);
                sub_DllField_0008AF84(self, self->m_48);
                sub_DllField_0008AF84(self, self->m_4a);
                sub_DllField_00001310(self->m_38, 1);
                h0->m_46 = 0;
            } else if (sub_DllField_00000310(pad, 0x20, 0)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                ClearVisible(sub_DllField_00001300(self->m_34, 0x12)->m_b7);
                self->m_46 = 1;
            } else if (sub_DllField_00000310(pad, 0x40, 0)) {
                sub_DllField_00000328(0x60003, 0, -1, 0);
                self->m_44 = kept1;
                self->m_28 = 5;
                return 1;
            } else {
                sub_DllField_000209E4(self, pad);
            }
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
