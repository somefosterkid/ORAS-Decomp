//! DllDendouPC:0x00001F64 sub_DllDendouPC_00001F64
#include "types.h"
#include "HeapNew.h"
#include "DllDendouPC/Unk_DllDendouPC_this_00001F64.h"

extern "C" void *sub_DllDendouPC_00000338(void *a0);
extern "C" void sub_DllDendouPC_00000348(Unk_main_0037858C *obj, f32 rate);
extern "C" void sub_DllDendouPC_00000350(void *mgr, Unk_main_0037858C *obj, s32 a2);
extern "C" void sub_DllDendouPC_00000360(Unk_main_00486560 *obj, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

extern f32 data_005A56F8;
extern f32 data_005A56FC;
extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;
extern f32 data_0066ED80[3];
extern f32 data_0066ED8C[3];

extern "C" void sub_DllDendouPC_00001F64(Unk_DllDendouPC_this_00001F64 *self, Unk_DllDendouPC_arg_00001F64 *arg) {
    void *mgr = sub_DllDendouPC_00000338(self->m_8);
    self->m_B8 = new (arg->m_4) Unk_main_0037858C();
    self->m_B8->Setup(arg->m_10, data_0066ED80, data_0066ED8C, data_005A56F8, data_005A56FC, data_005A5700, 0.0f,
                      data_005A5704, data_005A5708, data_005A570C);
    sub_DllDendouPC_00000348(self->m_B8->Target(), 1.6666666f);
    sub_DllDendouPC_00000350(mgr, self->m_B8, 0);
    self->m_B4 = new (arg->m_4) Unk_main_00486560();
    sub_DllDendouPC_00000360(self->m_B4, 0, 0x82, 0x1E, 0x10E, 0xAA, 0);
    self->m_B4->m_30 = 0;
}
