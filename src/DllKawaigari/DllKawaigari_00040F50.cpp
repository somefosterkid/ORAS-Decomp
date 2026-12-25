//@flags: fpreg
//! DllKawaigari:0x00040F50 sub_DllKawaigari_00040F50
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/sub_DllKawaigari_00000248.h"
#include "DllKawaigari/sub_DllKawaigari_00000288.h"
#include "DllKawaigari/sub_DllKawaigari_00000C28.h"

extern u32 data_DllKawaigari_000E1290[];

static __forceinline void SetBit(KgHost *obj, u32 id, u32 v) {
    KgObj *p = sub_DllKawaigari_00000248(obj->m_slots[1].m_handle, id);
    p->m_flags = (p->m_flags & 0xFE) | v;
}
static __forceinline void SetFlagBits(KgHost *obj, const u32 *tbl, u32 n, u32 v) {
    for (u32 i = 0; i < n; i++) {
        SetBit(obj, tbl[i], v);
    }
}
static __forceinline s32 Body(KgHost *obj) {
    if (sub_DllKawaigari_00000C28(obj->m_obj20, obj->m_slots[1].m_handle, 0x1F) == 0) {
        return 1;
    }
    sub_DllKawaigari_00000288(obj->m_obj20, obj->m_slots[1].m_handle, 0x1F);
    SetFlagBits(obj, data_DllKawaigari_000E1290, 4, 0);
    return 0;
}
extern "C" s32 sub_DllKawaigari_00040F50(void) {
    return Body(data_DllKawaigari_0010CD64.m_48->m_2c);
}
