//@flags: fpreg
// The vtable's file: slot 72, and with it the destructor (D1, D0 and both this-adjusting thunks).
#include "Unk_main_vtable_005E1318.h"
#include "main/Unk_EdgeDraw.h"

extern "C" void sub_main_00399354(Unk_EdgeModel *model, s32 mesh, s32 channel, Unk_sub_00380C6C *info);

// D0 and the thunks hold the body inlined, hence __forceinline on the definition.
//! 0x00489FE8 _ZN24Unk_main_vtable_005E1318D1Ev
//! 0x00489F38 _ZN24Unk_main_vtable_005E1318D0Ev
//! 0x004F0D24 _ZThn380_N24Unk_main_vtable_005E1318D1Ev
//! 0x004F0C74 _ZThn380_N24Unk_main_vtable_005E1318D0Ev
__forceinline Unk_main_vtable_005E1318::~Unk_main_vtable_005E1318() {
    sub_00489BC4(this);
}

// Draws the mesh twice in turns: the first call selects this part's entry and draws, the next one only resets the state.
//! 0x00489B2C _ZN24Unk_main_vtable_005E13186OnMeshEP13Unk_EdgeModeljjP15Unk_EdgeContext
void Unk_main_vtable_005E1318::OnMesh(Unk_EdgeModel *model, u32 a2, u32 a3, Unk_EdgeContext *ctx) {
    if (m_3AE0 == 0) {
        ctx->Set94(0);
        m_3AE0 = 1;
        return;
    }
    sub_main_00399354(model, 0, 0, &m_1C44[m_3928]);
    sub_main_00396D84(model, a3, ctx, 0, 0);
    ctx->Set94(1);
    m_3AE0 = 0;
}
