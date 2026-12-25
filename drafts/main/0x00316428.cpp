//@flags: fpreg
//! 0x00316428 sub_main_00316428
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "nw_gfx_ResPtr.h"

extern "C" void sub_main_002F7938(nw::os::MemorySizeCalculator *calculator, const nw::gfx::ResSizedObjectData *resource, nw::gfx::SizeArgs args);
extern "C" void sub_main_0031C244(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, s8 flag);

static __forceinline nw::gfx::ResSizedPartData *FirstPart(nw::gfx::ResSizedObjectData *res)
{
    nw::gfx::ResDicData *dic = res->m_Parts.m_Dic.Ptr();
    if (dic == 0) {
        return 0;
    }
    return dic->ValueRef<nw::gfx::ResSizedPartData>(0).m_Data;
}

static __forceinline void Piece1(nw::os::MemorySizeCalculator *calc_in_2, nw::gfx::ResSizedPartData *part, nw::gfx::SizeDescription desc) { sub_main_0031C244(calc_in_2, part, (s8)desc.m_00); }
static __forceinline void Step1(nw::os::MemorySizeCalculator *calc) {
    calc->Add(0x10);
}
extern "C" void sub_main_00316428(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args)
{
    nw::os::MemorySizeCalculator * calc_self = calc;
    calc_self->Add(0x29c);
    u8 kindB4 = res->m_KindB4;
    if (kindB4 == 0 || kindB4 == 1 || kindB4 == 2) {
        Step1(calc);
    }
    u8 kindB8 = res->m_KindB8;
    nw::os::MemorySizeCalculator * calc_in = calc_self;
    if (kindB8 == 0 || kindB8 == 1 || kindB8 == 2) {
        calc_in->Add(0x20);
    }
    sub_main_002F7938(calc_self, res, args);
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
    if (args.m_Desc.m_WithParts != 0 && res->m_Parts.m_Count > 0) {
        nw::os::MemorySizeCalculator * calc_in_2 = calc_self;
        nw::gfx::SizeDescription desc;
        nw::gfx::ResSizedPartData *part = FirstPart(res);
        desc.m_00 = 1;
        calc_in_2->Add(0x68);
        Piece1(calc_in_2, part, desc);
    }
}
