#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_7270_PART70_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_7270_PART70_H

#include "types.h"
#include "Vec3.h"
#include "types.h"
#include "Unk_main_LytUtil.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
#include "DllNuts/Unk_DllNuts_7270_Owner.h"
#include "DllNuts/Unk_DllNuts_7270_Part14.h"
#include "DllNuts/Unk_DllNuts_7270_Part18.h"

struct Unk_main_LytHolder;
struct Unk_DllNuts_7270_Part70 : public Unk_DllNuts_Part {   // +0x70
    u32 unk_4[2];
    Unk_main_LytHolder* m_layout;          // +0x0C
    u32 unk_10;
    Unk_DllNuts_7270_Owner* m_owner;       // +0x14
    u32 unk_18[2];
    void* m_20;                            // +0x20
    void* m_24;                            // +0x24
};

#endif
