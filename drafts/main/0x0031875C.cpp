//@flags: fpreg
//! 0x0031875C sub_main_0031875C
#include "types.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResPtr.h"
using namespace nw::gfx;

template <typename T> static __forceinline void SetT(ResPtr<T> &field, const T *target) {
    field.m_Offset = target == 0 ? 0 : static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(&field));
}

template <typename T> static __forceinline void SetE(ResPtr<T> &field, const T *target) {
    if (target == 0) {
        field.m_Offset = 0;
    } else {
        field.m_Offset = static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(&field));
    }
}

template <typename T> static __forceinline void SetN(ResPtr<T> &field, const T *target) {
    s32 *at = &field.m_Offset;
    if (target == 0) {
        *at = 0;
    } else {
        *at = static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(at));
    }
}

template <typename T> static __forceinline T *GetI(ResPtr<T> &field) {
    if (field.m_Offset == 0) {
        return 0;
    }
    return reinterpret_cast<T *>(reinterpret_cast<u8 *>(&field) + field.m_Offset);
}

template <typename T> static __forceinline T *GetO(ResPtr<T> *field) {
    return ResOffsetOnce<T>(&field->m_Offset);
}

static __forceinline void CopyTyped(ResTypedData &from, ResTypedData &object) {
    object = from;
    SetN(object.m_Part0C, from.m_Part0C.Ref().m_Data);
    SetE(object.m_Part04, GetI(from.m_Part04));
    SetE(object.m_Part08, GetO(&from.m_Part08));
}

static __forceinline void Piece1(ResGroupData *const &source, ResTypedData *object) { CopyTyped(*source->m_Object.Handle().m_Data, *object); }
extern "C" ResGroupCopy sub_main_0031875C(CopyContext *context, nw::os::IAllocator *allocator, ResGroupData *source) {
    Result result;
    void *memory = allocator->Alloc(sizeof(ResGroupData), 4);
    ResGroupData *copy = static_cast<ResGroupData *>(memory);
    if (copy != 0) {
        *copy = *source;
    }
    ResGroupData *copy_s = copy;
    if (copy_s == 0) {
        result.SetFailure();
        return ResGroupCopy(0, result);
    }
    ResGroupData * copy_in = copy_s;
    ResTypedData *object = static_cast<ResTypedData *>(allocator->Alloc(sizeof(ResTypedData), 4));
    if (object == 0) {
        result.SetFailure();
        allocator->Free(copy_in);
        return ResGroupCopy(0, result);
    }
    Piece1(source, object);
    copy_in->m_Signature = static_cast<u8>(source->m_Signature);
    copy_in->m_Size = static_cast<u8>(source->m_Size);
    SetT(copy_in->m_Object, object);
    return ResGroupCopy(copy_in, result);
}
