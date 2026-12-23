//! DllUSSecretBase:0x000013F0 sub_DllUSSecretBase_000013F0
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
struct Unk_DllUSSecretBase_vtable_00012FA4_44;
extern "C" int sub_DllUSSecretBase_000001F8(SBSoundHandle *, Unk_DllUSSecretBase_vtable_00012FA4_44 *);
extern "C" void sub_DllUSSecretBase_000013F0(Unk_DllUSSecretBase_vtable_00012344 *param_1) {
  if (param_1->m_44 != 0 && param_1->m_4c != 0) {
    sub_DllUSSecretBase_000001F8(param_1->m_4c, param_1->m_44);
  }
  param_1->m_4c = 0;
}
