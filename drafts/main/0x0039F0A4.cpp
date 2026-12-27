//! 0x0039F0A4 sub_main_0039F0A4
#include <stddef.h>
#include "types.h"
#include "main/Unk_RenderGroup.h"
#include "Unk_main_vtable_005DD758.h"

extern "C" s32 data_005A55FC[];

using nw::gfx::ResHandle;
using nw::gfx::ResTextureData;
using nw::gfx::ResTextureMapperData;

static __forceinline void Halt() {
    for (;;) {
        if (g_unk_halt_hooks.m_6c) {
            g_unk_halt_hooks.m_6c(data_005A55FC);
        }
    }
}

// the texture a mapper binds, the target if it only refers to one
static __forceinline ResTextureData *GetTexture(ResTextureMapperData *mapper) {
    ResHandle<ResTextureData> texture = mapper->m_Texture.Handle();
    if (texture.m_Data->m_TypeInfo == ResTextureData::TYPE_REFERENCE) {
        texture = texture.m_Data->m_Target.Handle();
    }
    return texture.m_Data;
}

static __forceinline ResTextureMapperData *GetMapper(s32 index, nw::gfx::ResMaterialData *material) {
    u32 offset = offsetof(nw::gfx::ResMaterialData, m_TextureMappers) + index * sizeof(nw::gfx::ResPtr<ResTextureMapperData>);
    return nw::gfx::ResOffsetOnce<ResTextureMapperData>(reinterpret_cast<const s32 *>(reinterpret_cast<const u8 *>(material) + offset));
}

// adds a texture the set does not hold yet
static __forceinline void AddTexture(Unk_main_RenderTextureSet &set, ResTextureData *texture) {
    if (texture != 0) {
        s32 count = set.m_count;
        bool found = false;
        for (s32 i = 0; i < count; i++) {
            if (set.m_textures[i] == texture) {
                found = true;
                break;
            }
        }
        if (!found) {
            set.m_textures[count] = texture;
            set.m_count++;
        }
    }
}

// Reorders groups of equal order so that neighbours share textures: a run starts with the group that binds the most
// textures, then always takes the group sharing the most with the one before it.
extern "C" void sub_main_0039F0A4(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last) {
    enum { STATE_START, STATE_NEXT };
    Unk_main_RenderTextureSet current;
    s32 state = STATE_START;
    Unk_main_RenderGroup *next = first;
    while (next != last) {
        switch (state) {
        case STATE_START:
            {
                Unk_main_RenderGroup *bestGroup = 0;
                s32 bestUnitCount = 0;
                s32 bestCount = 0;
                ResTextureData *bestTexture0 = 0;
                ResTextureData *bestTexture1 = 0;
                ResTextureData *bestTexture2 = 0;
                ResTextureData *bestTexture3 = 0;
                u32 order = next->m_order;
                for (Unk_main_RenderGroup *it = next; it != last; ++it) {
                    if (it->m_order != order) {
                        break;
                    }
                    Unk_main_RenderTextureSet set;
                    set.m_group = it;
                    nw::gfx::ResMaterialData *material = it->m_item->m_3c;
                    set.m_unitCount = 3;
                    for (s32 i = 0; i < set.m_unitCount; i++) {
                        ResTextureMapperData *mapper = GetMapper(i, material);
                        if (mapper != 0) {
                            AddTexture(set, GetTexture(mapper));
                        }
                    }
                    if (bestGroup != 0) {
                        if (bestCount < (u32)set.m_count) {
                            bestCount = set.m_count;
                            bestGroup = set.m_group;
                            bestUnitCount = set.m_unitCount;
                            bestTexture1 = set.m_textures[1];
                            bestTexture2 = set.m_textures[2];
                            bestTexture3 = set.m_textures[3];
                            bestTexture0 = set.m_textures[0];
                        }
                    } else {
                        bestGroup = set.m_group;
                        bestUnitCount = set.m_unitCount;
                        bestCount = set.m_count;
                        bestTexture1 = set.m_textures[1];
                        bestTexture2 = set.m_textures[2];
                        bestTexture3 = set.m_textures[3];
                        bestTexture0 = set.m_textures[0];
                    }
                }
                Unk_main_RenderGroup saved = *next;
                if (bestGroup != 0) {
                    *next = *bestGroup;
                    *bestGroup = saved;
                } else {
                    Halt();
                }
                current.m_unitCount = bestUnitCount;
                current.m_count = bestCount;
                state = STATE_NEXT;
                current.m_textures[628] = bestTexture0;
                current.m_textures[1] = bestTexture1;
                current.m_textures[2] = bestTexture2;
                current.m_textures[3] = bestTexture3;
                current.m_group = next;
                ++next;
                break;
            }
        case STATE_NEXT:
            {
                s32 bestShared = 0;
                Unk_main_RenderGroup *bestGroup = 0;
                s32 bestUnitCount = 0;
                s32 bestCount = 0;
                ResTextureData *bestTexture1 = 0;
                ResTextureData *bestTexture0 = 0;
                ResTextureData *bestTexture2 = 0;
                ResTextureData *bestTexture3 = 0;
                u32 order = current.m_group->m_order;
                for (Unk_main_RenderGroup *it = next; it != last; ++it) {
                    if (it->m_order != order) {
                        break;
                    }
                    Unk_main_RenderTextureSet set;
                    set.m_group = it;
                    nw::gfx::ResMaterialData *material = it->m_item->m_3c;
                    set.m_unitCount = 3;
                    for (s32 i = 0; i < set.m_unitCount; i++) {
                        ResTextureMapperData *mapper = GetMapper(i, material);
                        if (mapper != 0) {
                            AddTexture(set, GetTexture(mapper));
                        }
                    }
                    s32 shared = 0;
                    for (s32 i = 0; i < current.m_count; i++) {
                        for (s32 j = 0; j < set.m_count; j++) {
                            if (current.m_textures[i] == set.m_textures[j]) {
                                shared++;
                                break;
                            }
                        }
                    }
                    if (shared > bestShared || (shared == bestShared && set.m_count > bestCount)) {
                        bestShared = shared;
                        bestGroup = set.m_group;
                        bestUnitCount = set.m_unitCount;
                        bestCount = set.m_count;
                        bestTexture0 = set.m_textures[0];
                        bestTexture1 = set.m_textures[1];
                        bestTexture2 = set.m_textures[2];
                        bestTexture3 = set.m_textures[3];
                    }
                }
                if (bestShared > 0) {
                    Unk_main_RenderGroup saved = *next;
                    if (bestGroup != 0) {
                        *next = *bestGroup;
                        *bestGroup = saved;
                    } else {
                        Halt();
                    }
                    current.m_unitCount = bestUnitCount;
                    current.m_count = bestCount;
                    current.m_textures[0] = bestTexture0;
                    current.m_textures[1] = bestTexture1;
                    current.m_textures[2] = bestTexture2;
                    current.m_textures[3] = bestTexture3;
                    current.m_group = next;
                    ++next;
                } else {
                    state = STATE_START;
                }
                break;
            }
        }
    }
}
