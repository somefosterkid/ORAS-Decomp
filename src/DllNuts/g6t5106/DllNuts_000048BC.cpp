//@flags: fpregO2
//! DllNuts:0x000048BC sub_DllNuts_000048BC
#include "types.h"
#include "DllNuts/Unk_DllNuts_flow_000022CC_A0.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "DllNuts/sub_DllNuts_00000580.h"
#include "DllNuts/sub_DllNuts_000002D8.h"
#include "DllNuts/sub_DllNuts_0000244C.h"
#include "DllNuts/sub_DllNuts_00002600.h"
#include "DllNuts/sub_DllNuts_00004F04.h"

static __forceinline s32 Find(u32 id, s32 none)
{
    for (u8 i = 0; i < 10; i++) {
        if (data_DllNuts_0000D064[i].m_4 == id) {
            return (s8)i;
        }
    }
    return none;
}

static __forceinline void Select(Unk_DllNuts_flow_000022CC_A0 *self, u32 id, s32 none)
{
    if ((s32)(id - 0xFFFF) != 0) {
        u8 i = Find(sub_DllNuts_00000580(&self->m_lyt, self->m_c, 0x3C, 0), none);
        if (i < 10 && self->m_entry[i].m_1C == 0) {
            self->m_184 = i;
            sub_DllNuts_0000244C(self);
            sub_DllNuts_000002D8(0x100012, 0, -1, 0);
            self->m_18 = 1;
            return;
        }
    }
    if (self->m_184 != -1) {
        self->m_entry[self->m_184].m_20 = none;
        self->m_184 = none;
    }
}
extern "C" void sub_DllNuts_000048BC(Unk_DllNuts_flow_000022CC_A0 *self, Unk_DllSparring_vtable_00019638 *arg)
{
    switch (self->m_18) {
    case 0:
        Select(self, sub_DllNuts_00000580(&self->m_lyt, self->m_c, 0x3C, 0), -1);
        break;
    case 1:
        sub_DllNuts_00002600(self, arg);
        break;
    }
    sub_DllNuts_00004F04(self);
}
