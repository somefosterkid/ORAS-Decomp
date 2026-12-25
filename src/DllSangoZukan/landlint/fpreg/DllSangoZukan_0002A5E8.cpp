//@flags: fpreg
//! DllSangoZukan:0x0002A5E8 sub_DllSangoZukan_0002A5E8
#include "types.h"
#include "InlineCopy.h"
#include "DllSangoZukan/Unk_DllSangoZukan_2A5E8.h"

extern "C" u32 sub_DllSangoZukan_00000248(const u8 *data);
extern "C" void *sub_DllSangoZukan_00000250(u32 heap, u32 size, int align);
extern "C" void sub_DllSangoZukan_00000258(const u8 *data, u32 src, void *dst, u32 model);
extern "C" u32 sub_DllSangoZukan_00000470(Unk_DllSangoZukan_Req2A5E8 *req);
extern "C" void sub_DllSangoZukan_00000A40(Unk_DllSangoZukan_TexMap2A5E8 *texMap);
extern "C" Unk_DllSangoZukan_TexMap2A5E8 *sub_DllSangoZukan_00000A48(Unk_DllSangoZukan_Material2A5E8 *material);
extern "C" void sub_DllSangoZukan_00000A50(Unk_DllSangoZukan_TexInfo2A5E8 *out, void *data, u32 size, u32 format);
extern "C" void sub_DllSangoZukan_00000A58(Unk_DllSangoZukan_TexMap2A5E8 *texMap);
extern "C" Unk_DllSangoZukan_TexMap2A5E8 *sub_DllSangoZukan_00000A60(Unk_DllSangoZukan_Material2A5E8 *material);
extern "C" void sub_DllSangoZukan_00000C28(void *handle, u32 id, Unk_DllSangoZukan_File2A5E8 *file);

static __forceinline void SetTexture(Unk_DllSangoZukan_TexMap2A5E8 &texMap, const Unk_DllSangoZukan_TexInfo2A5E8 &info)
{
    texMap.m_f.m_0 = info.m_0;
    texMap.m_f.m_4 = info.m_4;
    texMap.m_f.m_8 = info.m_8;
    texMap.m_f.m_a = info.m_a;
    texMap.m_f.m_c = info.m_c;
    texMap.m_f.m_e = info.m_e;
    texMap.m_f.m_format = info.m_10;
    sub_DllSangoZukan_00000A58(&texMap);
}

extern "C" void sub_DllSangoZukan_0002A5E8(Unk_DllSangoZukan_Anim2A5E8 *anim, u32 heap, u32 model,
                                           Unk_DllSangoZukan_Req2A5E8 *req, void **out0,
                                           Unk_DllSangoZukan_TexInfo2A5E8 *out1, Unk_DllSangoZukan_Pane2A5E8 *pane,
                                           int index, int frame)
{
    int index_s = index;
    Unk_DllSangoZukan_TexMap2A5E8 texMap;
    int frame_in = frame;
    sub_DllSangoZukan_00000A40(&texMap);
    if (pane->GetMaterialNum() > (u32)index_s) {
        Unk_DllSangoZukan_Material2A5E8 *material = pane->GetMaterial(index);
        Unk_DllSangoZukan_TexInfo2A5E8 info;
        if ((material->m_30 & 3) > (u32)frame_in) {
            const u8 *data;
            u32 src;
            CopyBlockTo<f32, 8>(texMap.m_raw, sub_DllSangoZukan_00000A48(material)[frame_in].m_raw);
            Unk_DllSangoZukan_Req2A5E8 key = *req;
            key.m_loop = 0;
            u32 id = sub_DllSangoZukan_00000470(&key);
            Unk_DllSangoZukan_Arc2A5E8 *arc = anim->m_10;
            if (arc->m_4 == 3 && arc->m_18 != 0 && arc->m_1c <= id && id <= arc->m_20) {
                Unk_DllSangoZukan_File2A5E8 file;
                sub_DllSangoZukan_00000C28(arc->m_14, id, &file);
                s32 v_h = (file.m_8 - arc->m_2c); data = arc->m_18 + v_h;
                src = file.m_0;
            }
            u32 size = sub_DllSangoZukan_00000248(data);
            void *buffer = sub_DllSangoZukan_00000250(heap, size, 0x80);
            sub_DllSangoZukan_00000258(data, src, buffer, model);
            sub_DllSangoZukan_00000A50(&info, buffer, size, 0x02010000);
            SetTexture(texMap, info);
            CopyBlockTo<f32, 8>(sub_DllSangoZukan_00000A60(material)[frame_in].m_raw, texMap.m_raw);
            material->m_4d &= 0xfb;
            *out0 = buffer;
            if (out1 != 0) {
                *out1 = info;
            }
        }
    }
}
