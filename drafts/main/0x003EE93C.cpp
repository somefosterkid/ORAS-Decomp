//@flags: fpregNoai
//! 0x003EE93C sub_main_003EE93C
#include "types.h"
#include "main/Unk_sub_main_003EE93C.h"
#include "main/Unk_main_003FE270.h"

// kept for its caller
u16* sub_003FE270(Unk_003FE270_Obj* self, u32 id) {
    u8* table = (*self->m_8->m_1C)->m_13140;
    if (id >= 0x4000) {
        if (id < 0x8000) {
            return sub_main_0011FBB8(table, id);
        }
        if (id < 0xC000) {
            u32 id_c = id;
            Unk_003FE270_Obj* self_in = self;
            if (id_c >= 0x805F) {
                sub_00126174(0, 0, 0);
            }
            return &self_in->m_74[id_c - 0x8000];
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}

struct Unk_003EE93C_Comm;
struct Unk_003EE93C_Handle;

extern "C" Unk_003EE93C_Root *sub_main_0012BA8C(void);
extern "C" Unk_003EE93C_Comm *sub_main_00139C3C(void);
extern "C" s32 sub_main_00421684(Unk_003EE93C_Comm *);
extern "C" s32 sub_main_0012C924(Unk_003EE93C_Comm *);
extern "C" void sub_main_00421664(Unk_003EE93C_Comm *);
extern "C" s16 *sub_main_003FE270(s32, u16);
extern "C" void sub_main_004391E8(Unk_003EE93C_Src *);
extern "C" s8 sub_main_0048AFBC(void);
extern "C" void sub_main_00421D74(Unk_003EE93C_Src *, s32);
extern "C" s32 sub_main_00438D88(Unk_003EE93C_Src *, s32);
extern "C" Unk_003EE93C_Handle *sub_main_00438D64(Unk_003EE93C_Src *);
extern "C" s32 sub_main_0042D4C0(Unk_003EE93C_Handle *, Unk_003EE93C_Rec *, s32);
extern "C" s32 sub_main_0042D2D4(Unk_003EE93C_Handle *);
extern "C" s32 sub_main_0042D3FC(Unk_003EE93C_Handle *, s32, Unk_003EE93C_Rec *, s32, u16 *);
extern "C" void sub_main_0041B658(Unk_003EE93C_Root *);
extern "C" void sub_main_0041B738(Unk_003EE93C_Root *);

static __forceinline Unk_003EE93C_Pair MakePair(const u32 &lo, u32 hi) {
    Unk_003EE93C_Pair p;
    p.lo = lo;
    p.hi = hi;
    return p;
}

static __forceinline u64 ToU64(Unk_003EE93C_Pair p) {
    return ((u64)p.hi << 32) | p.lo;
}

static __forceinline void SetHead(Unk_003EE93C_Pair id, Unk_003EE93C_Rec &rec) {
    rec.m_00 = id;
    rec.m_10 = 0xFF;
}

static __forceinline void CheckOwn(Unk_003EE93C_Self *const &self, const Unk_003EE93C_Src *src) {
    u32 i = self->m_f0;
    if (ToU64(self->m_90[i].m_08.w) == ToU64(src->m_48)) {
        self->m_f4 = i;
    }
}

extern "C" s32 sub_main_003EE93C(Unk_003EE93C_Self *self) {
    s32 result = 0;
    Unk_003EE93C_Src *src = sub_main_0012BA8C()->m_38;
    Unk_003EE93C_Src * src_in = src;
    if (sub_main_00421684(sub_main_00139C3C()) != 0 || sub_main_0012C924(sub_main_00139C3C()) != 0) {
        sub_main_00421664(sub_main_00139C3C());
        if (self->m_18 != 7 && src_in->m_106 == 0) {
            *sub_main_003FE270(self->m_1c, self->m_20) = 0;
            sub_main_004391E8(src_in);
            self->m_18 = 7;
        }
    }
    switch (self->m_18) {
    case 0:
        if (self->m_28 != 0) {
            Unk_003EE93C_Rec *list1 = self->m_30;
            SetHead(src->m_48, list1[0]);
            self->m_30[0].m_08.w = src->m_48;
            SetHead(src->m_48, self->m_30[1]);
            u32 count = self->m_24;
            if (count > 1) {
                self->m_30[1].m_08.w = src->m_30;
            } else {
                self->m_30[1].m_08.w = MakePair(0, 0);
            }
            SetHead(src->m_48, self->m_30[2]);
            if (count > 2) {
                self->m_30[2].m_08.w = src->m_38;
            } else {
                self->m_30[2].m_08.w = MakePair(0, 0);
            }
            SetHead(src->m_48, self->m_30[3]);
            self->m_30[3].m_08.v = count > 3 ? src->m_40 : 0;
            u8 value[4] = { 1, 2, 3, 4 };
            u8 key[4];
            for (s32 n = 0; (u32)n < 4; n++) {
                key[n] = sub_main_0048AFBC();
            }
            for (u32 i = 0; i < 3; i++) {
                for (u32 j = i + 1; j < 4; j++) {
                    if (key[i] > key[j]) {
                        u8 k = key[i];
                        key[i] = key[j];
                        key[j] = k;
                        u8 v = value[i];
                        value[i] = value[j];
                        value[j] = v;
                    }
                }
            }
            for (u32 i = 0; i < 4; i++) {
                self->m_30[i].m_10 = value[i];
            }
        }
        sub_main_00421D74(src, 5);
        self->m_18++;
        break;
    case 1:
        if (sub_main_00438D88(src, 5) != 0) {
            if (self->m_28 != 0) {
                self->m_18 = 2;
            } else {
                self->m_18 = 4;
            }
        }
        break;
    case 2:
        {
            Unk_003EE93C_Rec *rec = &self->m_30[self->m_f0];
            if (sub_main_0042D4C0(sub_main_00438D64(src), rec, sizeof(Unk_003EE93C_Rec)) != 0) {
                if (++self->m_f0 >= 4) {
                    self->m_18 = 3;
                    self->m_f0 = 0;
                }
            }
            break;
        }
    case 3:
        {
            u32 v_f0 = self->m_f0;
            u32 v_f0_in = v_f0;
            u16 size = 0;
            Unk_003EE93C_Rec *rec = &self->m_90[v_f0_in];
            s32 index = sub_main_0042D2D4(sub_main_00438D64(src));
            Unk_003EE93C_Rec * rec_in = rec;
            if (index >= 0) {
                Unk_003EE93C_Src * src_in_2 = src;
                if (sub_main_0042D3FC(sub_main_00438D64(src_in_2), index, rec_in, sizeof(Unk_003EE93C_Rec), &size) == 0) {
                    break;
                }
                CheckOwn(self, src);
                if (++self->m_f0 < 4) {
                    break;
                }
            }
            self->m_18 = 5;
            break;
        }
    case 4:
        {
            Unk_003EE93C_Rec *rec = &self->m_90[self->m_f0];
            Unk_003EE93C_Rec * rec_in_2 = rec;
            u16 size = 0;
            for (s32 i = 0; (u32)i < 4; i++) {
                if (sub_main_0042D3FC(sub_main_00438D64(src), i, rec_in_2, sizeof(Unk_003EE93C_Rec), &size) != 0) {
                    CheckOwn(self, src);
                    if (++self->m_f0 >= 4) {
                        self->m_18++;
                    }
                    break;
                }
            }
            break;
        }
    case 5:
        sub_main_00421D74(src, 6);
        self->m_18++;
        break;
    case 6:
        if (sub_main_00438D88(src, 6) != 0) {
            *sub_main_003FE270(self->m_1c, self->m_20) = self->m_90[self->m_f4].m_10;
            self->m_18 = 8;
        }
        break;
    case 7:
        if (src->m_106 != 0) {
            sub_main_0041B658(sub_main_0012BA8C());
            sub_main_0041B738(sub_main_0012BA8C());
            self->m_18 = 8;
        }
        break;
    case 8:
        self->m_18 = 9;
        result = 1;
        break;
    }
    return result;
}
