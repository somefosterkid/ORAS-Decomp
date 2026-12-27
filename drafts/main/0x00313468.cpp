//@flags: fpregO2
//! 0x00313468 sub_main_00313468
#include "types.h"
// typed rebuild from the game listing: Model's material builder. Own materials are created from the resource
// dictionary; a shared model copies the original model's material pointers. Bit 31 of the result is failure.
#include "nw_gfx_Model_g6t888.h"

extern "C" nw::gfx::Material *sub_main_00318B74(nw::gfx::ResMaterialData *res, bool buffered, nw::gfx::Model *owner,
                                                nw::os::IAllocator *allocator);

extern "C" u32 sub_main_00313468(nw::gfx::Model *model, nw::os::IAllocator *allocator) {
    u32 result = 0;
    s32 h3 = 0;
    nw::os::IAllocator *allocator_s = allocator;
    s32 count;
    nw::gfx::Material **buffer;
    s32 i;
    int kHeld80000000 = 0x80000000;
    if (!(model->IsShared())) {
        u32 h8 = model->m_Share->m_Original->m_BufferOption;
        model->m_BufferOption = h8;
        count = model->m_Share->m_Original->m_Materials.Size();
        buffer = static_cast<nw::gfx::Material **>(allocator->Alloc(sizeof(nw::gfx::Material *) * count, 4));
        if (buffer == 0) {
            result |= kHeld80000000;
        }
        if ((s32)(result & kHeld80000000) >= h3) {
            model->m_Materials.Reset(buffer, count, allocator_s);
            i = h3;
            do {
                model->m_Materials.PushBackFast(model->m_Share->m_Original->m_Materials[i]);
                i++;
            } while (i < count);
        }
        return result;
    }
    nw::gfx::ResModelData *res = model->m_Res;
    count = res->m_MaterialsCount;
    int h11 = kHeld80000000;
    if (count != 0) {
        buffer = static_cast<nw::gfx::Material **>(allocator_s->Alloc(sizeof(nw::gfx::Material *) * count, 4));
        if (buffer == 0) {
            result |= kHeld80000000;
        }
        allocator = allocator_s;
        if ((s32)(result & h11) >= 0) {
            model->m_Materials.Reset(buffer, count, allocator);
            bool buffered = model->m_BufferOption != 0;
            for (i = 0; i < count; i++) {
                nw::gfx::ResDicData *dic = res->Materials();
                nw::gfx::ResMaterialData *data = dic == 0 ? 0 : dic->Value<nw::gfx::ResMaterialData>(i);
                nw::gfx::Material *material = sub_main_00318B74(data, buffered, model, allocator);
                if (material == 0) {
                    result |= 0x80000000;
                }
                if (result & h11) {
                    break;
                }
                model->m_Materials.PushBackFast(material);
            }
        }
    }
    return result;
}
