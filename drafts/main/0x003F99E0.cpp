//@flags: fpreg
//! 0x003F99E0 sub_main_003F99E0
#include "types.h"
#include "Vec3.h"
#include "main/sub_main_004E3F90.h"
#include "main/Unk_main_003F99E0.h"

extern "C" void sub_00126174(u32 a, u32 b, u32 c);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_0019C770(FieldEvActor *actor, u8 kind, s32 zero, f32 t);

static __forceinline bool IsReady(Unk_main_003F99E0_Obj *o)
{
    if (o->m_8b4->m_3b1c != 0 && o->m_8b4->m_3afc == 0) {
        if (o->m_9f8 != 0) {
            if (o->m_9fc != 0) {
                return false;
            }
            sub_00126174(0, 0, 0);
        }
        if (o->m_9f6 == 3) {
            return true;
        }
    }
    return false;
}

extern "C" void sub_main_003F99E0(Unk_main_003F99E0_Obj *o, s32 kind, s8 a, s8 b, f32 x, f32 y, f32 z)
{
  s32 kind_l = kind;
    if (IsReady(o)) {
        s8 a_in = a;
        s32 val = 0;
        sub_main_0019C770(sub_main_004E3F90(reinterpret_cast<field::mmodel::MoveModelBase *>(o)), (u8)(kind_l + 2), val, 0.0f);
        f32 z_in = z;
        { float k0 = 0.0f; o->m_864 = Vec3Init(k0, 0.0f, 0.0f);
         }{
            Unk_main_003F99E0_Obj * o_in = o;
            { float k1 = 0.0f; o_in->m_870 = Vec3Init(k1, 0.0f, 0.0f);
         }}
        o->m_a04 = Vec3Init(x, y, z_in);
        o->m_a00 = a_in;
        o->m_a01 = b;
        o->m_9f8 = 1;
        o->m_9fc = 1;
    } else {
        sub_main_0011F074(0, 0, 0);
    }
}
