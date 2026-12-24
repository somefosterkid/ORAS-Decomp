//@flags: O2
//! DllBattleVideoSave:0x00001200 sub_DllBattleVideoSave_00001200
#include "types.h"
#include "DllBattleVideoSave/VideoSave.h"
extern "C" void sub_DllBattleVideoSave_00000258(Unk_DllBattleVideoSave_Obj *, int, int, s32);
extern "C" void sub_DllBattleVideoSave_00000338(void *, int);
extern "C" u64 sub_DllBattleVideoSave_00000348(void);
extern "C" void sub_DllBattleVideoSave_0000129C(Unk_DllBattleVideoSave_Obj *);
static __forceinline void Start(Unk_DllBattleVideoSave_Obj *o, u8 state, s32 step) {
    if (o->m_value90 == 0) {
        o->m_98 = step;
        u64 t = sub_DllBattleVideoSave_00000348();
        s32 current = o->m_98;
        o->m_value90 = state;
        o->m_88 = (u32)t;
        o->m_94 = current + 1;
        o->m_8c = (u32)(t >> 32);
        sub_DllBattleVideoSave_0000129C(o);
    }
}
extern "C" void sub_DllBattleVideoSave_00001200(Unk_DllBattleVideoSave_Obj *obj, s32 arg1, s8 mode) {
    obj->m_value9C = mode;
    sub_DllBattleVideoSave_00000258(obj, 0, 0x23, arg1);
    sub_DllBattleVideoSave_00000338(obj->m_valueA0, 0);
    switch (mode) {
    case 2:
        if (obj->m_valueA4 != 0) {
            Start(obj, 2, 5);
        }
        return;
    case 1:
        sub_DllBattleVideoSave_00000338(obj->m_valueA0, 1);
        return;
    }
}
