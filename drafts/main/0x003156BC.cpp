//@flags: fpreg
//! 0x003156BC sub_main_003156BC
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_003156BC.h"
extern "C" Unk_main_Res003156BC *sub_main_00306FDC(Unk_main_Alloc003156BC *alloc);
extern "C" Unk_main_Res003156BC *sub_main_0030A784(Unk_main_Alloc003156BC *alloc);
extern "C" const Mtx34 *sub_main_0017A428();
extern "C" Unk_main_Obj00316D54 *sub_main_00316D54(void *mem, Unk_main_Alloc003156BC *alloc, Unk_main_Info003156BC *info,
    Unk_main_Owner003156BC *owner, Unk_main_ResPtr003156BC a, Unk_main_ResPtr003156BC b, s32 flag, f32 value);

static __forceinline void Clear(void *dst, u32 size)
{
    u8 *p = static_cast<u8 *>(dst);
    do {
        *p++ = 0;
    } while (--size != 0);
}

static __forceinline Unk_main_Info003156BC *AllocInfo(Unk_main_Alloc003156BC *alloc, u32 size)
{
    void *data = alloc->Alloc(size, 4);
    Clear(data, size);
    return static_cast<Unk_main_Info003156BC *>(data);
}

static __forceinline Unk_main_Info003156BC * Step1(Unk_main_Owner003156BC *self, Unk_main_Alloc003156BC *alloc) {
    if (self->m_10.m_ptr == 0) {
        self->m_10.Reset(sub_main_00306FDC(alloc));
    }
    if (self->m_18.m_ptr == 0) {
        self->m_18.Reset(sub_main_0030A784(alloc));
    }
    Unk_main_Info003156BC *info = AllocInfo(alloc, sizeof(Unk_main_Info003156BC));
    info->m_bc.Set(self->m_10.m_ptr->GetData());
    info->m_c0.Set(self->m_18.m_ptr->GetData());
    return info;
}
static __forceinline bool Ask1(u32 kind) {
    if (kind == 0x80000000) {
        return true;
    }
    return false;
}

extern "C" Unk_main_Obj00316D54 *sub_main_003156BC(Unk_main_Owner003156BC *self, Unk_main_Alloc003156BC *alloc)
{
    Unk_main_Owner003156BC * self_self = self;
    Unk_main_Info003156BC *info = Step1(self, alloc);
    u32 kind = *self_self->m_10.m_ptr->GetData();
    if (kind == 0x80000000) {
        info->m_b4 = 0;
    } else if (kind == 0x20000000) {
        info->m_b4 = 2;
    } else if (kind == 0x40000000) {
        info->m_b4 = 1;
    }
    kind = *self_self->m_18.m_ptr->GetData();
    if (Ask1(kind)) {
        info->m_b8 = 1;
    } else if (kind == 0x20000000) {
        info->m_b8 = 0;
    } else if (kind == 0x40000000) {
        info->m_b8 = 2;
    }
    info->m_0 = 0x4000000A;
    info->m_4 = 0x4E465443;
    info->m_8 = 0x07010000;
    info->m_10 = 0;
    info->m_14 = 0;
    info->m_c.Set(0);
    info->m_20 = 0;
    info->m_24 = 0;
    info->m_28 = 0;
    info->m_2c = 0;
    f32 h0 = 0.0f;
    info->m_30 = 1.0f;
    info->m_34 = 1.0f;
    info->m_38 = 1.0f;
    info->m_3c = 0.0f;
    info->m_40 = 0.0f;
    info->m_44 = 0.0f;
    info->m_48 = 0.0f;
    info->m_4c = h0;
    info->m_50 = h0;
    info->m_84 = *sub_main_0017A428();
    u32 *flags18 = &info->m_18;
    *flags18 |= 1u;
    void *mem = alloc->Alloc(sizeof(Unk_main_Obj00316D54), 4);
    Unk_main_Obj00316D54 *obj = mem != 0 ? sub_main_00316D54(mem, alloc, info, self_self, self_self->m_10, self_self->m_18, 1, h0) : 0;
    obj->Init(alloc);
    return obj;
}
