//@flags: fpreg
//! DllSequence:0x000017A8 sub_DllSequence_000017A8
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllSequence/Unk_SeqCameraSetup.h"

extern "C" Unk_main_vtable_005DD6F8 *sub_DllSequence_00000250(void *mem, void *heap, u32 arc, u32 mode);
extern "C" u32 sub_DllSequence_00000258(Unk_main_vtable_005DD6F8 *file, s32 index);
extern "C" void *sub_DllSequence_00000260(void *heap, u32 size, s32 align);
extern "C" void sub_DllSequence_00000268(Unk_main_vtable_005DD6F8 *file, s32 index, void *dst);
extern "C" u32 sub_DllSequence_00000270(void *data);
extern "C" void sub_DllSequence_00000278(void *src, void *dst, s32 a2);
extern "C" void sub_DllSequence_00000280(void *allocation);
extern "C" void sub_DllSequence_00000288(Unk_SeqCameraResource *res, void *data);
extern "C" void *sub_DllSequence_00000290(Unk_SeqCameraResource *res, s32 index);
extern "C" void sub_DllSequence_00000298(Unk_SeqCameraResource *res);
extern "C" void sub_DllSequence_000002A0(Unk_SeqCamera *camera, void *data, void *heap, s32 a3, s32 a4);
extern "C" u32 *sub_DllSequence_000002A8(u32 size, void *heap);
extern "C" void sub_DllSequence_000002B0(void *a0, s32 count);
extern "C" void sub_DllSequence_000002B8(Unk_SeqCamera *camera, f32 v);
extern "C" void sub_DllSequence_000002C0(u32 *a0, u32 *a1, u32 *a2);
extern "C" Unk_SeqCamera *sub_DllSequence_00000D54(void *mem);
extern "C" u8 data_DllSequence_0001572C[];

static __forceinline void SetupEntries(Unk_SeqCamera *camera, s32 count, void *heap) {
    if (count != 0) {
        camera->m_174 = sub_DllSequence_000002A8(count * sizeof(u32), heap);
        sub_DllSequence_000002B0(data_DllSequence_0001572C, count);
        for (int i = 0; i < count; ++i) {
            camera->m_174[i] = 0;
        }
    }
}

static __forceinline void Load(Unk_SeqCamera *camera, void *data, void *heap) {
    sub_DllSequence_000002A0(camera, data, heap, 0, 0);
    {
        s32 count = camera->m_26;
    if (count != 0) {
        camera->m_174 = sub_DllSequence_000002A8(count * sizeof(u32), heap);
        sub_DllSequence_000002B0(data_DllSequence_0001572C, count);
        for (int i = 0; i < count; ++i) {
            camera->m_174[i] = 0;
        }
    }
    }
}

static __forceinline Unk_main_vtable_005DD6F8 * Step1(Unk_SeqCameraContext * &context, u32 arc_c) {
    Unk_main_vtable_005DD6F8 *file = (Unk_main_vtable_005DD6F8 *)sub_DllSequence_00000248(sizeof(Unk_main_vtable_005DD6F8), context->m_0);
    if (file != 0) {
        file = sub_DllSequence_00000250(file, context->m_0, arc_c, 1);
    }
    return file;
}
extern "C" void sub_DllSequence_000017A8(Unk_SeqCameraContext *context, Unk_SeqCameraOwner *owner, u32 arc, s32 index, s32 mode, s32 compressed) {
    Unk_SeqCameraOwner* owner_c64;
    Unk_SeqCameraWork *work = new (context->m_0) Unk_SeqCameraWork;
    owner_c64 = owner;
    work->m_c = owner_c64;
    Unk_SeqCamera *camera = (Unk_SeqCamera *)sub_DllSequence_00000248(sizeof(Unk_SeqCamera), context->m_0);
    if (camera != 0) {
        camera = sub_DllSequence_00000D54(camera);
    }
    work->m_8 = camera;
    Unk_main_vtable_005DD6F8 *file = Step1(context, arc);
    work->m_0 = sub_DllSequence_00000260(context->m_0, sub_DllSequence_00000258(file, index), 0x80);
    sub_DllSequence_00000268(file, index, work->m_0);
    void * h0 = work->m_0;
    if (compressed == 0) {
        work->m_4 = h0;
    } else {
        void *data = sub_DllSequence_00000260(context->m_0, sub_DllSequence_00000270(work->m_0), 0x80);
        sub_DllSequence_00000278(work->m_0, data, 0);
        sub_DllSequence_00000280(work->m_0);
        work->m_0 = data;
        {
            Unk_SeqCameraResource res;
            sub_DllSequence_00000288(&res, data);
            work->m_4 = sub_DllSequence_00000290(&res, 0);
            sub_DllSequence_00000298(&res);
        }
    }
    {
        s32 h1 = 0;
        Unk_SeqCamera *camera = work->m_8;
        void *data = work->m_4;
        void *heap = context->m_0;
        sub_DllSequence_000002A0(camera, data, heap, h1, h1);
        {
            s32 count = camera->m_26;
            if (count != h1) {
                camera->m_174 = sub_DllSequence_000002A8(count * sizeof(u32), heap);
                sub_DllSequence_000002B0(data_DllSequence_0001572C, count);
                for (int i = 0; i < count; ++i) {
                    camera->m_174[i] = h1;
                }
            }
        }
    }
    work->m_8->vf6(mode + 2);
    sub_DllSequence_000002B8(work->m_8, 1.0f);
    work->m_8->m_128 = 0.0f;
    work->m_8->m_140 |= 0x10;
    work->m_c->vf16(work->m_8);
    u32 * arg1_0 = &context->m_8;
    u32 * arg1_1 = &context->m_c;
    sub_DllSequence_000002C0(arg1_0, arg1_1, &work->m_10);
    delete file;
}
