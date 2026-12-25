//@flags: fpreg
//! 0x0030D83C sub_main_0030D83C
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "main/nw_gfx_ResNameTable_0030D83C.h"
#include "main/Unk_sub_main_0031F574.h"
using namespace nw::gfx;
static __forceinline s32 Count(const s32 *begin, const s32 *end) {
    return static_cast<s32>(static_cast<u32>(reinterpret_cast<const u8 *>(end) - reinterpret_cast<const u8 *>(begin)) >> 2);
}
static __forceinline const char *NameOf(const ResNameEntry *e) { return ResOffset<char>(&e->m_Name); }
extern "C" void sub_main_0030D83C(ResNameOwner *self, const s32 *begin, const s32 *end) {
    for (s32 i = 0; i < self->m_Data->m_Count; i++) {
        ResRef<ResNameEntry> entry = ResOffsetRef<ResNameEntry>(ResOffsetRef<s32>(&self->m_Data->m_Entries).m_Data + i);
        if (entry.IsValid()) {
            if (const char *name = NameOf(entry.m_Data)) {
                for (s32 j = 0; j < Count(begin, end); j++) {
                    const s32 *item = ResOffsetRef<s32>(begin + j).m_Data;
                    if (sub_main_003024B4(name, ResOffset<char>(item)) == 0) {
                        entry.m_Data->m_Index = j;
                        break;
                    }
                }
            }
        }
    }
}
