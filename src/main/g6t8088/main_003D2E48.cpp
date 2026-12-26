//@flags: fpreg
//! 0x003D2E48 sub_main_003D2E48
#include "types.h"
#include "main/Unk_main_003D2E48_Group.h"
void sub_00126174(int a, int b, int c);   // return-only (removed by the linker)
extern "C" Unk_003D2E48_Member *sub_main_003B63DC(Unk_003D2E48_Members *members, u32 index);
extern "C" s32 sub_main_004D3024(Unk_003D2E48_Member *member, s32 kind);
extern "C" s32 sub_main_004D347C(Unk_003D2E48_Member *member, s32 id);
static inline bool Has(Unk_003D2E48_Members *const &members, u32 index, const s32 &id) {
    Unk_003D2E48_Member *member = sub_main_003B63DC(members, index);
    return !sub_main_004D3024(member, 2) && sub_main_004D347C(member, id);
}
extern "C" s32 sub_main_003D2E48(Unk_main_003D2E48_Group *self, s32 index, s32 id) {
    Unk_003D2E48_Members *members = self->m_14;
    if (index == -1) {
        u32 count = members->GetCount();
        s32 found = -1;
        for (u32 i = 0; i < count; i++) {
            if (Has(members, i, id)) {
                found = i; break;
            }
        }
        return found;
    }
    if ((u32)index >= members->GetCount() || index < 0) {
        sub_00126174(0, 0, 0);
        return -1;
    }
    if (Has(members, index, id)) {
        return index;
    }
    return -1;
}
