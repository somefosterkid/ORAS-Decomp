//! 0x004C4178 sub_main_004C4178
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"

using namespace nw::gfx;

// the resource's dictionary entry, 0 without a dictionary
extern "C" void *sub_main_004C4178(ResDicOwner **self, s32 index) {
    ResDicData *dic = (*self)->m_Dic.Ref().m_Data;
    if (dic == 0) {
        return 0;
    }
    return dic->ValueRef<void>(index).m_Data;
}
