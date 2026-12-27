//@flags: fpreg
//! 0x0037B9E4 sub_main_0037B9E4
#include "main/SceneShaderParams.h"

using namespace SceneParam;
using namespace nw::gfx;

static __forceinline void SetSpan(CommandSpan *span, const void *data, s32 size)
{
    span->m_Data = data;
    span->m_Size = size;
}

extern "C" bool sub_main_0037B9E4(SceneParams *self, const ResLookupTable *table, s32 set, s32 light)
{
    const u32 index = light + set * LIGHT_MAX;
    const u32 bit = 1 << (index & 7);
    bool isLoaded = false;
    if (table) {
        const ResFogSampler *image = static_cast<const ResFogSampler *>(table->Resolve());
        const s32 size = image->m_Size;
        const u8 *data = image->m_LookupTable.Get();
        s32 h1 = light;
        if (size > 0) {
            s32 h0_0;
            LightTableBits *bits = self->m_LightTableBits;
            if (index < bits->m_Count) {
                bits->m_Bits[index >> 3] |= bit;
            }
            isLoaded = true;
            self->m_LightTableSources[set][light].m_Flags = 0;
            self->m_LightTableSources[set][light].m_Flags |= image->m_IsAbs != 0 ? 1 : 0;
            s32 h0 = 4;
            const u8 * h3 = data;
            SetSpan(&self->m_LightTableSources[set][h1].m_Commands, h3, size);
            s32 set_in = set;
            s32 light_in = light;
            self->m_LightTableSources[set_in][light_in].m_0c = 0;
            u32 *start = self->m_LightTables[set][light]->m_Values;
            const s32 count = size / 4;
            h0_0 = count;
            sub_main_00183FA0(start, h3, h0_0 * h0);
            CommandSpan &commands = self->m_LightTables[set][light]->m_Commands;
            u32 *end = start + count;
            // zero words up to a multiple of 16 bytes, counting the 8 bytes that end the list
            {
                const u32 bytes = (end - start) * sizeof(u32) + 8;
                if (bytes & 0xf) {
                    const s32 rest = (bytes & 0xf) >> 2;
                    const s32 pad = h0 - rest;
                    for (s32 k = 0; k < pad; ++k) {
                        *end++ = 0;
                    }
                }
            }
            end = sub_main_001F9854(end, 1);
            commands.m_Size = end - start;
            commands.m_Data = start;
            s32 h0_1 = light;
            s32 h2 = h0_1;
            self->m_LightTables[set][h2]->m_IsAbs = image->m_IsAbs != 0;
            self->m_LightTables[set][h0_1]->m_41c = 0;
        }
    }
    if (!isLoaded) {
        LightTableBits *bits = self->m_LightTableBits;
        if (index < bits->m_Count) {
            bits->m_Bits[index >> 3] &= ~bit;
        }
    }
    return isLoaded;
}
