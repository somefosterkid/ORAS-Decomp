//! 0x0031C244 sub_main_0031C244
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
using namespace nw::gfx;
using nw::os::MemorySizeCalculator;

// the memory an animation group of this resource takes: a pointer per blend operation, three arrays of a pointer per member,
// and one more when it keeps the original values
extern "C" void sub_main_0031C244(MemorySizeCalculator *calc, const ResAnimGroupData *resource, bool withOriginals, SizeDescription) {
    s32 members = resource->m_MemberCount;
    s32 operations = resource->m_BlendOperationCount;
    calc->Add(sizeof(void *) * operations);
    calc->Add(sizeof(void *) * members);
    calc->Add(sizeof(void *) * members);
    calc->Add(sizeof(void *) * members);
    if (withOriginals) {
        calc->Add(sizeof(void *) * members);
    }
}
