//@flags: fpreg
//! DllBattle:0x00029BC8 sub_DllBattle_00029BC8
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllBattle/Unk_DllBattle_Effect29BC8.h"

extern "C" void *_ZnwjP13Unk_main_Heap(u32 size, Unk_main_Heap *heap);
extern "C" Unk_DllBattle_Effect29BC8_Size *sub_DllBattle_00000540(void *set, s32 id);
extern "C" Unk_DllBattle_Effect29BC8 *sub_DllBattle_00000940(void *mem, Unk_DllBattle_Effect29BC8_Param *param);
extern "C" Vec3Ret sub_DllBattle_00064328(Unk_DllBattle_Effect29BC8_Self *self, s32 id);
extern "C" Unk_DllBattle_Effect29BC8_Defaults data_DllBattle_00109364;

static __forceinline void PlaceEffect(Unk_DllBattle_Effect29BC8_Self *self, Unk_DllBattle_Effect29BC8_Param &param, s32 id)
{
    Vec3Ret pos = sub_DllBattle_00064328(self, id);
    Unk_DllBattle_Effect29BC8_Size *size = sub_DllBattle_00000540(self->m_20, id);
    f32 height = size->m_4c;
    pos.x += (size->m_48 + 10.0f) * 0.5f;
    param.m_pos = pos;
    pos = sub_DllBattle_00064328(self, id);
    param.m_pos.y = pos.y - (height - 10.0f) * 0.5f;
}

extern "C" void sub_DllBattle_00029BC8(Unk_DllBattle_Effect29BC8_Self *self)
{
    Unk_DllBattle_Effect29BC8_Param param;
    param.m_0 = self->m_4->m_7c;
    param.m_4 = self->m_4->m_80;
    param.m_38 = self->m_4->m_1c;
    param.m_3c = self->m_4->m_20;
    param.m_48 = 0;
    param.m_51 = 0;
    param.m_40 = self->m_4->m_6c;
    CopyBlockTo<f32, 8>(param.m_8, data_DllBattle_00109364.m_34c);
    param.m_28 = data_DllBattle_00109364.m_36c;
    if (self->m_4->v90() != 5) {
        PlaceEffect(self, param, 0x206);
    } else {
        PlaceEffect(self, param, 0x1B5);
    }
    void *mem = _ZnwjP13Unk_main_Heap(0x80, self->m_4->m_1c);
    self->m_14 = mem ? sub_DllBattle_00000940(mem, &param) : 0;
    self->m_cb = 1;
}
