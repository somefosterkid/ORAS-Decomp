//@flags: fpreg
//! DllField:0x000ABD0C sub_DllField_000ABD0C
#include "types.h"
#include "DllField/Unk_DllField_ABD0C.h"

extern "C" u8 data_DllField_000FA908[][0x1c];
extern "C" u8 data_DllField_000FB878[];
extern "C" u8 data_DllField_000FB918[];
extern "C" void sub_DllField_00073838(Unk_DllField_ABD0C_Work *work, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllField_00073B88(Unk_DllField_ABD0C_Work *work, s32 a, s32 b);
extern "C" void sub_DllField_000A8034(Unk_DllField_ABD0C_Self *self);
extern "C" u32 sub_DllField_00073794(Unk_DllField_ABD0C_Work *work, const void *rec, s32 a);
extern "C" void sub_DllField_00073720(Unk_DllField_ABD0C_Work *work, const void *rec, u32 *out, u32 handle, s32 a, s32 b, s32 c);
extern "C" void sub_DllField_00004EC8(void *a, u32 b);
extern "C" void sub_DllField_000736CC(Unk_DllField_ABD0C_Work *work, s32 a, const void *b, u32 c);
extern "C" void *sub_DllField_000004F0(void *res);
extern "C" void *sub_DllField_00000200(s32 kind);
extern "C" s32 sub_DllField_00001358(void *sys, Unk_DllField_ABD0C_Req *req);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001990(void *a, void *b);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllField_00001220(void *mem, void *src, Unk_main_Heap *heap);
extern "C" void *sub_DllField_00004ED0(void *mem, Unk_main_Heap *heap, void *res, s32 n);
extern "C" void sub_DllField_00004ED8(void *obj, Unk_main_Heap *heap);
extern "C" s32 sub_DllField_00003B60(void *obj);
extern "C" void *sub_DllField_00002B00(void *mem);
extern "C" u32 sub_DllField_00000BF8(s32 range);
extern "C" s32 sub_DllField_00004EB0(void);
extern "C" s32 sub_DllField_00004EB8(void);
extern "C" u8 sub_DllField_00004EA8(Unk_main_Heap *heap);
extern "C" void sub_DllField_000A8194(Unk_DllField_ABD0C_Self *self);
extern "C" void sub_DllField_000A94D8(Unk_DllField_ABD0C_Self *self);
extern "C" void sub_DllField_000A9650(Unk_DllField_ABD0C_Self *self);
extern "C" void sub_DllField_00074630(Unk_DllField_ABD0C_Work *work, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllField_00004E40(void *p);
extern "C" void sub_DllField_00001280(u32 handle, s32 on);
extern "C" s32 sub_DllField_00001260(u32 handle, s32 a);
extern "C" void sub_DllField_0007361C(void *a, u32 *b, s32 c, s32 d);
extern "C" void sub_DllField_00073EE0(Unk_DllField_ABD0C_Self *self, s32 a);

static __forceinline void Load(Unk_DllField_ABD0C_Work *const &work, const void *rec, u32 *out, s32 kind) {
    sub_DllField_00073720(work, rec, out, sub_DllField_00073794(work, rec, 1), 0, kind, 1);
}

extern "C" s32 sub_DllField_000ABD0C(Unk_DllField_ABD0C_Self *self, s32 *state) {
    u32 *h;
    Unk_DllField_ABD0C_Root *root;
    void *sys;
    void *p;
    void *arg1_0;
    u32 i;
    u32 j;
    u8 v;
    switch (*state) {
    case 0:
        sub_DllField_00073838(self->m_10, 0xf6, 0, 1);
        ++*state;
    case 1:
        if (sub_DllField_00073B88(self->m_10, 0xf6, 0) == 0) {
            ++*state;
        }
        break;
    case 2:
        sub_DllField_000A8034(self);
        ++*state;
        break;
    case 3:
        {
            h = self->m_10->m_98;
            Load(self->m_10, data_DllField_000FA908[0], h + 2, 0x1b);
            sub_DllField_00004EC8(self->m_10->m_4->m_0, h[2]);
            ++*state;
            break;
        }
    case 4:
        {
            sub_DllField_000736CC(self->m_10, 1, data_DllField_000FB878, 8);
            h = self->m_10->m_98;
            Load(self->m_10, data_DllField_000FA908[1], h + 4, 6);
            sub_DllField_00004EC8(self->m_10->m_4->m_0, h[4]);
            sub_DllField_000736CC(self->m_10, 2, data_DllField_000FB918, 3);
            ++*state;
            break;
        }
    case 5:
        {
            { Unk_DllField_ABD0C_Work * *g_10 = &self->m_10; root = (*g_10)->m_4;
            sys = sub_DllField_000004F0(self->m_10->m_8->m_14);
            Unk_DllField_ABD0C_Req req(0x10);
            req.m_res4 = sub_DllField_00000200(8);
            req.m_id8 = 0x53;
            req.m_c = 0;
            req.m_handle10 = root->m_8->vf13();
            req.m_14 = root->m_8;
            req.m_heap18 = root->m_8;
            req.m_size1C = 0x80;
            req.m_20 = &self->m_4c;
            req.m_24 = &self->m_50;
            if (sub_DllField_00001358(sys, &req) == 0) {
                sub_DllField_00000330(0, 0, 0);
            }
            ++*state; }
}
    case 6:
        if (sub_DllField_00001990(sub_DllField_000004F0(self->m_10->m_8->m_14), &self->m_4c) != 0) {
            root = self->m_10->m_4;
            if ((p = sub_DllField_000001F8(0x28, root->m_4)) != 0) {
                p = sub_DllField_00001220(p, self->m_4c, root->m_4);
            }
            self->m_48 = p;
            ++*state;
        }
        break;
    case 7:
        {
            root = self->m_10->m_4;
            if ((p = sub_DllField_000001F8(0x20, root->m_4)) != 0) {
                p = sub_DllField_00004ED0(p, root->m_4, sub_DllField_000004F0(self->m_10->m_8->m_14), 0xf);
            }
            self->m_104 = p;
            arg1_0 = p;
            sub_DllField_00004ED8(arg1_0, root->m_4);
            ++*state;
        }
    case 8:
        if (sub_DllField_00003B60(self->m_104) != 0) {
            ++*state;
        }
        break;
    case 9:
        {
            p = sub_DllField_000001F8(0x10, self->m_10->m_4->m_4);
            if (p != 0) {
                p = sub_DllField_00002B00(p);
            }
            self->m_68 = p;
            i = 0;
            do {
                v = sub_DllField_00000BF8(8);
                self->m_f0[i] = v;
                for (j = 0; j < i; j++) {
                    if (v == self->m_f0[j]) {
                        break;
                    }
                }
            } while (j != i || ++i != 8);
            self->m_ee = 0;
            if (sub_DllField_00004EB0() != 0 && sub_DllField_00004EB8() != 0) {
                self->m_fd = sub_DllField_00004EA8(self->m_10->m_4->m_4);
            }
            ++*state;
            break;
        }
    case 10:
        sub_DllField_000A8194(self);
        sub_DllField_000A94D8(self);
        sub_DllField_000A9650(self);
        sub_DllField_00074630(self->m_10, 1, 0x1a, 1);
        if (sub_DllField_00004E40(self->m_1c) == 0) {
            if (self->m_18 == 1) {
                sub_DllField_00074630(self->m_10, 2, 0, 1);
            }
            sub_DllField_00001280(self->m_10->m_98[2], 0);
            sub_DllField_00001280(self->m_10->m_98[4], 1);
            *state = 0xc;
        } else {
            if (self->m_18 == 1) {
                sub_DllField_00074630(self->m_10, 1, 0, 1);
            }
            sub_DllField_00001280(self->m_10->m_98[2], 1);
            sub_DllField_00001280(self->m_10->m_98[4], 0);
            *state = 0xb;
        }
        self->m_18 = 0;
        break;
    case 11:
        if (sub_DllField_00001260(self->m_10->m_98[2], 0) != 0) {
            sub_DllField_0007361C(self->m_14, &self->m_8, 0xa, 1);
            *state = 0;
            sub_DllField_00073EE0(self, 0);
            self->m_44 = 1;
            return 1;
        }
        break;
    case 12:
        if (sub_DllField_00001260(self->m_10->m_98[4], 0) != 0) {
            sub_DllField_0007361C(self->m_14, &self->m_8, 0xa, 1);
            *state = 0;
            self->m_44 = 0;
            return 1;
        }
        break;
    }
    return 0;
}
