//@flags: fpreg
//! 0x0039D3A8 sub_main_0039D3A8
#include "types.h"
#include "nw_gfx_ResIterator.h"
#include "Unk_main_vtable_005DE154.h"
#include "Unk_main_small_00353EDC.h"
#include "nw_gfx_ResLocationFlags.h"

using namespace nw::gfx;

// the size by const reference: it waits in a saved register over the call for the alignment
__forceinline void *AllocAt_0039D3A8(const u32 &size, Unk_main_Heap *heap, s32 align) { return sub_0012BB30(heap, size, align, 1); }
__forceinline void *AllocAtDefault_0039D3A8(u32 size, Unk_main_Heap *heap) { return AllocAt_0039D3A8(size, heap, heap->vf7()); }

// the start and the end of the self-relative pointer table at Offset with Count entries
#define TABLE(name, Data, Elem, Offset, Count) \
    __forceinline ResTableIterator<Elem> name##Begin(const ResObject<Data> &resource) { \
        return ResTableIterator<Elem>(ResTarget<ResPtr<Elem> >(&resource.m_Data->Offset)); \
    } \
    __forceinline ResTableIterator<Elem> name##End(const ResObject<Data> &resource) { \
        return name##Begin(resource) + resource.m_Data->Count; \
    }
TABLE(Shapes, ResModelData, ResSeparateShapeData, m_ShapesOffset, m_ShapesCount)
TABLE(Sets, ResSeparateShapeData, ResPrimitiveSetPrimitivesData, m_PrimitiveSetsOffset, m_PrimitiveSetsCount)
TABLE(Prims, ResPrimitiveSetPrimitivesData, ResPrimitiveData, m_PrimitivesOffset, m_PrimitivesCount)
TABLE(Streams, ResPrimitiveData, ResIndexStreamData, m_IndexStreamsOffset, m_IndexStreamsCount)
TABLE(Attributes, ResSeparateShapeData, ResVertexAttributeData, m_VertexAttributesOffset, m_VertexAttributesCount)

// the memory location flags of a graphics file: dictionary 1 holds its textures, dictionary 0 its models
__forceinline void SetTextureFlags(const ResGraphicsFile &file, f32 flag) {
    ResDicIterator itEnd = DicEnd(file, 1);
    for (ResDicIterator it = DicBegin(file, 1); it != itEnd; ++it) {
        ResObject<ResPixelTextureData> texture = it.Value<ResPixelTextureData>();
        switch (texture.m_Data->m_TypeInfo) {
        case ResPixelTextureData::TYPE_CUBE:
        case ResPixelTextureData::TYPE_IMAGE:
            texture.m_Data->m_LocationFlag = flag;
            break;
        }
    }
}
__forceinline void SetIndexFlags(const ResGraphicsFile &file, f32 flag) {
    ResDicIterator modelEnd = DicEnd(file, 0);
    for (ResDicIterator model = DicBegin(file, 0); model != modelEnd; ++model) {
        ResTableIterator<ResSeparateShapeData> shapeEnd = ShapesEnd(model.Value<ResModelData>());
        for (ResTableIterator<ResSeparateShapeData> shape = ShapesBegin(model.Value<ResModelData>()); shape != shapeEnd; ++shape) {
            ResTableIterator<ResPrimitiveSetPrimitivesData> setEnd = SetsEnd(*shape);
            for (ResTableIterator<ResPrimitiveSetPrimitivesData> set = SetsBegin(*shape); set != setEnd; ++set) {
                ResTableIterator<ResPrimitiveData> primEnd = PrimsEnd(*set);
                for (ResTableIterator<ResPrimitiveData> prim = PrimsBegin(*set); prim != primEnd; ++prim) {
                    ResTableIterator<ResIndexStreamData> streamEnd = StreamsEnd(*prim);
                    for (ResTableIterator<ResIndexStreamData> stream = StreamsBegin(*prim); stream != streamEnd; ++stream) {
                        (*stream).m_Data->m_LocationFlag = flag;
                    }
                }
            }
        }
    }
}
__forceinline ResObject<ResSeparateShapeData> SeparateOrNull(ResObject<ResSeparateShapeData> shape) {
    if (shape.m_Data != 0 && (shape.m_Data->m_TypeInfo & ResSeparateShapeData::TYPE) != ResSeparateShapeData::TYPE) {
        shape = ResObject<ResSeparateShapeData>(0);
    }
    return shape;
}
__forceinline ResObject<ResVertexAttributeData> StreamOrNull(ResObject<ResVertexAttributeData> attribute) {
    if (attribute.m_Data != 0 && (attribute.m_Data->m_TypeInfo & ResVertexAttributeData::FLAG_VERTEX_STREAM) == 0) {
        attribute = ResObject<ResVertexAttributeData>(0);
    }
    return attribute;
}
__forceinline void SetVertexFlags(const ResGraphicsFile &file, f32 flag) {
    ResDicIterator modelEnd = DicEnd(file, 0);
    for (ResDicIterator model = DicBegin(file, 0); model != modelEnd; ++model) {
        ResTableIterator<ResSeparateShapeData> shapeEnd = ShapesEnd(model.Value<ResModelData>());
        for (ResTableIterator<ResSeparateShapeData> shape = ShapesBegin(model.Value<ResModelData>()); shape != shapeEnd; ++shape) {
            ResObject<ResSeparateShapeData> separate = SeparateOrNull(*shape);
            if (separate.m_Data != 0) {
                ResTableIterator<ResVertexAttributeData> itEnd = AttributesEnd(separate);
                for (ResTableIterator<ResVertexAttributeData> it = AttributesBegin(separate); it != itEnd; ++it) {
                    ResObject<ResVertexAttributeData> stream = StreamOrNull(*it);
                    if (stream.m_Data != 0) {
                        stream.m_Data->m_LocationFlag = flag;
                    }
                }
            }
        }
    }
}

extern "C" u32 sub_main_0039D3A8(Unk_main_vtable_005DE154 *self, Unk_main_HeapHolder *env, ResGraphicsFileData *src,
                                 const Unk_Vec12f_0039D3A8 *rec, u8 flag) {
    if (env == 0 || src == 0 || self->m_20 != 0) {
        return 0;
    }
    Unk_main_Heap *heap = env->m_4;
    ResGraphicsFile *file = static_cast<ResGraphicsFile *>(AllocAtDefault_0039D3A8(sizeof(ResGraphicsFile), heap));
    if (file != 0) {
        file->m_Data = src;
    }
    self->m_20 = file;
    self->m_38 = src;
    self->m_3c = flag;
    if (rec != 0) {
        static_cast<Unk_Vec12f_0039D3A8 &>(self->m_2c) = *rec;
    }
    SetTextureFlags(*file, self->m_2c.m_0);
    SetIndexFlags(*self->m_20, self->m_2c.m_4);
    SetVertexFlags(*self->m_20, self->m_2c.m_8);
    return 1;
}
