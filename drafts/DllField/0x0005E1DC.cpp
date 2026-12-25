#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//@flags: fpreg
//! DllField:0x0005E1DC sub_DllField_0005E1DC
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldShareTbl.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000B38.h"

extern "C" void* sub_DllField_0008886C(void* a0);
extern "C" u32 sub_DllField_00000B28(void* a0);
extern "C" s32 sub_DllField_00000B30(void* a0, u32 a1);
extern "C" void sub_DllField_000002D8(void* a0);
extern "C" void sub_DllField_00001998(void* a0, u32 a1);
extern "C" void sub_DllField_000031A8(void* scene, FieldShareObj* obj);
extern "C" void sub_DllField_000031B0(void* scene, FieldShareObj* obj);
extern FieldShareGlob data_DllField_00142288;

extern "C" s32 sub_DllField_0005E1DC(void)
{
    FieldSysMgr* o = ((Unk_DllField_EffectWork*)sub_003FE92C())->m_0c;
    FieldMgr48* mgr = o->m_48;
    void* a0 = sub_DllField_0008886C(mgr);
    if (!data_DllField_00142288.m_0) sub_DllField_00000330(0, 0, 0);
    FieldShareMoveTbl* t = data_DllField_00142288.m_0;
    for (u32 j = 0; j < 2; j++) {
        if (t->m_5c[j]) {
            t->m_5c[j]->vf1();
            t->m_5c[j] = 0;
        }
        if (t->m_64[j]) {
            t->m_64[j]->vf1();
            t->m_64[j] = 0;
        }
        if (t->m_4c[j]) {
            sub_DllField_000002D8(t->m_4c[j]);
            t->m_4c[j] = 0;
        }
    }
    void* v = o->m_1c->m_14;
    u32 cnt = sub_DllField_00000B28(v);
    s32 n = 0;
    for (u32 i = 0; i < cnt; i++) {
        s32 e = sub_DllField_00000B30(v, i);
        if (sub_DllField_00000B38(e, 2) == 0) {
            if (t->m_84[n]) {
                void* scene = mgr->Get100()->m_34;
                sub_DllField_000031A8(scene, t->m_84[n]);
                sub_DllField_000031B0(scene, t->m_84[n]);
                if (t->m_84[n]) {
                    t->m_84[n]->vf1();
                    t->m_84[n] = 0;
                }
            }
            if (t->m_6c[n]) {
                t->m_6c[n]->vf1();
                t->m_6c[n] = 0;
            }
            if (t->m_1c[n]) {
                sub_DllField_000002D8(t->m_1c[n]);
                t->m_1c[n] = 0;
            }
            n++;
        }
    }
    sub_DllField_00001998(a0, t->m_0);
    if (data_DllField_00142288.m_0) {
        operator delete(data_DllField_00142288.m_0);
        data_DllField_00142288.m_0 = 0;
    }
    return 0;
}
