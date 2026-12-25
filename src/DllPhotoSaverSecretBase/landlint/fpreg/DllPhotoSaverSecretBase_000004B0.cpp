//@flags: fpreg
//! DllPhotoSaverSecretBase:0x000004B0 sub_DllPhotoSaverSecretBase_000004B0
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_ViewOwner.h"

extern "C" void sub_DllPhotoSaverSecretBase_00000190(Unk_main_vtable_005DCCE8 *view, Unk_DllPhotoSaverSecretBase_Env *env, s32 flag);

inline Unk_DllPhotoSaverSecretBase_vtable_00003394::Unk_DllPhotoSaverSecretBase_vtable_00003394(Unk_DllPhotoSaverSecretBase_Env *env)
    : Unk_main_vtable_005DCCE8(env, 0, 0), m_74(env)
{
    sub_DllPhotoSaverSecretBase_00000190(this, env, 0);
}

inline Unk_DllPhotoSaverSecretBase_vtable_00003320::Unk_DllPhotoSaverSecretBase_vtable_00003320(Unk_DllPhotoSaverSecretBase_Env *env, Unk_DllPhotoSaverSecretBase_vtable_00003320_Poly *listener)
    : Unk_main_vtable_005DCCE8(env, 0, 0), m_7c(0), m_80(0), m_84(0), m_88(1), m_89(0), m_8c(listener)
{
    m_78 = env;
    sub_DllPhotoSaverSecretBase_00000190(this, env, 0);
}

extern "C" void sub_DllPhotoSaverSecretBase_000004B0(Unk_DllPhotoSaverSecretBase_ViewOwner *self)
{
    self->m_58 = new (static_cast<Unk_main_Heap *>(self->m_28.m_4)) Unk_DllPhotoSaverSecretBase_vtable_00003394(&self->m_28);
    self->m_5c = new (static_cast<Unk_main_Heap *>(self->m_28.m_4)) Unk_DllPhotoSaverSecretBase_vtable_00003320(&self->m_28, &self->m_20);
}
