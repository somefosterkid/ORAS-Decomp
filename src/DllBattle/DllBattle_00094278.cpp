//! DllBattle:0x00094278 _ZN29Unk_DllBattle_vtable_000E5AC05BeginEv
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5AC0.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/Unk_DllBattle_00094278Types.h"

extern "C" const Unk_DllBattle_000DABC4_Entry data_DllBattle_000DABC4[];

static inline void SetByte(u8 &d, u8 v) { d = v; }

static __forceinline s32 CallVf34(Unk_DllBattle_vtable_000E5E8C_Poly *obj) {
    return obj ? obj->vf13() : 0;
}

static __forceinline void NotifyIfIdle(Unk_DllBattle_vtable_000E5E8C_Poly *obj, u32 i) {
    const u32 msg = i;
    const int &busy = CallVf34(obj);
    if (!busy) {
        sub_DllBattle_00000240(msg, 0, -1, 0);
    }
}

static __forceinline const Unk_DllBattle_000DABC4_Entry &Entry(u8 index) {
    return data_DllBattle_000DABC4[index];
}

static __forceinline void SendEntry(const Unk_DllBattle_000DABC4_Entry &e, gfl::grp::RenderTargetController *c) {
    sub_DllBattle_000584D4(c, e.m_08);
}

void Unk_DllBattle_vtable_000E5AC0::Begin() {
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4)) != 0) {
        u8 index = sub_DllBattle_00001BA0(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4));
        sub_DllBattle_00001708(m_f8, index);
        sub_DllBattle_000584D4(m_ec, Entry(index).m_08);
        return;
    }
    if (sub_DllBattle_00001BA8(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4)) != 0) {
        u8 index = sub_DllBattle_00001BB0(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4));
        const Unk_DllBattle_000DABC4_Entry *entry = &data_DllBattle_000DABC4[index];
        SetByte(m_e8, entry->m_00);
        SetByte(m_fe, entry->m_0e);
        SetByte(m_fc, 1);
        SetByte(m_fd, 2);
        sub_DllBattle_00001610(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4));
        return;
    }
    if (sub_DllBattle_00001BB8(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4)) == 0) {
        if (sub_DllBattle_00000248(pad, 0x20, 0) != 0) {
            if (sub_DllBattle_000016D0(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4), 3) != 0) {
                sub_DllBattle_00001BC8(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4), 3);
            }
        } else if (sub_DllBattle_00000248(pad, 0x10, 0) != 0) {
            u8 index = sub_DllBattle_00001D68(m_f8);
            if (sub_DllBattle_000016D0(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4), index) != 0) {
                sub_DllBattle_00001BC8(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4), index);
            }
        } else if (sub_DllBattle_00001B80(reinterpret_cast<Unk_DllBattle_vtable_000E5BC8_Poly *>(m_f4)) == 0 &&
                   sub_DllBattle_00001BD0(m_f8) == -3) {
            u8 index = sub_DllBattle_00001D68(m_f8);
            SendEntry(Entry(index), m_ec);
            NotifyIfIdle(m_20, 0x6000F);
        }
    }
}
