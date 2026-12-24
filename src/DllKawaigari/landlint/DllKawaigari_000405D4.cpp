//! DllKawaigari:0x000405D4 sub_DllKawaigari_000405D4
#include "types.h"
#include "DllKawaigari/Unk_data_DllKawaigari_0010CD64.h"
extern "C" void sub_DllKawaigari_000004A8(void *, f32);
extern Unk_data_DllKawaigari_0010CD64 data_DllKawaigari_0010CD64;
extern "C" s32 sub_DllKawaigari_000405D4(s32 unused, Unk_DllKawaigari_000405D4_Arg *a)
{
    Unk_data_DllKawaigari_0010CD64 &d = data_DllKawaigari_0010CD64;
    s32 big = a->m_4;
    sub_DllKawaigari_000004A8(d.m_10, big ? 0.5f : 1.0f);
    return 0;
}
