//@flags: fpreg
//! 0x00316428 sub_main_00316428
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "nw_gfx_ResPtr.h"

extern "C" void sub_main_002F7938(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args);
extern "C" void sub_main_0031C244(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, s8 kind);

static __forceinline nw::gfx::ResSizedPartData *FirstPart(nw::gfx::ResSizedObjectData *res)
{
    nw::gfx::ResDicData *dic = res->m_Parts.m_Dic.Ptr();
    if (dic == 0) {
        return 0;
    }
    return dic->ValueRef<nw::gfx::ResSizedPartData>(0).m_Data;
}

static __forceinline void AddPart(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, nw::gfx::SizeDescription desc)
{
    calc->Add(0x68);
    sub_main_0031C244(calc, part, (s8)desc.m_00);
}

static __forceinline void Step1(nw::os::MemorySizeCalculator *calc, u8 kindB8) {
    if (kindB8 == 0 || kindB8 == 1 || kindB8 == 2) {
        calc->Add(0x20);
    }
}
static __forceinline u8 Step2(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res) {
    u8 kindB8 = res->m_KindB8;
    Step1(calc, kindB8);
    return kindB8;
}
extern "C" void sub_main_00316428(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args)
{
    nw::gfx::ResSizedObjectData * res_self = res;
    nw::os::MemorySizeCalculator * calc_self = calc;
    calc_self->Add(0x29c);
    u8 kindB4 = res_self->m_KindB4;
    if (kindB4 == 0 || kindB4 == 1 || kindB4 == 2) {
        calc_self->Add(0x10);
    }
    u8 kindB8 = Step2(calc_self, res);
    sub_main_002F7938(calc_self, res_self, args);
    calc_self->Add(0xc8);
    switch (kindB4) {
    case 0:
        calc_self->Add(0x18);
        break;
    case 1:
        calc_self->Add(0x20);
        break;
    case 2:
        calc_self->Add(0x14);
        break;
    }
    switch (kindB8) {
    case 0:
        calc_self->Add(0x14);
        break;
    case 1:
        calc_self->Add(0x1c);
        break;
    case 2:
        calc_self->Add(0x1c);
        break;
    }
    if (args.m_Desc.m_WithParts != 0 && res_self->m_Parts.m_Count > 0) {
        nw::gfx::SizeDescription desc;
        desc.m_00 = 0;
        nw::gfx::ResSizedPartData *part = FirstPart(res_self);
        desc.m_00 = 1;
        AddPart(calc_self, part, desc);
    }
}
