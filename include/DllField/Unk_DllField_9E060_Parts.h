#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_9E060_PARTS_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_9E060_PARTS_H
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_DllField_9E060.h"
#include "DllField/Unk_DllField_ModelSlots_0008D480.h"
#include "DllField/Unk_DllField_NutsHost.h"
#include "DllField/Unk_sub_DllField_0001FDE8.h"
#include "DllField/sub_DllField_00000330.h"

// the objects DllField 0x0009D7B4 makes for the field
extern "C" void *sub_DllField_00000F80(Unk_DllField_MapBlockArc *arc, u32 id);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);

inline void *Unk_DllField_9E060_Args::GetFile(u32 id)
{
    return sub_DllField_00000F80(&m_84, id);
}

inline u16 Unk_DllField_9E060_MapIds::Get(u32 i) const
{
    if (i < 4) {
        return m_28[i];
    }
    sub_DllField_00000330(0, 0, 0);
    return 0xffff;
}
// 0x28 bytes, constructor DllField 0x0001FDE8
struct Unk_DllField_0001FDE8 : public Unk_DllField_Owner_0001FDE8 {
    Unk_DllField_0001FDE8(Unk_DllField_Ctx_0001FDE8 *ctx, s32 arg, s32 value, void *file);
};
// 0x24 bytes, made by DllField 0x0009D7B4: two 0x1D4 byte objects (constructor main 0x00138C78)
struct Unk_DllField_000012B8 {
    Unk_DllField_000012B8();
    u8 m_0[0x1D4];
};
extern "C" void sub_DllField_00004BD8(Unk_DllField_000012B8 *self, f32 x, f32 y, f32 z);
struct Unk_DllField_9E060_Part16c {
    s32 m_0;
    Unk_DllField_Ctx_0001FDE8 *m_4;
    s32 m_8;
    Unk_DllField_000012B8 *m_c;
    Unk_DllField_000012B8 *m_10;
    u8 m_14[0x1C - 0x14];
    bool m_1c;
    u8 m_1d;
    bool m_1e;
    void *m_20;
    Unk_DllField_9E060_Part16c(Unk_DllField_Ctx_0001FDE8 *ctx, s32 arg, s32 value, void *file)
    {
        m_4 = ctx;
        m_0 = value;
        m_8 = arg;
        m_1c = false;
        m_1e = false;
        m_20 = file;
        Unk_main_Heap *heap = ctx->m_4;
        m_c = new (heap) Unk_DllField_000012B8;
        sub_DllField_00004BD8(m_c, 0.0f, 1.0f, 0.0f);
        m_10 = new (heap) Unk_DllField_000012B8;
        sub_DllField_00004BD8(m_10, 0.0f, 1.0f, 0.0f);
    }
};
// 0x14 bytes, made by DllField 0x0009D7B4
struct Unk_DllField_9E060_Part108 {
    Unk_DllField_9E060 *m_0;
    Unk_main_Heap *m_4;
    Unk_DllField_9E060_Owner *m_8;
    Unk_DllField_9E060_Info *m_c;
    u32 *m_10;
    Unk_DllField_9E060_Part108(Unk_DllField_9E060 *owner) : m_0(owner)
    {
        Unk_DllField_9E060_Owner *system = owner->m_60;
        m_8 = system;
        Unk_DllField_9E060_Info *info = system->m_1c;
        m_c = info;
        m_10 = &info->m_0->m_197d8;
        m_4 = sub_DllField_00000278(8)->GetHandle34();
    }
};
#endif
