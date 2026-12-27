//@flags: fpreg
//! 0x0030FCC4 sub_main_0030FCC4
#include <new>
#include "types.h"
#include "main/Unk_Res0030FCC4.h"
extern "C" void sub_main_002FD190(Unk_Obj0030FCC4 *obj);
extern "C" u32 sub_main_004B6118(Unk_Obj0030FCC4 *obj);
extern "C" s32 sub_main_004B5884(Unk_Obj0030FCC4 *obj, void *buf, u32 size);
extern "C" void sub_main_00311368(Unk_Elem0030FCC4 *elem, Unk_Allocator0030FCC4 *alloc);

static __forceinline Unk_Res0030FCC4 *Cast(Unk_Res0030FCC4 *p) {
    if (p && (p->m_flags & 0x80000002) == 0x80000002)
        return p;
    return 0;
}

static __forceinline s32 Step1(Unk_Allocator0030FCC4 *alloc, Unk_Res0030FCC4 *src) {
    const s32 result = 0;
    Unk_Res0030FCC4 *res = Cast(src);
    if (res->Table()[0] == 0) {
        res->m_44 = alloc;
        for (s32 j = 0; j < res->m_20; j++) {
            res->Table()[j] = src;
        }
        void *mem = alloc->Alloc(sizeof(Unk_Obj0030FCC4), 4);
        Unk_Res0030FCC4 * res_in_2 = res;
        Unk_Obj0030FCC4 *obj = new (mem) Unk_Obj0030FCC4(res_in_2->m_1c.Get());
        res->m_40 = obj;
        sub_main_002FD190(obj);
        u32 size = sub_main_004B6118(obj);
        void *buf = alloc->Alloc(size, 4);
        res->m_3c = sub_main_004B5884(obj, buf, size);
        res->m_38 = buf;
        for (s32 i = 0; i < res->m_28; i++) {
            s32 c = res->Elem(i).m_data->m_c;
            Unk_Res0030FCC4 * res_in_3 = res;
Unk_Res0030FCC4 *second = 0;
            Unk_Res0030FCC4 * res_in = res_in_3;
            Unk_Res0030FCC4 *first = res_in_3->Table()[c];
            s32 index = res_in->Elem(i).m_data->m_10;
            if (index >= 0 && index < res_in->m_30) {
                second = res_in->Table()[index];
            }
            res_in->Elem(i).m_data->m_4 = first;
            res_in->Elem(i).m_data->m_8 = second;
            Unk_Elem0030FCC4 elem = res_in->Elem(i);
            sub_main_00311368(&elem, alloc);
        }
    }
    return result;
}
extern "C" s16 sub_main_0030FCC4(Unk_Allocator0030FCC4 *alloc, Unk_Res0030FCC4 *src) {
    Unk_Res0030FCC4 * h0 = src;
    return Step1(alloc, h0);
}
