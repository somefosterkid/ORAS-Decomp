//! DllField:0x00055958 sub_DllField_00055958
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF24C.h"
#include "DllField/Unk_FieldScript.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" Unk_FSSys *sub_DllField_00001048();
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *);
extern "C" void sub_DllField_00000C28(void *, void *);
extern "C" void sub_DllField_00002940(void *);
typedef Unk_main_vtable_005DF24C Ev;
static __forceinline void SetGoods(Ev *e, u16 a, u16 b, u16 c, u16 d, u16 f, u16 g) {
    u32 *p = &e->m_28c;
    p[0] = a; p[1] = b; p[2] = c; p[3] = d; p[4] = f; p[5] = g;
    e->m_2a4 = 4;
}
static __forceinline void SetId(Ev *e, u16 id) { e->m_24c = id; e->m_250 = 0; }
extern "C" void sub_DllField_00055958(void *self, const s32 *args) {
    u16 id = args[1];
    u16 a = args[2];
    u16 b = args[3];
    u16 c = args[4];
    u16 d = args[5];
    u16 e = args[6];
    u16 f = args[7];
    void *mgr = M2C_FIELD(sub_DllField_00001048()->m_sys0C, void **, 0x18);
    Unk_FSSys *sys = sub_DllField_00001048();
    Ev *ev = new (sub_DllField_00000C18(mgr)) Ev(sub_DllField_00000C18(mgr));
    sub_DllField_00000C28(mgr, ev);
    sub_DllField_00002940(sys);
    SetGoods(ev, a, b, c, d, e, f);
    SetId(ev, id);
}
