//@flags: fpreg
//! DllBattleVideoSave:0x00001D28 _ZN38Unk_DllBattleVideoSave_vtable_00003320C2EP26Unk_DllBattleVideoSave_Ctx
#include "types.h"
#include "DllBattleVideoSave/VideoSave.h"

Unk_DllBattleVideoSave_vtable_00003320::Unk_DllBattleVideoSave_vtable_00003320(Unk_DllBattleVideoSave_Ctx *ctx)
    : m_ctx(ctx), m_value50(0), m_value54(0), m_value58(0), m_value5C(0), m_value64(0), m_value68(0), m_value69(0) {
    ctx->m_flagC = 0;
    m_heap.Setup(0x193, 0x300000, 0x194, 0x800000);
}
