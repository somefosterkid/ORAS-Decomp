// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllTrainingAppManager/Unk_f_DllTrainingAppManager_000006DC_Arg0.h"

u32 f_DllTrainingAppManager_00000240(u32, u32, u8);
u32 f_DllTrainingAppManager_000002C8(u8 *, u8);
u32 f_DllTrainingAppManager_00000484(u8 *, u8);

//! DllTrainingAppManager:0x000006DC f_DllTrainingAppManager_000006DC
u32 f_DllTrainingAppManager_000006DC(Unk_f_DllTrainingAppManager_000006DC_Arg0 *a0, u32 a1)
{
    if (a0->m_32 == 0) {
        return 0;
    }
    return f_DllTrainingAppManager_00000240(a0->m_10, a1, a0->m_32);
}

//! DllTrainingAppManager:0x000006F8 f_DllTrainingAppManager_000006F8
u32 f_DllTrainingAppManager_000006F8(u8 *a0)
{
    if (*(u8 *)(a0 + 96) == 0) {
        return (u32)a0;
    }
    if (*(u8 *)(a0 + 48) == 0) {
        return f_DllTrainingAppManager_000002C8(a0, *(u8 *)(a0 + 48));
    }
    return f_DllTrainingAppManager_00000484(a0, *(u8 *)(a0 + 48));
}

//! DllTrainingAppManager:0x00000CF4 f_DllTrainingAppManager_00000CF4
void f_DllTrainingAppManager_00000CF4()
{
}

