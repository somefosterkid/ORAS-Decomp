//! 0x00307CB0 sub_main_00307CB0
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "nw_gfx_GfxObjectTable_g6t888.h"
#include "main/Unk_sub_main_00307CB0_Object.h"

using namespace nw::gfx;
typedef ResPtrIterator<Unk_sub_main_00307CB0_Object> ObjectIterator;
static inline ObjectIterator ObjectsBegin(ResGfxObjectTableData *const &data) {
    return ObjectIterator(ResOffsetReadRef<s32>(&data->m_ObjectsOffset).m_Data);
}
static inline ObjectIterator ObjectsEnd(ResGfxObjectTableData *data) {
    ResGfxObjectTableData * arg1_0 = data;
    return ObjectsBegin(arg1_0) + data->m_ObjectsCount;
}

// adds the memory of a graphics object table: the head, 12 bytes and an object with its elements for each entry, the records
extern "C" void sub_main_00307CB0(nw::os::MemorySizeCalculator *calculator, ResGfxObjectTableData *data) {
    calculator->Add(0x3c);
    calculator->Add(data->m_ObjectsCount * 0xc);
    ResGfxObjectTableData *data_in1 = data;
    ResGfxObjectTableData *data_in1_in1 = data_in1;
    {
        ObjectIterator end = ObjectsEnd(data_in1);
        ObjectIterator it = ObjectsBegin(data_in1_in1);
        for (; it != end; ++it) {
            ResRef<Unk_sub_main_00307CB0_Object> object = *it;
            calculator->Add(0x80);
            calculator->Add(object.m_Data->m_Count * 4);
        }
    }
    calculator->Add(data_in1_in1->m_RecordsACount * 8);
    calculator->Add(data_in1_in1->m_RecordsBCount * 8);
}
