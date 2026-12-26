//@flags: fpreg
//! DllField:0x00042874 sub_DllField_00042874
#include "types.h"
#include <stddef.h>
#include "Unk_SlotTable4E34F8.h"
#include "DllField/Unk_DllField_Work42874.h"

extern "C" s32 sub_DllField_00002048(Unk_SlotTable4E34F8 *table);
extern "C" void sub_DllField_00002050(Unk_SlotTable4E34F8 *table);
extern "C" void sub_DllField_00002058(void *obj);
extern "C" s32 sub_DllField_000017B8(Unk_main_OwnerC *owner);
extern "C" s32 sub_DllField_00043380(Unk_DllField_Work42874 *work);

static __forceinline Unk_DllField_Entry42874A *GetLive(Unk_DllField_Work42874 *work, u32 i) {
    return ((Unk_DllField_Entry42874A *) (&work->m_40[i]))->m_00 != 0 ? ((Unk_DllField_Entry42874A *) (&work->m_40[i])) : 0;
}

static __forceinline void Release(Unk_DllField_Work42874 *work, u8 i) {
    sub_DllField_00001768(reinterpret_cast<Unk_main_vtable_005DDA20 *>(&work->m_14E0[i].m_08), 0);
    if (work->m_14E0[i].m_B4 != 0) {
        sub_DllField_00001768(reinterpret_cast<Unk_main_vtable_005DDA20 *>(&work->m_14E0[i].m_54), 0);
    }
    operator delete(work->m_14E0[i].m_04);
    work->m_14E0[i].m_04 = 0;
}

static __forceinline void Piece1(Unk_DllField_Work42874 *work) { for ( u32 i = 0 ; i < 0x21 ; i ++ ) { Unk_DllField_Entry42874A * p = GetLive ( work , i ) ; if ( p != 0 ) { sub_DllField_00001768 ( reinterpret_cast < Unk_main_vtable_005DDA20 * > ( & p -> m_08 ) , 1 ) ; if ( p -> m_04 != 0 ) { sub_DllField_00001768 ( reinterpret_cast < Unk_main_vtable_005DDA20 * > ( & p -> m_54 ) , 1 ) ; } p -> m_00 = 0 ; } } }
extern "C" s32 sub_DllField_00042874(Unk_DllField_Work42874 *work) {
    s32 result;
    if (sub_DllField_00002048(work->m_3C) != 0 && sub_DllField_00002048(work->m_38) != 0) {
        sub_DllField_00002050(work->m_38);
        Piece1(work);
        result = 1;
    } else {
        result = 0;
    }
    for (u32 i = 0; i < 0x22; i++) {
        if (work->m_14E0[i].m_A0 == 3) {
            Release(work, i);
            work->m_14E0[i].m_A0 = 0;
        } else if (work->m_14E0[i].m_A0 == 2) {
            result = 0;
            sub_DllField_00002058(work->m_14E0[i].m_B0);
        }
        work->m_14E0[i].m_B0 = (void *)(work->m_14E0[i].m_AC = work->m_14E0[i].m_A8 = 0);
    }
    bool all = true;
    for (u32 i = 0; i < 2; i++) {
        if (sub_DllField_000017B8(work->m_30[i]) == 0) {
            all = false;
        }
    }
    if (all) {
        result = 0;
    }
    if (sub_DllField_00043380(work) == 0) {
        result = 0;
    }
    return result;
}
