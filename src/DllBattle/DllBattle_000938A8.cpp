//! DllBattle:0x000938A8 _ZN29Unk_DllBattle_vtable_000E5A9C5BeginEv
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/Unk_DllBattle_DAA98.h"


static __forceinline const Unk_DllBattle_DAA98 &Entry(u8 index) {
    return data_DllBattle_000DAA98[index];
}

static __forceinline s32 CallVf34(Unk_DllBattle_vtable_000E5E8C_Poly *obj) {
    return obj ? obj->vf13() : 0;
}

static __forceinline void PlayIfIdle(Unk_DllBattle_vtable_000E5E8C_Poly *obj, u32 i) {
    const u32 id = i;
    const int &jt0 = CallVf34(obj);
    if (!jt0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

static __forceinline void SendEntry(const Unk_DllBattle_DAA98 &e, Unk_0014D580 *c) {
    sub_DllBattle_000584D4(c, e.m_08);
}

static inline void SetByte(u8 &d, u8 v) { d = v; }

void Unk_DllBattle_vtable_000E5A9C::Begin() {
    u8 index;
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0))) {
        index = sub_DllBattle_00001BA0((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0));
        sub_DllBattle_00001708(m_f4, index);
        sub_DllBattle_000584D4(m_e8, Entry(index).m_08);
    } else if (sub_DllBattle_00001BA8((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0))) {
        const Unk_DllBattle_DAA98 &entry = Entry(sub_DllBattle_00001BB0((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0)));
        SetByte(m_e4, entry.m_00);
        SetByte(m_fa, entry.m_0e);
        SetByte(m_f8, 1);
        SetByte(m_f9, 2);
        sub_DllBattle_00001610((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0));
    } else if (!sub_DllBattle_00001BB8((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0))) {
        if (sub_DllBattle_00000248(pad, 0x20, 0)) {
            if (sub_DllBattle_000016D0((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0), 2)) {
                sub_DllBattle_00001BC8((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0), 2);
            }
        } else if (sub_DllBattle_00000248(pad, 0x10, 0)) {
            index = sub_DllBattle_00001D68(m_f4);
            if (sub_DllBattle_000016D0((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0), index)) {
                sub_DllBattle_00001BC8((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0), index);
            }
        } else if (!sub_DllBattle_00001B80((Unk_DllBattle_vtable_000E5BC8_Poly *)(m_f0)) && sub_DllBattle_00001BD0(m_f4) == -3) {
            SendEntry(Entry(sub_DllBattle_00001D68(m_f4)), m_e8);
            PlayIfIdle(m_20, 0x6000F);
        }
    }
}
