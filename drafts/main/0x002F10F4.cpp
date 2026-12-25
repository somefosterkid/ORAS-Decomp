//@flags: fpreg
//! 0x002F10F4 sub_main_002F10F4
// twin of 0x002EB40C sub_main_002EB40C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"

extern "C" void sub_main_002F7938(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args);
extern "C" void sub_main_0031C244(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, s8 flag, nw::gfx::SizeDescription description);

static inline nw::gfx::ResRef<nw::gfx::ResSizedPartData> FirstPart(nw::gfx::ResSizedObjectData *res) {
    nw::gfx::ResRef<nw::gfx::ResDicData> parts = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res->m_Parts.m_Dic.m_Offset);
    if (!parts.IsValid()) {
        return nw::gfx::ResRef<nw::gfx::ResSizedPartData>(0);
    }
    return parts.m_Data->ValueRef<nw::gfx::ResSizedPartData>(0);
}
static inline void AddPartSize(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, nw::gfx::SizeDescription description) {
    sub_main_0031C244(&calc->Add(0x68), part, description.m_00, description);
}

extern "C" void sub_main_002F10F4(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args)
{
    nw::os::MemorySizeCalculator *calculator = calc;
    nw::gfx::ResSizedObjectData *object;
    calculator->Add(0x188);
    object = res;
    sub_main_002F7938(calculator, object, args);
    calculator->Add(0x134);
    if (args.m_Desc.m_WithParts != 0 && object->m_Parts.m_Count > 0) {
        nw::gfx::SizeDescription description;
        description.m_00 = 0;
        nw::gfx::ResRef<nw::gfx::ResSizedPartData> part = FirstPart(object);
        description.m_00 = 1;
        AddPartSize(calculator, part.m_Data, description);
    }
}