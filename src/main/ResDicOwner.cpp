//~ 0x0030F640 sub_main_0030F640
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"

using namespace nw::gfx;

extern void (*data_0062C27C[2])(ResSceneObjectData *);

extern "C" void sub_main_0030F640(ResDicOwner **self) {
    ResDicData *dic = (*self)->m_Dic.Ref().m_Data;
    ResDicEntry *entry = dic != 0 ? dic->m_Entries : 0;
    ResDicEntry *end = entry + (*self)->m_Count;
    for (; entry != end; ++entry) {
        ResSceneObjectData *item = ResOffsetRef<ResSceneObjectData>(&entry->m_ValueOffset).m_Data;
        if (item != 0) {
            switch (item->m_TypeInfo) {
            case 0x80000000: data_0062C27C[0](item); break;
            case 0x40000000: data_0062C27C[1](item); break;
            }
        }
    }
}
