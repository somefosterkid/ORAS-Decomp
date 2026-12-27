//@flags: fpreg
//! DllBattle:0x000295E0 sub_DllBattle_000295E0
#include "types.h"
#include "DllBattle/Unk_DllBattle_000295E0.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00051104(void *handle);

static __forceinline bool IsUsed(const Unk_DllBattle_000295E0_Obj *obj, u8 slot) {
    if (slot < 11) {
        return obj->m_used[slot] != 0;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return false;
}

static __forceinline void ClearSlot(Unk_DllBattle_000295E0_Obj *obj, u8 slot) {
    u8 slot_s = slot;
    obj->m_handle[slot] = 0;
    obj->m_packed[slot_s] = Unk_DllBattle_000295E0_Packed();
    obj->m_64[slot_s] = 0;
    obj->m_count[slot_s] = 0;
    obj->m_used[slot_s] = 0;
    for (u32 k = 0; k < 10; k++) {
        obj->m_list[slot_s][k] = 0x1F;
    }
}

static __forceinline u32 GetValue(const Unk_DllBattle_000295E0_Packed &p) {
    if (p.m_kind == 3) {
        return p.m_value3;
    }
    if (p.m_kind == 4) {
        return p.m_value4;
    }
    return 0x1F;
}

static __forceinline void SetValue(Unk_DllBattle_000295E0_Packed &p, u8 value) {
    if (p.m_kind == 3) {
        p.m_value3 = value;
    } else if (p.m_kind == 4) {
        p.m_value4 = value;
    }
}

extern "C" void sub_DllBattle_000295E0(Unk_DllBattle_000295E0_Obj *obj, u8 value) {
    for (u32 i = 0; i < 11; i++) {
        if (IsUsed(obj, i)) {
            for (u32 j = 0; j < obj->m_count[i]; j++) {
                bool h0 = obj->m_list[i][j] == value;
                if (h0) {
                    for (; j < 9; j++) {
                        obj->m_list[i][j] = obj->m_list[i][j + 1];
                    }
                    obj->m_list[i][j] = 0x1F;
                    if (--obj->m_count[i] == 0) {
                        if (obj->m_handle[i] != 0) {
                            sub_DllBattle_00051104(obj->m_handle[i]);
                            obj->m_handle[i] = 0;
                        }
                        ClearSlot(obj, i);
                    } else if (GetValue(obj->m_packed[i]) == value) {
                        SetValue(obj->m_packed[i], obj->m_list[i][0]);
                    }
                    break;
                }
            }
        }
    }
}
