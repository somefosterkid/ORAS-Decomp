//@flags: O2
//! DllField:0x0002877C sub_DllField_0002877C
#include "types.h"
#include "main/Vec2.h"
#include "DllField/FieldSysChain.h"
extern "C" void sub_DllField_00001590(u8* self, FieldMgr48* owner);
extern "C" void sub_DllField_0002877C(u8* self, FieldMgr48* owner, s8 kind, s32 value, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f)
{
    *(FieldMgr48**)(self + 0x30) = owner;
    *(s8*)(self + 0x37) = kind;
    *(s32*)(self + 0x38) = value;
    *(FieldMgrAA0**)(self + 0x40) = owner->Get100()->GetAA0();
    *(f32*)(self + 0x70) = a;
    *(f32*)(self + 0x74) = b;
    *(f32*)(self + 0x78) = c;
    *(f32*)(self + 0x7c) = d;
    *(f32*)(self + 0x80) = e;
    *(f32*)(self + 0x84) = f;
    sub_DllField_00001590(self, owner);
}
