//@flags: fpreg
//! DllUSGymWater:0x00002314 sub_DllUSGymWater_00002314
#include "types.h"
#include "Unk_Rec28_0036DC68.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllUSGymWater_000003B8(s32, void *, int, int);
extern "C" s32 sub_DllUSGymWater_000003C0(s32, int, s32, void *);
extern "C" s32 sub_DllUSGymWater_000003C8(s32, int);
extern "C" s32 sub_DllUSGymWater_000003D0(s32, Unk_Rec28_0036DC68 *);
extern "C" s32 sub_DllUSGymWater_000003D8(s32, u8 *);
extern "C" void sub_DllUSGymWater_000003E0(u8 *, s32);
extern "C" u8 *sub_DllUSGymWater_000003E8(u8 *, s32);
extern "C" void sub_DllUSGymWater_000003F0(u8 *, s32);
extern "C" void sub_DllUSGymWater_000003F8(void *, int);

static inline void Clear(Unk_Rec28_Tail *t) {
    t->m_0 = 0;
    t->m_4 = 0;
    t->m_8 = 0;
}

static __forceinline void Prepare(u8 *work, s32 id) {
    if (M2C_FIELD(work, s32 *, 4) == id) {
        sub_DllUSGymWater_000003E8(work, M2C_FIELD(work, s32 *, 4));
    } else {
        sub_DllUSGymWater_000003F0(work, id);
    }
}

static __forceinline bool Request(u8 *work, s32 id) {
    bool same = M2C_FIELD(work, s32 *, 4) == id;
    Prepare(work, id);
    return same;
}

static inline void SetDest(Unk_Rec28_0036DC68 *r, Unk_Rec28_Source *heap, u32 align, u32 *data) {
    r->m_18 = heap;
    r->m_1c.m_0 = align;
    r->m_1c.m_4 = data;
}
extern "C" s32 sub_DllUSGymWater_00002314(u8 *arg0) {
    switch (M2C_FIELD(arg0, u8 *, 0x88)) {
    case 0: {
        void *val = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 4);
        sub_DllUSGymWater_000003B8(M2C_FIELD(arg0, s32 *, 0x48), val, 0x111, 0);
        sub_DllUSGymWater_000003C0(M2C_FIELD(arg0, s32 *, 0x48), 0x111, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), Unk_Rec28_Source **, 4)->vf13(), M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 4));
        M2C_FIELD(arg0, u8 *, 0x88)++;
        break;
    }
    case 1:
        if (sub_DllUSGymWater_000003C8(M2C_FIELD(arg0, s32 *, 0x48), 0x111) != 0) {
            Unk_Rec28_0036DC68 req;
            req.m_0 = 0x10;
            req.m_8 = 0;
            req.m_10 = 0;
            req.m_14 = 0;
            req.m_18 = 0;
            Clear(&req.m_1c);
            req.m_4 = 0x111;
            req.m_c = 1;
            req.m_10 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), Unk_Rec28_Source **, 4)->vf13();
            req.m_14 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), Unk_Rec28_Source **, 4);
            SetDest(&req, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), Unk_Rec28_Source **, 0x10), 0x80, (u32 *) (arg0 + 0x50));
            sub_DllUSGymWater_000003D0(M2C_FIELD(arg0, s32 *, 0x48), &req);
            M2C_FIELD(arg0, u8 *, 0x88)++;
        }
        break;
    case 2:
        if (sub_DllUSGymWater_000003D8(M2C_FIELD(arg0, s32 *, 0x48), arg0 + 0x50) != 0) {
            sub_DllUSGymWater_000003E0(arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x50));
            M2C_FIELD(arg0, u8 *, 0x88)++;
        }
        break;
    case 3: {
        s32 *p = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0x60), s32 **, 0x1C);
        bool same = Request((u8 *) (*p + 0x1000 + 0x2EC), 0x15);
        u8 *work = (u8 *) (*p + 0x1000 + 0x2EC);
        u8 *data = sub_DllUSGymWater_000003E8(work, M2C_FIELD(work, s32 *, 4));
        M2C_FIELD(arg0, u8 **, 0x7C) = data;
        if (!same) {
            u8 flags[0xB4];
            sub_DllUSGymWater_000003F8(flags, 0xB4);
            u32 i = 0;
            do {
                flags[i] = 0;
                M2C_FIELD(arg0, u8 **, 0x7C)[i >> 3] &= ~(1 << (i & 7));
                i++;
            } while ((s32) i < 0xB3);
        } else {
            u8 flags[0xB4];
            u32 i = 0;
            do {
                flags[i] = (data[i >> 3] >> (i & 7)) & 1;
                i++;
            } while ((s32) i < 0xB3);
        }
        M2C_FIELD(arg0, u8 *, 0x88)++;
        break;
    }
    case 4:
        return 1;
    }
    return 0;
}
