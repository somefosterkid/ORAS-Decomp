// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_Sub14E380.h"

extern void* f_DllFieldEventPlayer_000002A0(void* obj);
extern u32 sub_003F5B1C(void* p);

//! DllFieldEventPlayer:0x00000EAC f_DllFieldEventPlayer_00000EAC
u32 f_DllFieldEventPlayer_00000EAC(void* vm, const FieldScriptArgs* a) { return sub_003F5B1C(f_DllFieldEventPlayer_000002A0(a->m_ctx)); }

//! DllFieldEventPlayer:0x000012CC f_DllFieldEventPlayer_000012CC
u32 f_DllFieldEventPlayer_000012CC(void* vm, const FieldScriptArgs* a) { return sub_003F5B1C(f_DllFieldEventPlayer_000002A0(a->m_ctx)); }

