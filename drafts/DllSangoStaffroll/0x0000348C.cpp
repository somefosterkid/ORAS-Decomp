//@flags: fpreg
//! DllSangoStaffroll:0x0000348C sub_DllSangoStaffroll_0000348C
#include "types.h"
#include "Vec3.h"
#include "DllSangoStaffroll/Unk_StaffrollDemoSetup_0000348C.h"

extern "C" void *sub_DllSangoStaffroll_00000190(u32 size, void *heap);
extern "C" void *sub_DllSangoStaffroll_00000300(void);
extern "C" void *sub_DllSangoStaffroll_00000410(void *owner);
extern "C" Unk_StaffrollCamera_0000348C *sub_DllSangoStaffroll_00000520(void *mem);
extern "C" void sub_DllSangoStaffroll_00000528(Unk_StaffrollCamera_0000348C *camera, Unk_StaffrollArgs_0000348C *args, s32 a2);
extern "C" void sub_DllSangoStaffroll_00000530(Unk_StaffrollCamera_0000348C *camera, Unk_StaffrollArgs_0000348C *args, s32 a2,
                                               Unk_StaffrollDesc_0000348C *desc, s32 a4, s32 a5);
extern "C" void sub_DllSangoStaffroll_00000538(Unk_StaffrollCamera_0000348C *camera, Unk_StaffrollArgs_0000348C *args, s32 a2);
extern "C" void sub_DllSangoStaffroll_00000540(Unk_StaffrollCamera_0000348C *camera, void *a1, s32 a2,
                                               Unk_StaffrollArgs_0000348C *args, s32 a4, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllSangoStaffroll_00000548(Unk_StaffrollCamera_0000348C *camera);
extern "C" Unk_StaffrollLayer_0000348C *sub_DllSangoStaffroll_00000550(void *mem);
extern "C" void sub_DllSangoStaffroll_00000558(Unk_StaffrollLayer_0000348C *layer, Unk_StaffrollSize_0000348C size, void *a3, s32 a4);
extern "C" void sub_DllSangoStaffroll_00000560(Unk_StaffrollLayer_0000348C *layer, void *a1, s32 a2, s32 a3,
                                                 s32 s0, s32 s1, s32 a6, s32 a7);
extern "C" void sub_DllSangoStaffroll_00000568(void *a0, Unk_StaffrollSize_0000348C size, void *a3);
extern "C" void sub_DllSangoStaffroll_00000740(Unk_StaffrollDemo_0000348C *self, Unk_StaffrollArgs_0000348C *args);
extern "C" void sub_DllSangoStaffroll_00000D28(Unk_StaffrollDemo_0000348C *self, Unk_StaffrollArgs_0000348C *args);
extern "C" void sub_DllSangoStaffroll_00000EE0(Unk_StaffrollDemo_0000348C *self, Unk_StaffrollArgs_0000348C *args);
extern "C" Unk_StaffrollData_0000348C data_DllSangoStaffroll_00006008;
extern "C" u32 data_005A5700;
extern "C" u32 data_005A5704;
extern "C" u32 data_005A5708;
extern "C" u32 data_005A570C;

extern "C" void sub_DllSangoStaffroll_0000348C(Unk_StaffrollDemo_0000348C *self, Unk_StaffrollArgs_0000348C *args)
{
    void *mem = sub_DllSangoStaffroll_00000190(sizeof(Unk_StaffrollCamera_0000348C), args->m_4);
    self->m_C = mem ? sub_DllSangoStaffroll_00000520(mem) : 0;
    sub_DllSangoStaffroll_00000528(self->m_C, args, 0);
    sub_DllSangoStaffroll_00000740(self, args);

    Unk_StaffrollDesc_0000348C desc = data_DllSangoStaffroll_00006008.m_300;
    desc.m_0.m_0.Set(0.0f, 0.0f, 800.0f);
    desc.m_0.m_C.Set(0.0f, 0.0f, 0.0f);
    desc.m_20.m_0 = data_005A5700;
    desc.m_20.m_8 = data_005A5704;
    desc.m_20.m_C = data_005A5708;
    desc.m_30.m_0 = data_005A570C != 0;
    sub_DllSangoStaffroll_00000530(self->m_C, args, 1, &desc, 0, 0);

    self->m_2C = self->m_C->m_8;
    sub_DllSangoStaffroll_00000538(self->m_C, args, 0x14);
    sub_DllSangoStaffroll_00000540(self->m_C, self->m_4, 1, args, 1, 2, 1, 0);
    sub_DllSangoStaffroll_00000EE0(self, args);
    sub_DllSangoStaffroll_00000548(self->m_C);

    void *layer = sub_DllSangoStaffroll_00000190(sizeof(Unk_StaffrollLayer_0000348C), args->m_4);
    self->m_10 = layer ? sub_DllSangoStaffroll_00000550(layer) : 0;
    sub_DllSangoStaffroll_00000558(self->m_10, args->m_C,
                                   sub_DllSangoStaffroll_00000410(sub_DllSangoStaffroll_00000300()), 0);
    sub_DllSangoStaffroll_00000560(self->m_10, self->m_4, 0, 0x20000, args->m_C.m_0, args->m_C.m_4, 0x10, 0);
    sub_DllSangoStaffroll_00000568(self->m_C->m_38, args->m_C, self->m_4);
    sub_DllSangoStaffroll_00000D28(self, args);
}
