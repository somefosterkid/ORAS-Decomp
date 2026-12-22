//! 0x003F5E80 sub_main_003F5E80
#include "types.h"
#include "main/Unk_main_struct_003F5E80.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0019C630(s32, const Vec3 &, const Vec3 &, s32, f32);

extern "C" void sub_main_003F5E80(Unk_main_struct_003F5E80 *arg0) {
 sub_main_0019C630(arg0->m_36bc, Vec3Init(0.0f,0.0f,0.0f), Vec3Init(0.0f,0.0f,0.0f), 0, 0.0f);
}
