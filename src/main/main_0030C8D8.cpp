//@flags: fpreg
//~ 0x0030C8D8 sub_main_0030C8D8
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"

extern "C" void sub_main_002F7938(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args);
extern "C" void sub_main_0031C244(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, s8 flag);

static inline nw::gfx::ResRef<nw::gfx::ResSizedPartData> FirstPart(nw::gfx::ResSizedObjectData *res) {
    nw::gfx::ResRef<nw::gfx::ResDicData> parts = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res->m_Parts.m_Dic.m_Offset);
    if (!parts.IsValid()) {
        return nw::gfx::ResRef<nw::gfx::ResSizedPartData>(0);
    }
    return parts.m_Data->ValueRef<nw::gfx::ResSizedPartData>(0);
}
static inline void AddPartSize(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedPartData *part, nw::gfx::SizeDescription description) {
    calc->Add(0x68);
    sub_main_0031C244(calc, part, description.m_00);
}

extern "C" void sub_main_0030C8D8(nw::os::MemorySizeCalculator *calc, nw::gfx::ResSizedObjectData *res, nw::gfx::SizeArgs args)
{
    nw::os::MemorySizeCalculator *calculator = calc;  // needed for the match
    nw::gfx::ResSizedObjectData *object;
    calculator->Add(0x16c);
    object = res;
    sub_main_002F7938(calculator, object, args);
    calculator->Add(0x10);
    if (args.m_Desc.m_WithParts != 0 && object->m_Parts.m_Count > 0) {
        nw::gfx::SizeDescription description;
        description.m_00 = 0;
        nw::gfx::ResRef<nw::gfx::ResSizedPartData> part = FirstPart(object);
        description.m_00 = 1;
        AddPartSize(calculator, part.m_Data, description);
    }
    calculator->Add(0xcc);
}
