//@flags: fpreg
//! DllTownmap:0x00008ED8 sub_DllTownmap_00008ED8
#include "types.h"
#include "DllTownmap/Unk_sub_DllTownmap_00008ED8_Arg0.h"

extern Unk_DllTownmap_0000E004 data_DllTownmap_0000E004;

extern "C" void sub_DllTownmap_00000198(void *a0, s32 a1);
extern "C" void sub_DllTownmap_000001F8(void *a0, s32 a1);
extern "C" void sub_DllTownmap_00000278(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void *sub_DllTownmap_00000378(void *a0, s32 a1);
extern "C" void *sub_DllTownmap_000003F0(void *a0, s32 a1);
extern "C" void sub_DllTownmap_00000480(void *a0, s32 a1);
extern "C" s32 sub_DllTownmap_000004A0(void *a0);
extern "C" void sub_DllTownmap_000004C0(Unk_sub_DllTownmap_00008ED8_Arg0 *a0);
extern "C" void sub_DllTownmap_000005F0(void *a0, s32 a1);
extern "C" s32 sub_DllTownmap_000006A8(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllTownmap_000006B0(void *a0);
extern "C" void sub_DllTownmap_000006B8(void *a0);
extern "C" s32 sub_DllTownmap_000006C0(void *a0);
extern "C" void sub_DllTownmap_00000718(Unk_sub_DllTownmap_00000718_Out *out, void *a1, s32 a2, s32 a3);
extern "C" void sub_DllTownmap_00000778(Unk_sub_DllTownmap_00008ED8_Arg0 *a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllTownmap_00000780(void *a0);
extern "C" s32 sub_DllTownmap_00000820(u32 a0);
extern "C" void *sub_DllTownmap_00000858(void *a0, u32 a1);
extern "C" s32 sub_DllTownmap_00000888(void *a0, s32 a1);
extern "C" void sub_DllTownmap_00000890(void *a0, s32 a1, void *a2, s32 a3, s32 a4);
extern "C" s32 sub_DllTownmap_00000898(void *a0, s32 a1);
extern "C" void sub_DllTownmap_000008A0(void *a0, void *a1, s32 a2, s32 a3, u16 a4, s32 a5);
extern "C" void sub_DllTownmap_000008A8(void *a0, s32 a1);
extern "C" void sub_DllTownmap_00005314(s32 *a0, s32 a1);
extern "C" void sub_DllTownmap_000088DC(Unk_sub_DllTownmap_00008ED8_Arg0 *a0);

static __forceinline void SetShown(Unk_sub_DllTownmap_00008ED8_Arg0 *self, s32 shown)
{
    s32 shown_in = shown;
    s32 shown_in_2 = shown;
    if (self->m_98 != 0) {
        sub_DllTownmap_00000480(self->m_98, shown_in);
    }
    Unk_sub_DllTownmap_00008ED8_Arg0 * self_c = self;
    Unk_sub_DllTownmap_00008ED8_Arg0 *self_c_s = self_c;
    if (self_c->m_84 != 0) {
        sub_DllTownmap_000001F8(self_c_s->m_84, shown_in_2);
    }
    sub_DllTownmap_00000198(self_c_s, shown_in_2);
}

static __forceinline bool IsActive(Unk_sub_DllTownmap_00008ED8_Arg0 *self)
{
    return sub_DllTownmap_00000820(sub_DllTownmap_00000780(self)) != 0;
}

static __forceinline bool IsInView(f32 y)
{
    return y < 105.0f && y > -75.0f;
}

static __forceinline bool Ask1(Unk_sub_DllTownmap_00008ED8_Arg0 *self) {
    if (self->m_6305 == 1) {
        return true;
    }
    return false;
}

static __forceinline void Piece1(Unk_sub_DllTownmap_00008ED8_Arg0 *self, s32 val1, s32 val1_1) { for ( u32 i = val1 ; i < 5 ; i ++ ) { Unk_sub_DllTownmap_00000718_Out pos ; sub_DllTownmap_00000718 ( & pos , self -> m_5c , 1 , data_DllTownmap_0000E004 . m_0 [ i ] . m_0 ) ; bool inView = IsInView ( pos . y ) ; for ( s32 j = val1_1 ; j < 6 ; j ++ ) { sub_DllTownmap_00000778 ( self , data_DllTownmap_0000E004 . m_8c [ i ] . m_10 [ j ] . m_0 , inView , 0 ) ; } } }
extern "C" void sub_DllTownmap_00008ED8(Unk_sub_DllTownmap_00008ED8_Arg0 *self)
{
    Unk_sub_DllTownmap_00008ED8_Arg0 * h7 = self;
    Unk_sub_DllTownmap_00008ED8_Arg0 * h2 = self;
    if (self->m_ac == 0) {
        return;
    }
    s32 h9 = self->m_ae;
    if (h9 == 1 && sub_DllTownmap_000006A8(self->m_5c, 1, 0) != 0) {
        Unk_sub_DllTownmap_00008ED8_Arg0 * h1 = h2;
        sub_DllTownmap_000006B0(h1->m_98);
        Unk_sub_DllTownmap_00008ED8_Arg0 * h3 = self;
        if (h7->m_94 != 0) {
            sub_DllTownmap_000005F0(h3->m_94, 1);
        }
        SetShown(self, 1);
        self->m_ae = 0;
        self->m_6305 = 0;
    }
    if (Ask1(self) && sub_DllTownmap_000006A8(self->m_5c, 0, 0) != 0 && sub_DllTownmap_000006A8(self->m_5c, 0, 1) != 0) {
        SetShown(self, 1);
        self->m_6305 = 0;
    }
    Unk_sub_DllTownmap_00008ED8_Arg0 * h5 = self;
    if (self->m_ad == 1) {
        if (sub_DllTownmap_000004A0(self->m_84) == 0 && !IsActive(self)) {
            sub_DllTownmap_00000198(h5->m_84, 1);
        }
        s8 h0 = self->m_32c8;
        if ((u8)h0 == 0) {
            Piece1(self, 0, 0);
            sub_DllTownmap_000004C0(self);
        } else {
            for (s32 i = 0; i < 2; i++) {
                sub_DllTownmap_000006B8(sub_DllTownmap_00000378(self->m_5c, i));
            }
        }
        sub_DllTownmap_00005314(self->m_7c, IsActive(self) ^ 1);
        self->m_32c8 = sub_DllTownmap_000006C0(self->m_98) != 0;
    }
    sub_DllTownmap_000088DC(self);
    Unk_sub_DllTownmap_00008ED8_Arg0 * h4 = self;
    Unk_sub_DllTownmap_00008ED8_Arg0 * h6 = h4;
    Unk_sub_DllTownmap_00008ED8_Arg0 * h8 = h6;
    if (self->m_6302 == 1) {
        if (sub_DllTownmap_00000898(h4->m_4d1c, 0) == 0) {
            sub_DllTownmap_000008A8(h4->m_4d1c, 0);
            return;
        } else {
            s32 arg1_4 = h4->m_6300;
            sub_DllTownmap_000008A0(h4->m_4d1c, h4->m_a8->m_8, 0, 0xa0, arg1_4, 1);
            h4->m_6302 = 0;
            h8->m_6303 = 1;
        }
    }
    if (self->m_6303 == 1 && sub_DllTownmap_00000888(self->m_4d1c, 0) != 0) {
        sub_DllTownmap_00000890(self->m_4d1c, 0, sub_DllTownmap_00000858(sub_DllTownmap_000003F0(self, 0), 0x21d), 0, 0);
        sub_DllTownmap_00000278(self->m_5c, 0, 0x21d, 1);
        self->m_6303 = 0;
    }
}
