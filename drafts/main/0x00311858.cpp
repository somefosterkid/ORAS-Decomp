//@flags: fpreg
//! 0x00311858 sub_main_00311858
#include "types.h"
#include "InlineCopy.h"
#include "nw_gfx_TextureSettings.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "proto/sub_00145334.h"
#include "nw_gfx_ResPtr.h"

using namespace nw::gfx;
extern "C" ResTextureData *sub_main_0030E5B4(nw::os::IAllocator *allocator, ResTextureData *texture);
extern "C" void sub_main_00311A38(ResTextureMapperData *mapper, nw::os::IAllocator *allocator);

// copy a texture mapper with its texture reference and its sampler
extern "C" ResTextureMapperData *sub_main_00311858(ResTextureMapperData *source, nw::os::IAllocator *allocator)
{
    ResTextureMapperData *copy;
  ResTextureMapperData * source_l = source;
  nw::os::IAllocator * allocator_l = allocator;
    ResTextureMapperData *memory = static_cast<ResTextureMapperData *>(allocator_l->Alloc(sizeof(ResTextureMapperData), 4));
    if (memory != 0) {
        copy = memory;
    } else {
        return 0;
    }
    sub_00145334(copy, source_l, sizeof(ResTextureMapperData));
    ResTextureData *texture = source_l->m_Texture.Ref().m_Data;
    if (texture != 0) {
        ResTextureData *textureCopy = sub_main_0030E5B4(allocator_l, texture);
        if (textureCopy == 0) {
            sub_main_00311A38(copy, allocator_l);
            return 0;
        }
        copy->m_Texture.SetNonNull(textureCopy);
    }
    ResModeData *sampler = StandardSamplerOrNull(source_l->m_Sampler.Ptr());
    ResModeData *const &standard = sampler;
    if (standard != 0) {
        ResModeData *samplerCopy = static_cast<ResModeData *>(allocator_l->Alloc(sizeof(ResModeData), 4));
        if (samplerCopy == 0) {
            sub_main_00311A38(copy, allocator_l);
            return 0;
        }
        *samplerCopy = *sampler;
        copy->m_Sampler.SetNonNull(samplerCopy);
        samplerCopy->m_Owner.SetNonNull(copy);
    }
    return copy;
}
