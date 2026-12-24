//! 0x0040B288 sub_main_0040B288
#include "types.h"
#include "Unk_Rec8_0041641C.h"
// 0x0041641C fills the record from two words of the caller; 0x00416518 releases it
extern "C" void sub_main_0041641C(Unk_Rec8_0041641C *rec, void *owner, u32 arg);
extern "C" void sub_main_00416518(Unk_Rec8_0041641C *rec);
static __forceinline void Put(u16 v, Unk_Rec8Owner_0041641C *o) { o->m_14 = v; }
extern "C" void sub_main_0040B288(Unk_Rec8Caller_0041641C *p) {
    Unk_Rec8Owner_0041641C *o = p->m_0;
    u16 old = o->m_14;
    o->m_14 = 0;
    Unk_Rec8_0041641C rec;
    sub_main_0041641C(&rec, p->m_0, p->m_4);
    o->m_14 = old;
    u16 id = rec.Get6();
    sub_main_00416518(&rec);
    Put(id, p->m_0);
}
