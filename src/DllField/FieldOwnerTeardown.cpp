//@flags: fpreg
#include "DllField/FieldOwnerTeardown.h"
#include "proto/sub_003AA244.h"

//! DllField:0x00089840 sub_DllField_00089840
void sub_DllField_00089840(FieldOwner* o, s32 full)
{
    s32 full_c = full;
    if (o->m_8C != 0) {
        for (u32 i = 0; i < o->m_90; i++)
            sub_DllField_00091B1C((FieldOwnerEntry*)((u8*)o->m_8C + i * sizeof(FieldOwnerEntry)));
        if (o->m_8C != 0) {
            sub_DllField_00001760(o->m_8C, &sub_DllField_00016A9C);
            o->m_8C = 0;
        }
        FieldOwnerWorker* w;
        do {
            w = o->m_0C;
            sub_DllField_000040E0(w->m_30);
        } while (sub_DllField_000040E8(w->m_30->m_64) != 0);
        if (o->m_9C != 0) {
            delete o->m_9C;
            o->m_9C = 0;
        }
        sub_003AA244(o->m_98);
        o->m_0C = 0;
    }
    if (full_c != 0 && o->m_94 != 0) {
        sub_DllField_000277E4(o);
        if (o->m_14 != 0)
            o->m_14 = 0;
        if (o->m_10 != 0) {
            delete o->m_10;
            o->m_10 = 0;
        }
        o->m_A0 = 0;
        o->m_94 = 0;
    }
}
