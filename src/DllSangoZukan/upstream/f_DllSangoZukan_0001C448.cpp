// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0001C448.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_0001C448.h"

extern "C" {
void f_DllSangoZukan_00000180(void* p);
void f_DllSangoZukan_000001E8(void* p);
void f_DllSangoZukan_00000220(void* p);
void f_DllSangoZukan_000003F0(void* layouts, void* layout);
void f_DllSangoZukan_000003F8(void* layouts, void* res);
void f_DllSangoZukan_00000C78(void* p);
void* f_DllSangoZukan_00000C80(void* p);
u32 f_DllSangoZukan_00000C88();
void f_DllSangoZukan_00000C90();
void f_DllSangoZukan_000145E8(void* p);
void f_DllSangoZukan_000152BC(void* p, u32 a);
}
//! DllSangoZukan:0x0001C448 f_DllSangoZukan_0001C448
template <class T> static inline void Delete(T*& p) { if (p) { delete p; p = 0; } }
extern "C" u32 f_DllSangoZukan_0001C448(Unk_DllSangoZukan_EndDrum* me) {
    switch (me->m_state) {
    case 0:
        f_DllSangoZukan_000145E8(me);
        if (me->unk_2F3 != 0 && me->unk_2F3 != 5) {
            break;
        }
        if (me->unk_2C8) {
            me->unk_2C8->m_state = 6;
        }
        if (me->unk_2CC) {
            me->unk_2CC->unk_3984 = 0;
            me->unk_2CC->m_state = 6;
        }
        if (me->unk_2E4) {
            me->unk_2E4->m_state = 6;
        }
        if (me->unk_2E8) {
            me->unk_2E8->m_state = 6;
        }
        me->m_state++;
    case 1: {
        bool done = true;
        if (me->unk_2C8 && me->unk_2C8->m_state) {
            done = false;
        }
        if (me->unk_2CC && me->unk_2CC->m_state) {
            done = false;
        }
        if (me->unk_2E4 && me->unk_2E4->m_state) {
            done = false;
        }
        if (me->unk_2E8 && me->unk_2E8->m_state) {
            done = false;
        }
        if (!done) {
            break;
        }
        Delete(me->unk_2E8);
        Delete(me->unk_2E4);
        Delete(me->unk_2CC);
        Delete(me->unk_2C8);
        f_DllSangoZukan_00000220(me->unk_2DC);
        f_DllSangoZukan_00000220(me->unk_2D8);
        me->unk_2D8 = 0;
        me->unk_2DC = 0;
        f_DllSangoZukan_000152BC(me, 1);
        me->m_state++;
    }
    case 2:
        me->unk_284->unk_2C->SetMode(false);
        Delete(me->unk_320);
        if (me->unk_324) { f_DllSangoZukan_000001E8(me->unk_324); me->unk_324 = 0; }
        Delete(me->unk_330);
        f_DllSangoZukan_00000C78(me->unk_2BC);
        if (me->unk_2C0) {
            f_DllSangoZukan_000001E8(f_DllSangoZukan_00000C80(me->unk_2C0));
            me->unk_2C0 = 0;
        }
        f_DllSangoZukan_00000C78(me->unk_2A8);
        if (me->unk_2AC) {
            f_DllSangoZukan_000001E8(f_DllSangoZukan_00000C80(me->unk_2AC));
            me->unk_2AC = 0;
        }
        f_DllSangoZukan_000003F0(me->unk_284->unk_1C->unk_50, me->unk_2BC);
        me->unk_2BC = 0;
        f_DllSangoZukan_000003F0(me->unk_284->unk_1C->unk_50, me->unk_2A8);
        me->unk_2A8 = 0;
        f_DllSangoZukan_000003F0(me->unk_284->unk_1C->unk_50, me->unk_2A4);
        me->unk_2A4 = 0;
        f_DllSangoZukan_000003F8(me->unk_284->unk_1C->unk_50, me->unk_2A0);
        me->unk_2A0 = 0;
        if (me->unk_29C) {
            f_DllSangoZukan_00000180(me->unk_29C);
            me->unk_29C = 0;
        }
        me->m_state++;
    case 3:
        if (f_DllSangoZukan_00000C88()) {
            break;
        }
        f_DllSangoZukan_00000C90();
        me->m_state++;
        me->unk_354 = 0;
    case 4:
        me->NextStep();
        return 0;
    }
    return 1;
}
