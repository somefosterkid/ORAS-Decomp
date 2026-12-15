#include "DllBattleVideoSave/VideoSave.h"

//! DllBattleVideoSave:0x00001D28 Unk_DllBattleVideoSave_vtable_00003320C1EP28Unk_DllBattleVideoSave_Ctx
Unk_DllBattleVideoSave_vtable_00003320::Unk_DllBattleVideoSave_vtable_00003320(Unk_DllBattleVideoSave_Ctx* ctx)
{
    m_value50 = 0;
    m_ctx = ctx;
    m_value54 = 0;
    m_value58 = 0;
    m_value5C = 0;
    m_value64 = 0;
    m_value68 = 0;
    m_value69 = 0;
    ctx->m_flagC = 0;
    m_heap.Setup(0x194 - (0x800000 >> 23), 0x300000, 0x194, 0x800000);
}

//! DllBattleVideoSave:0x00001DE8 Unk_DllBattleVideoSave_vtable_00003320D2Ev
//! DllBattleVideoSave:0x00001D94 Unk_DllBattleVideoSave_vtable_00003320D0Ev
//! DllBattleVideoSave:0x00001E74 Unk_DllBattleVideoSave_vtable_0000334CD0Ev
Unk_DllBattleVideoSave_vtable_00003320::~Unk_DllBattleVideoSave_vtable_00003320()
{
    m_heap.Cleanup();
}

//! DllBattleVideoSave:0x00001640 f_DllBattleVideoSave_00001640
u32 Unk_DllBattleVideoSave_vtable_00003320::f_DllBattleVideoSave_00001640()
{
    switch (m_value50) {
    case 0:
        if (!f_DllBattleVideoSave_00001404()) {
            return 0;
        }
        if (m_value58) {
            m_value50 = 1;
            return 0;
        }
        m_value50 = 0;
        return 1;
    case 1:
        if (!f_DllBattleVideoSave_00000E5C()) {
            return 0;
        }
        m_value50 = 0;
        return 1;
    }
    return 0;
}

// 16BC still differs: the game keeps a zero in r5 across the call to 0x370 (push r4-r6)
//! DllBattleVideoSave:0x000016BC f_DllBattleVideoSave_000016BC
u32 Unk_DllBattleVideoSave_vtable_00003320::f_DllBattleVideoSave_000016BC()
{
    switch (m_value54) {
    case 0:
        f_DllBattleVideoSave_00001200(m_obj, 0, 1);
        if (m_value64) {
            f_DllBattleVideoSave_00000368(m_value64, 0x4D);
        }
        m_value54 = 1;
    case 1:
        if (m_value64) {
            if (!f_DllBattleVideoSave_00000370(m_value64, 0x4D)) {
                return 0;
            }
        }
        m_value54 = 0;
        return 1;
    }
    return 0;
}

//! DllBattleVideoSave:0x0000198C f_DllBattleVideoSave_0000198C
u32 Unk_DllBattleVideoSave_vtable_00003320::f_DllBattleVideoSave_0000198C()
{
    switch (m_value50) {
    case 0:
        if (f_DllBattleVideoSave_00001110(m_obj)) {
            m_value50 = 1;
        }
        break;
    case 1:
        if (f_DllBattleVideoSave_000016BC()) {
            m_value50 = 0;
            return 1;
        }
        break;
    }
    return 0;
}

//! DllBattleVideoSave:0x00001880 f_DllBattleVideoSave_00001880
u32 Unk_DllBattleVideoSave_vtable_00003320::f_DllBattleVideoSave_00001880()
{
    switch (m_value50) {
    case 0:
        if (f_DllBattleVideoSave_0000173C()) {
            if (m_value58) {
                m_value50 = 1;
            } else {
                m_value50 = 2;
            }
        }
        break;
    case 1:
        if (f_DllBattleVideoSave_00000E5C()) {
            m_value50 = 2;
        }
        break;
    case 2:
        if (f_DllBattleVideoSave_000016BC()) {
            m_value50 = 0;
            return 1;
        }
        break;
    }
    return 0;
}
