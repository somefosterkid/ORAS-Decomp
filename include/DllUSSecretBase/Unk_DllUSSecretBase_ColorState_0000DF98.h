// The object DllUSSecretBase 0x0000DF98 colours: the colour table its static initialiser fills and the chain that
// reaches the save data of the goods. Class names are unknown; layouts are what the code reads.
#ifndef DLLUSSECRETBASE_UNK_COLORSTATE_0000DF98_H
#define DLLUSSECRETBASE_UNK_COLORSTATE_0000DF98_H

#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SceneContext.h"
#include "main/Unk_sub_004E88BC_Arg0.h"


// one entry per state: three colours as floats
struct Unk_DllUSSecretBase_ColorEntry {
    Vec4 m_00;
    Vec4 m_10;
    Vec4 m_20;
};

// the answer of a by-id lookup (0x0045AD28): empty when the pointer is null
struct Unk_DllUSSecretBase_LookupRef {
    void *m_00;
};

struct Unk_DllUSSecretBase_Data_0000DF98 {
    u8 unk_00000[0x20400];
    Unk_sub_004E88BC_Arg0 m_20400;
};

struct Unk_DllUSSecretBase_Holder_0000DF98 {
    Unk_DllUSSecretBase_Data_0000DF98 *m_00;
};

struct Unk_DllUSSecretBase_Manager_0000DF98 {
    u8 unk_00[0x1c];
    Unk_DllUSSecretBase_Holder_0000DF98 *m_1c;
};

extern "C" {
extern Unk_DllUSSecretBase_ColorEntry data_DllUSSecretBase_00000000[];
u16 sub_DllUSSecretBase_000006C0(Unk_sub_004E88BC_Arg0 *a0);
void sub_DllUSSecretBase_00000810(Unk_DllUSSecretBase_LookupRef *out, Unk_sub_004E88BC_Arg0 *a1, u32 a2, u32 *a3);
bool sub_DllUSSecretBase_00000870(Unk_DllUSSecretBase_LookupRef *a0);
u8 sub_DllUSSecretBase_00000340(Unk_DllUSSecretBase_LookupRef *a0);
void sub_DllUSSecretBase_00000818(Unk_DllUSSecretBase_LookupRef *a0);
void *sub_DllUSSecretBase_00000668(void *a0);
void *sub_DllUSSecretBase_00000878(void *a0, s32 a1);
void sub_DllUSSecretBase_00000880(void *a0, const nw::gfx::Color8 *a1);
void sub_DllUSSecretBase_00000888(void *a0, const Vec4 *a1);
}

#endif
