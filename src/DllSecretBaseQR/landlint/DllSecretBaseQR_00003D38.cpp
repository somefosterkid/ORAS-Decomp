//! DllSecretBaseQR:0x00003D38 _ZN35Unk_DllSecretBaseQR_vtable_00005558D1Ev
#include "types.h"
#include "main/sub_00362734.h"
#include "main/sub_00347454.h"
#include "main/sub_00347608.h"
#include "main/sub_0033B918.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_00005558.h"
#include "main/Unk_main_PlainOwners.h"
#include "Unk_Deletable.h"
#include "DllTownmap/Unk_DllTownmap_View94.h"
#include "main/Unk_sub_00347454_Arg0.h"
#include "Unk_main_small_00353EDC.h"


Unk_DllSecretBaseQR_vtable_00005558::~Unk_DllSecretBaseQR_vtable_00005558()
{
    sub_00362734(reinterpret_cast<u8 *>(m_5c), 0);
    if (m_214) {
        sub_00347454(reinterpret_cast<Unk_sub_00347454_Arg0 *>(m_214));
        sub_00347608(reinterpret_cast<u8 *>(m_214));
        if (m_214) {
            delete reinterpret_cast<Unk_DllTownmap_vtable_0000F52C_View94 *>(m_214);
            m_214 = 0;
        }
    }
    if (m_1fc) {
        delete reinterpret_cast<Unk_Deletable *>(m_1fc);
        m_1fc = 0;
    }
    if (m_1f4) {
        delete m_1f4;
        m_1f4 = 0;
    }
    if (m_8c) {
        delete m_8c;
        m_8c = 0;
    }
    if (m_98) {
        delete reinterpret_cast<Unk_Deletable *>(m_98);
        m_98 = 0;
    }
    if (m_94) {
        delete reinterpret_cast<Unk_Deletable *>(m_94);
        m_94 = 0;
    }
    sub_0033B918(this, 1);
    if (m_88) {
        delete reinterpret_cast<Unk_Deletable *>(m_88);
        m_88 = 0;
    }
    sub_003627CC(reinterpret_cast<Unk_main_0036Cleanup *>(m_5c));
    ReleaseA();
    ReleaseB();
}
