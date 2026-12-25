//@flags: fpregO2
//! 0x0048ABFC sub_main_0048ABFC
#include "types.h"
#include "main/Unk_main_Obj148.h"
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "main/sub_main_004034F4.h"
#include "main/sub_main_0048AC40.h"
#include "main/sub_main_004D88B0.h"

static __forceinline u8 *Make(s32 value, void *flow, void *out) {
    u32 id = sub_main_004D88B0(flow);
    return sub_main_0048AC40(id, sub_main_004034F4(value), out);
}

extern "C" u8 *sub_main_0048ABFC(Unk_sub_003D2D78_Owner *owner, void *flow, void *out) {
    return Make(reinterpret_cast<Unk_main_Obj148_Holder *>(sub_0019C360(owner))->m_c->Get148(), flow, out);
}
