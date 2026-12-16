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

//! DllBattleVideoSave:0x00001110 f_DllBattleVideoSave_00001110
u32 f_DllBattleVideoSave_00001110(Unk_DllBattleVideoSave_Obj* obj)
{
    int zero = 0;
    int a = zero;
    s16 t1 = a;
    s16 t2 = t1;
    int b = t2;
    s32 c = f_DllBattleVideoSave_00000330(obj->m_value28);
    if (obj->m_value78 == 1) {
        a = f_DllBattleVideoSave_000001E8(obj->m_value24, 0x30, 0);
    }
    if (obj->m_value9C == 2 && obj->m_valueA4) {
        b = (obj->m_value90 == 0) ? 1 : 0;
    }
    if (c | a | b) {
        f_DllBattleVideoSave_00000338(obj->m_valueA0, 0);
        f_DllBattleVideoSave_000001F0(0x60000, 0, -1, 0);
        if (obj->m_value9C == 2 && obj->m_valueA4) {
            if (obj->m_value90 == 1) {
                f_DllBattleVideoSave_00000340(obj->m_value5C, 0, 0, 1, 1);
            }
            obj->m_value90 = 0;
        }
        return 1;
    }
    return 0;
}
