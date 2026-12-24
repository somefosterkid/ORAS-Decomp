//! DllBattle:0x00045034 sub_DllBattle_00045034
#include "DllBattle/BtlSendOutTask.h"
extern "C" s32 sub_DllBattle_00045034(BtlMessageStep *self)
{
    self->m_190->m_msg.m_cb = 1;
    return self->m_190->m_msg.Update() == 0;
}
