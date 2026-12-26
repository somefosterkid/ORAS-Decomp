#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_7270_PARTLYT_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_7270_PARTLYT_H

#include "types.h"
#include "Vec3.h"
#include "types.h"
#include "Unk_main_LytUtil.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
#include "DllNuts/Unk_DllNuts_7270_Owner.h"
#include "DllNuts/Unk_DllNuts_7270_Part14.h"
#include "DllNuts/Unk_DllNuts_7270_Part18.h"
#include "DllNuts/Unk_DllNuts_7270_Part70.h"

struct Unk_main_LytHolder;
struct Unk_DllNuts_7270_PartLyt : public Unk_DllNuts_Part {  // +0x88, +0x8C
    app::util::LytUtil m_lyt;              // +0x04
    Unk_DllNuts_7270_Owner* m_owner;       // +0x0C
    Unk_main_LytHolder* m_layout;          // +0x10
};

#endif
