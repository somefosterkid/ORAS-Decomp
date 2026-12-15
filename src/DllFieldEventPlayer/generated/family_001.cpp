// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_Sub14E380.h"

extern void* f_DllFieldEventPlayer_000002A0(void* obj);
extern u32 sub_003F63EC(void* p);

//! DllFieldEventPlayer:0x00000E98 f_DllFieldEventPlayer_00000E98
u32 f_DllFieldEventPlayer_00000E98(void* vm, const FieldScriptArgs* a) { return sub_003F63EC(f_DllFieldEventPlayer_000002A0(a->m_ctx)); }

//! DllFieldEventPlayer:0x00002994 f_DllFieldEventPlayer_00002994
u32 f_DllFieldEventPlayer_00002994(void* vm, const FieldScriptArgs* a) { return sub_003F63EC(f_DllFieldEventPlayer_000002A0(a->m_ctx)); }

