//@flags: fpreg
//! DllSangoZukan:0x0000F654 sub_DllSangoZukan_0000F654
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_F654.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllSangoZukan_000005C0(u8 *p);
extern "C" s32 sub_DllSangoZukan_000005C8(u8 kind);
extern "C" Unk_DllSangoZukan_F654Obj *sub_DllSangoZukan_000005D0(void *mem, s32 res, s32 type, Unk_main_Heap *heap, s32 a4, s32 a5);
extern "C" const u8 data_DllSangoZukan_000312EC[];

static __forceinline Unk_DllSangoZukan_F654Obj *Create(Unk_DllSangoZukan_F654Self *self, u8 kind, s32 type)
{
    void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
    if (mem != 0) {
        return sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(kind), type, self->m_4, 0, 5);
    }
    return (Unk_DllSangoZukan_F654Obj *)mem;
}

static __forceinline void Piece1(Unk_DllSangoZukan_F654Self *self, u8 n, u8 kind, s32 six) { self->m_28[n] = Create(self, kind, six); }
extern "C" void sub_DllSangoZukan_0000F654(Unk_DllSangoZukan_F654Self *self)
{
    if (self->m_e1 == 0) {
        s32 flag = sub_DllSangoZukan_000005C0(self->m_8->m_0->m_14f68);
        for (s32 i = 0; i < 7; i++) {
            u8 n = i;
            if (self->m_e0 != n) {
                u8 kind;
                s32 h0 = flag;
                if (n == 0 && h0 != 0) {
                    kind = 1;
                } else {
                    kind = data_DllSangoZukan_000312EC[n];
                }
                if (self->m_c[n] == 0) {
                    self->m_c[n] = Create(self, kind, 3);
                    return;
                }
                if (self->m_28[n] == 0) {
                    s32 six = 6;
                    Piece1(self, n, kind, six);
                    return;
                }
                if (self->m_44[n] == 0) {
                    self->m_44[n] = Create(self, kind, 4);
                    return;
                }
                if (self->m_60[n] == 0) {
                    self->m_60[n] = Create(self, kind, 1);
                    return;
                }
                if (self->m_7c[n] == 0) {
                    self->m_7c[n] = Create(self, kind, 5);
                    return;
                }
                if (self->m_98[n] == 0) {
                    self->m_98[n] = Create(self, kind, 2);
                    return;
                }
                if (self->m_b4[n] == 0) {
                    self->m_b4[n] = Create(self, kind, 0x62);
                    return;
                }
            }
        }
        self->m_e1 = 1;
    }
}
