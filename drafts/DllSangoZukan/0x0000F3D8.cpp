//@flags: fpreg
//! DllSangoZukan:0x0000F3D8 sub_DllSangoZukan_0000F3D8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_F654.h"

extern const u8 data_DllSangoZukan_000312EC[];
extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllSangoZukan_000005C0(u8 *record);
extern "C" s32 sub_DllSangoZukan_000005C8(u8 kind);
extern "C" Unk_DllSangoZukan_F654Obj *sub_DllSangoZukan_000005D0(void *mem, s32 archive, s32 dataId, Unk_main_Heap *heap, s32 cache, u32 kind);

static __forceinline Unk_DllSangoZukan_F654Obj *NewText(Unk_DllSangoZukan_F654Self *self, u8 lang, s32 id) {
    void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
    if (mem != 0) {
        return sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), id, self->m_4, 0, 5);
    }
    return (Unk_DllSangoZukan_F654Obj *)mem;
}

static __forceinline void LoadText(Unk_DllSangoZukan_F654Self *self, Unk_DllSangoZukan_F654Obj **slot, u8 lang, s32 id) {
    *slot = NewText(self, lang, id);
}

static __forceinline void LoadSix(Unk_DllSangoZukan_F654Self *self, u8 page, u8 lang, u32 id) {
    self->m_28[page] = NewText(self, lang, id);
}

static __forceinline u8 PageLang(u8 page, s32 national) {
    if (page == 0 && national != 0) {
        return 1;
    }
    return data_DllSangoZukan_000312EC[page];
}

static __forceinline void LoadPage(Unk_DllSangoZukan_F654Self *self, u8 page, s32 national) {
    void *mem;
    s32 id;
        if (self->m_e0 != page) {
            u8 lang = PageLang(page, national);
            if (self->m_c[page] == 0) {
                void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
                self->m_c[page] = mem != 0 ? sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), 3, self->m_4, 0, 5) : (Unk_DllSangoZukan_F654Obj *)mem;
            }
            if (self->m_28[page] == 0) {
                self->m_28[page] = NewText(self, lang, 6);
            }
            if (self->m_44[page] == 0) {
                void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
                self->m_44[page] = mem != 0 ? sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), 4, self->m_4, 0, 5) : (Unk_DllSangoZukan_F654Obj *)mem;
            }
            if (self->m_60[page] == 0) {
                void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
                self->m_60[page] = mem != 0 ? sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), 1, self->m_4, 0, 5) : (Unk_DllSangoZukan_F654Obj *)mem;
            }
            if (self->m_7c[page] == 0) {
                void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
                self->m_7c[page] = mem != 0 ? sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), 5, self->m_4, 0, 5) : (Unk_DllSangoZukan_F654Obj *)mem;
            }
            if (self->m_98[page] == 0) {
                void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
                self->m_98[page] = mem != 0 ? sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), 2, self->m_4, 0, 5) : (Unk_DllSangoZukan_F654Obj *)mem;
            }
            if (self->m_b4[page] == 0) {
                void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_F654Obj), self->m_4);
                self->m_b4[page] = mem != 0 ? sub_DllSangoZukan_000005D0(mem, sub_DllSangoZukan_000005C8(lang), 0x62, self->m_4, 0, 5) : (Unk_DllSangoZukan_F654Obj *)mem;
            }
        }
}

extern "C" void sub_DllSangoZukan_0000F3D8(Unk_DllSangoZukan_F654Self *self) {
    s32 national = sub_DllSangoZukan_000005C0(self->m_8->m_0->m_14f68);
    for (s32 i = 0; i < 7; i++) {
            LoadPage(self, i, national);
    }
    self->m_e1 = 1;
}
