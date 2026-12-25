// Typed prototypes of the calls the field script commands make (DllField 00054AAC..0005B2DC).
#ifndef INCLUDE_DLLFIELD_FIELDSCRIPTCALLS_H
#define INCLUDE_DLLFIELD_FIELDSCRIPTCALLS_H

#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/Unk_DllField_EffectWork.h"

struct FieldMoveActor;

// what sub_DllField_000E5DC8 returns for the field (names unknown; only +0xC is read)
struct FieldMsgHost {
    u8 m_00[0xC];
    void *m_0c;
};

extern "C" {
void sub_DllField_00000330(u32 a, u32 b, u32 c);
FieldMgr60 *sub_DllField_0008C078(FieldMgr48 *world);
FieldMoveActor *sub_DllField_000022B8(FieldMgr60 *table, s32 id);
}

#endif
