//@flags: fpreg
//~ DllPorocCase:0x0000D4D4 Unk_DllPorocCase_vtable_00010C1C::Unk_DllPorocCase_vtable_00010C1C
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"
#include "DllPorocCase/PorocCaseView.h"
#include "DllPorocCase/sub_DllPorocCase_000004DC.h"
#include "DllPorocCase/sub_DllPorocCase_00000224.h"
#include "DllPorocCase/sub_DllPorocCase_00000594.h"

struct Unk_00362F5C;  // the layout (Unk_main_vtable_005DCCE8::m_layout5c)
extern "C" void sub_DllPorocCase_000001A4(Unk_DllPorocCase_vtable_00010C1C *view, PorocCaseApp *env, s32 flag);
extern "C" void sub_DllPorocCase_0000D2F4(Unk_DllPorocCase_vtable_00010C1C *view, PorocCaseApp *env, s32 flag);
extern "C" void sub_DllPorocCase_00000714(Unk_00362F5C *layout, s32 group, const u32 *table, s32 count);
extern "C" void *sub_DllPorocCase_000001AC(u32 size, PorocCaseHeap *heap);
extern "C" Unk_PorocCaseBuf *sub_DllPorocCase_00000C7C(Unk_PorocCaseBuf *mem, PorocCaseHeap *heap, s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" const u32 data_DllPorocCase_000103C8[];

Unk_DllPorocCase_vtable_00010C1C::Unk_DllPorocCase_vtable_00010C1C(PorocCaseApp *env, u32 a2, u32 a3)
    : Unk_main_vtable_005DCCE8(env, 0, 0), m_78(a2), m_7c(a3), m_38c(0), m_390(0), m_394(0), m_398(0), m_399(0), m_39c(0.0f)
{
    sub_DllPorocCase_000001A4(this, env, 0);
    sub_DllPorocCase_0000D2F4(this, env, 0);
    sub_DllPorocCase_00000714(m_layout5c, 0, data_DllPorocCase_000103C8, 1);
    Unk_PorocCaseBuf *buf = static_cast<Unk_PorocCaseBuf *>(sub_DllPorocCase_000001AC(sizeof(Unk_PorocCaseBuf), env->m_4));
    if (buf != 0) {
        buf = sub_DllPorocCase_00000C7C(buf, env->m_4, 1, 2, 0, 0, 1);
    }
    m_80 = buf;
    m_384 = 0;
    m_386 = 0;
    m_388 = 0;
    sub_DllPorocCase_00000224(this, 0, 0x24B, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(this), 0, 0x229, 0);
}
