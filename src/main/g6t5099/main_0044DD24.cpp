//@flags: fpreg
//! 0x0044DD24 sub_main_0044DD24
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/Unk_sub_main_0044D848.h"
#include "main/sub_main_004CF130.h"
#include "main/sub_main_004CF058.h"
#include "main/sub_main_004CF19C.h"
#include "main/sub_main_0011E378.h"
#include "main/sub_main_0012760C.h"
#include "main/sub_main_0044E17C.h"

static __forceinline bool Has(const s32 &id, Unk_sub_main_0044D848_Owner *owner) { return sub_main_004CF130(owner, id); }

extern "C" s32 sub_main_0044DD24(Unk_sub_main_0044D848_Obj *obj) {
    if (obj->m_0 == 0) {
        return 1;
    }
    if (!Has(obj->m_10->Current().m_10, obj->m_4)) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&obj->m_1c);
    Unk_Rec8C_0012760C rec;
    sub_main_0012760C(&rec);
    rec.m_0 = 1;
    rec.m_4 = 2;
    rec.m_8 = -1;
    u32 id = obj->m_10->Current().m_10;
    if (sub_main_004CF058(obj->m_4, id) == 2) {
        rec.m_8 = sub_main_004CF19C(obj->m_4, id);
        sub_main_0011E378(obj->m_4, id, 0);
    }
    return sub_main_0044E17C(obj->m_10, &rec);
}
