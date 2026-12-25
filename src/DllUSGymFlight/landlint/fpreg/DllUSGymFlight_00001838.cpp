//@flags: fpreg
//! DllUSGymFlight:0x00001838 sub_DllUSGymFlight_00001838
#include "types.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000208.h"
#include "Vec3.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000210.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000218.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000220.h"
#include "DllUSGymFlight/sub_DllUSGymFlight_00000228.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Rec_00000218.h"

extern "C" void sub_DllUSGymFlight_00001838(Unk_DllUSGymFlightVtable_00009848 *param_1, s32 param_2, Vec3 *param_3)
{
  Unk_F36Pair34 out;
  Unk_DllUSGymFlight_Rec_00000218 rec;
  FieldMgr60 *uVar1 = sub_DllUSGymFlight_00000208(param_1->m_8);
  Unk_DllUSGymFlight_Obj_00001838 *obj = param_1->m_8->m_10c;
  s32 key = obj->m_7c;
  FieldMoveActor *iVar2 = sub_DllUSGymFlight_00000210(uVar1,param_2);
  if (iVar2 != 0) {
    rec.m_0 = 0;
    rec.m_4.x = param_3->x;
    rec.m_4.y = param_3->y;
    rec.m_4.z = param_3->z;
    rec.m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
    rec.m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
    sub_DllUSGymFlight_00000218(&out,key,obj,&rec);
    sub_DllUSGymFlight_00000220(iVar2,&out);
    sub_DllUSGymFlight_00000228(iVar2);
  }
}
