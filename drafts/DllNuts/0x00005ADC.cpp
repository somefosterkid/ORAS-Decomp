//@flags: fpreg
//! DllNuts:0x00005ADC sub_DllNuts_00005ADC
#include "types.h"
#include "Vec3.h"
#include "DllNuts/Unk_DllNuts_this_00005ADC.h"

extern "C" u32 sub_DllNuts_000002A0(void *p);
extern "C" u32 sub_DllNuts_00000508(u32 a, u32 b);
extern "C" void sub_DllNuts_00000510(void *a, u32 b, u32 c, u32 d, u32 e);
extern "C" void sub_DllNuts_000004E8(void *sub, void *c, u32 id, Vec3 *out);
extern "C" void sub_DllNuts_000004F0(void *sub, void *c, u32 id, Vec3 *in);
extern "C" void sub_DllNuts_00000620(void *sub, void *c, u32 id, Vec3 *out);
extern "C" void sub_DllNuts_00000628(void *sub, void *c, u32 id, Vec3 *in);
extern const NutsSlotInfo data_0000D2B0[10];

static __forceinline void Piece1(Unk_DllNuts_this_00005ADC *self) { for ( u8 i = 0 ; i < 10 ; i ++ ) { Vec3 v ; Vec3 w ; sub_DllNuts_000004E8 ( self -> m_sub , self -> m_C , data_0000D2B0 [ i ] . m_id , & v ) ; v = self -> m_slots [ i ] . m_pos ; sub_DllNuts_000004F0 ( self -> m_sub , self -> m_C , data_0000D2B0 [ i ] . m_id , & v ) ; sub_DllNuts_00000620 ( self -> m_sub , self -> m_C , data_0000D2B0 [ i ] . m_id , & w ) ; w = self -> m_slots [ i ] . m_aux ; sub_DllNuts_00000628 ( self -> m_sub , self -> m_C , data_0000D2B0 [ i ] . m_id , & w ) ; } }
extern "C" void sub_DllNuts_00005ADC(Unk_DllNuts_this_00005ADC *self)
{
    Piece1(self);
    u32 r = sub_DllNuts_000002A0(self->m_18->m_10);
    sub_DllNuts_00000510(self->m_C, r, 1, sub_DllNuts_00000508(r, 1), 0);
}
