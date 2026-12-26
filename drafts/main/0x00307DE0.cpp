//@flags: fpreg
//! 0x00307DE0 sub_main_00307DE0
#include "nw_gfx_GfxObjectTable_g6t888.h"

extern "C" nw::gfx::GfxObject *sub_main_003173D0(void *res, nw::os::IAllocator *allocator);

static __forceinline nw::gfx::GfxObject * Call1(nw::os::IAllocator * a1, void *const &a0) { return sub_main_003173D0(a0, a1); }
static __forceinline void Step1(nw::gfx::GfxObjectTable *table, nw::os::IAllocator *allocator, nw::gfx::ResGfxObjectTable &res, const s32 &recordsACount) {
    if ((res.m_Data->m_RecordsACount) != 0) {
        table->CreateRecordsA(allocator, recordsACount);
    }
    const s32 &recordsBCount = res.m_Data->m_RecordsBCount;
    if (recordsBCount != 0) {
        table->CreateRecordsB(allocator, recordsBCount);
    }
}
extern "C" void sub_main_00307DE0(nw::gfx::GfxObjectTable *table, s32 arg0, nw::os::IAllocator *allocator, nw::gfx::ResGfxObjectTable res) {
    const s32 &objectsCount = res.m_Data->m_ObjectsCount;
    nw::gfx::ResGfxObjectTable res_in1 = res;
    if (objectsCount != 0) {
        table->CreateObjects(allocator, objectsCount);
        table->m_Objects.ResizeObjects(res_in1.m_Data->m_ObjectsCount);
        s32 i = 0;
        nw::gfx::ResPtr<void> *end = res_in1.m_Data->Objects() + res_in1.m_Data->m_ObjectsCount;
        nw::gfx::GfxObjectTable * table_in = table;
        for (nw::gfx::ResPtr<void> *it = res_in1.m_Data->Objects(); it != end; ++it, ++i) {
            {
                s32 i_in = i;
                nw::gfx::MovePtr<nw::gfx::GfxObject> &slot = table_in->m_Objects[i_in].m_Object;
                nw::gfx::MovePtr<nw::gfx::GfxObject> object(Call1(allocator, it->Get()));
                slot = object;
            }
            table_in->m_Objects[i].m_Key = -1;
        }
    }
    const s32 &recordsACount = res_in1.m_Data->m_RecordsACount;
    {
        if ((res_in1.m_Data->m_RecordsACount) != 0) {
            table->CreateRecordsA(allocator, recordsACount);
        }
        const s32 &recordsBCount = res_in1.m_Data->m_RecordsBCount;
        if (recordsBCount != 0) {
            table->CreateRecordsB(allocator, recordsBCount);
        }
    }
}
