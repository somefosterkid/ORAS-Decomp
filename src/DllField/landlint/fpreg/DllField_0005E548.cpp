//@flags: fpreg
//! DllField:0x0005E548 sub_DllField_0005E548
#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "HeapNew.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldShareTbl.h"
#include "DllField/Unk_DllField_0005EE28.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000B28.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_000029F8.h"
#include "DllField/sub_DllField_00001988.h"
#include "DllField/sub_DllField_000031B8.h"

extern FieldShareGlob data_DllField_00142288;

extern "C" s32 sub_DllField_0005E548(void)
{
    FieldSysMgr* o = sub_DllField_00001048()->m_0c;
    FieldMgr48* mgr = o->m_48;
    void* a0 = sub_DllField_0008886C(mgr);
    Unk_main_Heap* heap = (Unk_main_Heap*)((Unk_DllField_5EE28_Field*)mgr)->m_env.m_heap;
    Unk_DllField_5EE28_Source* source = ((Unk_DllField_5EE28_Field*)mgr)->m_env.m_source;
    FieldShareTbl* t = new (heap) FieldShareTbl();
    t->m_80 = 0;
    for (s32 k = 0; k < 6; k++) {
        t->m_34[k] = 0;
        t->m_1c[k] = 0;
    }
    t->m_0 = 0x5b;
    if (sub_DllField_000029F8(a0, t->m_0) == 0) {
        t->m_80 = 1;
        sub_DllField_00001988(a0, heap, t->m_0, 0);
    }
    void* v = o->m_1c->m_14;
    u32 cnt = sub_DllField_00000B28(v);
    s32 n = 0;
    for (u32 i = 0; i < cnt; i++) {
        Unk_main_CueReader *e = sub_DllField_00000B30(static_cast<Unk_main_EventPlayer *>(v), i);
        if (sub_DllField_00000B38(e, 2) == 0) {
            t->m_4[n] = sub_DllField_000031B8(e, 0, 0);
            Unk_DllField_5EE28_Req req;
            req.m_4 = t->m_0;
            req.m_8 = t->m_4[n];
            req.m_10 = source->v13();
            req.m_source18 = source->v13();
            req.m_size1C = 0x80;
            req.m_data20 = (u32*)&t->m_34[n];
            req.m_data24 = &t->m_4c[n];
            req.m_flagC = 1;
            sub_DllField_00001358(a0, &req);
            n++;
        }
    }
    if (data_DllField_00142288.m_4) sub_DllField_00000330(0, 0, 0);
    data_DllField_00142288.m_4 = t;
    return 0;
}
