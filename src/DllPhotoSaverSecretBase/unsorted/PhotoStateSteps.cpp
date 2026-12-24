#include "types.h"
#include "proto/sub_001235A8.h"
#include <new>
#include "Unk_StructorLayouts.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_000033DC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
extern "C" void sub_DllPhotoSaverSecretBase_000001B8(u32 a, u32 b, u32 c, u32 d);
extern "C" int sub_DllPhotoSaverSecretBase_000001C0();
extern "C" void sub_DllPhotoSaverSecretBase_000001E0(Unk_main_vtable_005DD490* o, u32 a, u32 b, Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly* c, Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly* d);
extern "C" void sub_DllPhotoSaverSecretBase_000001E8(u32 a, u32 b);
extern "C" void sub_DllPhotoSaverSecretBase_000001F0(u32 a, u32 b, u32 c, u32 d);

typedef Unk_DllPhotoSaverSecretBase_vtable_000033DC PhotoSteps;
typedef Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly Poly;

// step machine, teardown: 0 starts, 1 waits, 2 releases the four helpers
//! DllPhotoSaverSecretBase:0x000006A0 Unk_DllPhotoSaverSecretBase_vtable_000033DC::vf5
bool PhotoSteps::vf5() {
    switch (m_4) {
    case 0:
        sub_DllPhotoSaverSecretBase_000001B8(2, 0, 2, 0);
        m_4++;
        break;
    case 1:
        if (sub_DllPhotoSaverSecretBase_000001C0() != 0) {
            m_4++;
        }
        break;
    case 2:
        if (m_5c) {
            m_5c->vf6();
            m_5c = 0;
        }
        if (m_58) {
            m_58->vf6();
            m_58 = 0;
        }
        if (m_4c) {
            m_4c->vf1();
            m_4c = 0;
        }
        if (m_48) {
            m_48->vf1();
            m_48 = 0;
        }
        m_28.sub_00361208();
        m_4 = 0;
        return true;
    }
    return false;
}

//! DllPhotoSaverSecretBase:0x000007C4 Unk_DllPhotoSaverSecretBase_vtable_000033DC::vf2
bool PhotoSteps::vf2() {
    switch (m_4) {
    case 0:
        m_48 = (Poly*)new (sub_001235A8(0xc, (Unk_main_Heap*)m_40)) Unk_main_vtable_005DE60C(m_40);
        m_4c = (Poly*)new (sub_001235A8(0xc, (Unk_main_Heap*)m_44)) Unk_main_vtable_005DE60C(m_44);
        sub_DllPhotoSaverSecretBase_000001E0(&m_28, m_40, m_44, m_48, m_4c);
        m_50 = 0xFFFFFFFF;
        m_54 = 0;
        vf12();
        m_4++;
        break;
    case 1:
        sub_DllPhotoSaverSecretBase_000001E8(2, 2);
        sub_DllPhotoSaverSecretBase_000001F0(0x10007D, 0, 0xFFFFFFFF, 0);
        m_4++;
        break;
    case 2:
        if (sub_DllPhotoSaverSecretBase_000001C0() != 0) {
            m_4 = 0;
            return true;
        }
        break;
    }
    return false;
}
