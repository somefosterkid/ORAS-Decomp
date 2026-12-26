//@flags: fpreg
//! DllBattle:0x0007B734 sub_DllBattle_0007B734
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_struct_0007B6E0.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/sub_DllBattle_00001A98.h"
#include "DllBattle/sub_DllBattle_00001AA0.h"
extern s32 data_DllBattle_000E0B40[][2];
extern "C" void sub_DllBattle_0007B734(Unk_DllBattle_struct_0007B6E0 *object, int index)
{
    sub_DllBattle_00000348(object->m_eec, 0, 0, 1);
    sub_DllBattle_00001A98(object->m_eec, 0, 0, 1, 1);
    Vec3 pos;
    pos.x = (f32)data_DllBattle_000E0B40[index][0];
    pos.y = (f32)data_DllBattle_000E0B40[index][1];
    pos.z = 0.0f;
    sub_DllBattle_00001AA0(object->m_eec, 0, 2, &pos);
}
