//@flags: fpreg
//! DllUSSecretBase:0x00002D1C sub_DllUSSecretBase_00002D1C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_SBRequest.h"

extern "C" int sub_DllUSSecretBase_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" int sub_DllUSSecretBase_00000230(u32 id, Unk_SBPartTable *table);
extern "C" int sub_DllUSSecretBase_00000268(Unk_SBModelSystem *system, Unk_SBRequest *request);

static __forceinline Unk_SBGoodsEntry *FindFreeEntry(Unk_SBGoodsOwner *owner) {
    Unk_SBGoodsEntry *e = owner->m_8;
    for (u32 i = 0; i < owner->m_4; i++, e++) {
        if (e->m_14 == 0) {
            return e;
        }
    }
    return 0;
}

extern "C" u32 sub_DllUSSecretBase_00002D1C(Unk_SBGoodsOwner *owner, u16 id) {
    Unk_SBGoodsEntry *e = FindFreeEntry(owner);
    if (e == 0) {
        return 0xFF;
    }
    e->m_20 = id;
    int const &c0 = 1; e->m_14 = c0;
    Unk_SBPartTable table;
    if (!sub_DllUSSecretBase_00000230(id, &table)) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    Unk_SBRequest request;
    request.m_8 = table.m_0;
    request.m_10 = reinterpret_cast<Unk_SBHeapView *>(e->m_4.heap)->vf13();
    request.m_14 = e->m_4.heap;
    request.m_18 = e->m_4.m_4;
    request.m_1c = 0x80;
    request.m_20 = &e->m_18;
    if (!sub_DllUSSecretBase_00000268(owner->m_10, &request)) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    return e->m_0;
}
