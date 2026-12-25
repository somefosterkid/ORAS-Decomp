//@flags: fpregO2
//! DllBattle:0x0004BA78 _ZN26Unk_DllBattle_0004BA78_ObjC1ERK28Unk_DllBattle_0004BA78_Param
#include "types.h"
#include "DllBattle/Unk_DllBattle_0004BA78_Obj.h"

extern "C" void *sub_DllBattle_000014A8(void);
extern "C" void sub_DllBattle_000014B0(void *a0, Unk_DllBattle_0004BA78_Obj *a1);

Unk_DllBattle_0004BA78_Obj::Unk_DllBattle_0004BA78_Obj(const Unk_DllBattle_0004BA78_Param &param)
    : m_C(param.m_0),
      m_10(param.m_4),
      m_14(param.m_8),
      m_18(param.m_C),
      m_698(3),
      m_838(param.m_D) {
    m_CA0 = 0;
    m_888 = 0;
    m_890.m_B9 = 0;
    sub_DllBattle_000014B0(sub_DllBattle_000014A8(), this);
}
