//@flags: fpreg
//! DllField:0x0007274C sub_DllField_0007274C
#include "types.h"
#include "DllField/Unk_DllField_0007274C.h"

extern "C" s32 sub_DllField_00003E80(Unk_DllField_0007274C_List *list);
extern "C" s32 sub_DllField_00003E88(Unk_DllField_0007274C_List *list, u16 index);
extern "C" u32 sub_DllField_000035A0(Unk_DllField_0007274C_List *list, s32 entry);
extern "C" s32 sub_DllField_00003E90(Unk_DllField_0007274C_List *list, u32 id);
extern "C" u32 sub_DllField_00003E98(Unk_DllField_0007274C_List *list, u16 id);
extern "C" s32 sub_DllField_00003450(Unk_DllField_0007274C_List *list, u16 id);
extern "C" u32 sub_DllField_00003EA0(Unk_DllField_0007274C_Holder *holder);
extern "C" u32 sub_DllField_00002850(void);
extern "C" s32 sub_DllField_00003EA8(u8 *box, u16 index, Unk_DllField_0007274C_Slot *out, s32 arg3);
extern "C" Unk_DllField_0007274C_Info *sub_DllField_000034F8(u16 id);
extern "C" s32 sub_DllField_00088F00(u32 index, Unk_DllField_0007274C_Record *out);
extern "C" s32 sub_DllField_000019F0(u8 *base, u16 index, Unk_DllField_0007274C_Record *record);
extern "C" void sub_DllField_0007295C(Unk_DllField_0007274C_Obj *obj, int arg1, int arg2, int arg3);

static __forceinline bool HasInList(Unk_DllField_0007274C_List *list, u32 target) {
    for (s32 i = 0; i < sub_DllField_00003E80(list); i++) {
        u32 id = sub_DllField_000035A0(list, sub_DllField_00003E88(list, i));
        if (sub_DllField_00003E90(list, id) != 0 && sub_DllField_00003E98(list, id) == target &&
            sub_DllField_00003450(list, id) != 0) {
            return true;
        }
    }
    return false;
}

static __forceinline bool HasInOthers(Unk_DllField_0007274C_Holder *holder, Unk_DllField_0007274C_Obj *obj, u32 target) {
    u8 *box = &holder->m_0->m_20400;
    u32 current = sub_DllField_00003EA0(holder);
    Unk_DllField_0007274C_Slot *slot = &obj->m_20c;
    for (u32 i = 0; i < sub_DllField_00002850(); i++) {
        if (i != current && sub_DllField_00003EA8(box, i, slot, 0) == 1 &&
            sub_DllField_000034F8(slot->m_2)->m_10 == target) {
            return true;
        }
    }
    return false;
}

static __forceinline bool HasInRecords(Unk_DllField_0007274C_Data *data, u32 target) {
    for (s32 i = 0; i < 0x5a; i++) {
        Unk_DllField_0007274C_Record record;
        if (sub_DllField_00088F00((u16)i, &record) != 0 && record.m_6 == target &&
            sub_DllField_000019F0(&data->m_19ddc, i, &record) != 0 && record.m_0 == 5 && record.m_c != 1) {
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllField_0007274C(Unk_DllField_0007274C_Obj *obj, u32 target) {
    sub_DllField_0007295C(obj, 0, 0xfb, HasInList(obj->m_e8->m_60->m_1c->m_190, target));
    sub_DllField_0007295C(obj, 0, 0xfd, HasInOthers(obj->m_e8->m_60->m_1c, obj, target));
    sub_DllField_0007295C(obj, 0, 0xff, HasInRecords(obj->m_e8->m_60->m_1c->m_0, target));
}
