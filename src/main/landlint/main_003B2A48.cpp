//! 0x003B2A48 sub_main_003B2A48
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "main/Unk_main_003B3C70.h"
extern "C" void sub_main_003B2A54(Unk_main_003B3C70_Handle *h, u8 v);
extern "C" void sub_main_003B2A48(Unk_main_003B3C70_Owner *o, u32 v) { sub_main_003B2A54(o->m_handleC, (u8)v); }
