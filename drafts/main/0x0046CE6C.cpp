//! 0x0046CE6C sub_main_0046CE6C
#include "types.h"
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_002FFAAC.h"
#include "main/Unk_main_ItemData_0046CE6C.h"

extern "C" s32 sub_00126174(void);
extern "C" Unk_main_ItemData_0046CE6C *sub_main_003B7B9C(void *mem, s32 item, void *heap);
extern "C" s32 sub_main_004D3C84(Unk_main_ItemData_0046CE6C *data, s32 param);
extern "C" u8 sub_main_004D30A8(void *poke);
extern "C" void sub_main_0014F840(void *poke);
extern "C" s32 sub_main_004D2F90(void *poke);
extern "C" s32 sub_main_001533A4(void *poke);
extern "C" void sub_main_003B5958(void *poke, s32 value);
extern "C" s32 sub_main_0014FD54(void *poke);
extern "C" void sub_main_003B5694(void *poke, s32 value);
extern "C" u32 sub_main_0015314C(void *poke, u8 index);
extern "C" u32 sub_main_0014FFDC(void *poke, u8 index);
extern "C" void sub_main_0014F3C0(void *poke, u8 index, u8 value);
extern "C" void sub_main_003B4748(void *poke, u8 index, u8 value);
extern "C" u8 sub_main_004D2914(void *poke);
extern "C" u32 sub_main_001531F8(void *poke, u8 index);
extern "C" s32 sub_main_004D2A2C(void *poke, s32 stat);
extern "C" s32 sub_main_00153310(void *poke);
extern "C" s32 sub_main_00478878(s32 value, s32 others, s32 add, s32 limit);
extern "C" void sub_main_003B4DF0(void *poke, s32 stat, u32 value);
extern "C" void sub_main_0046BCAC(void *a0, s32 a1, void *a2, void *a3);

static __forceinline void DeleteItemData(Unk_main_ItemData_0046CE6C *data)
{
    if (data != 0) {
        sub_00126174();
        sub_002FFAAC(data);
    }
}

static __forceinline s32 CalcRecover(u32 max, s32 value)
{
    if (max == 1) {
        return 1;
    }
    if (value == 0xFF) {
        return max;
    }
    if (value == 0xFE) {
        return max >> 1;
    }
    if (value == 0xFD) {
        return max >> 2;
    }
    return value;
}

static __forceinline void RecoverPP(void *poke, u32 index, s32 value, bool &done)
{
    if (sub_main_004D2914(poke) > index) {
        u32 now = sub_main_001531F8(poke, index);
        if (sub_main_0014FFDC(poke, index) > now) {
            sub_main_003B4748(poke, index, value);
            done = true;
        }
    }
}

static __forceinline void Step1(void *poke, s32 arg3, void *arg4, Unk_main_ItemData_0046CE6C *data, s8 *friendship) {
    friendship[0] = sub_main_004D3C84(data, 0x3E);
        friendship[1] = sub_main_004D3C84(data, 0x3F);
        friendship[2] = sub_main_004D3C84(data, 0x40);
        sub_main_0046BCAC(poke, arg3, friendship, arg4);
}
static __forceinline Unk_main_ItemData_0046CE6C * Step2(s32 item, void *heap, void *mem_in, void *mem, Unk_main_ItemData_0046CE6C *data) {
    if (mem != 0) {
        mem_in = mem;
        data = sub_main_003B7B9C(mem_in, item, heap);
    }
    return data;
}
extern "C" s32 sub_main_0046CE6C(void *poke, s32 item, u32 waza, s32 arg3, void *arg4, void *heap)
{
    void * heap_self = heap;
    void * mem_in;
    void *mem = sub_main_0013FA78(sizeof(Unk_main_ItemData_0046CE6C), heap_self, 1);
    Unk_main_ItemData_0046CE6C *data = 0;
    data = Step2(item, heap, mem_in, mem, data);
    if (sub_main_004D3C84(data, 0xF) != 1) {
        DeleteItemData(data);
        return 0;
    }
    bool done = false;
    bool hit = false;
    s32 sick = sub_main_004D30A8(poke);
    u8 next = sick;
    s32 i = 0;
    if (sick == 2) {
        if (sub_main_004D3C84(data, 0x14) != 0) {
            next = 0;
            hit = true;
        }
    } else if (sick == 5) {
        if (sub_main_004D3C84(data, 0x15) != 0) {
            next = 0;
            hit = true;
        }
    } else if (sick == 4) {
        bool h0 = sub_main_004D3C84(data, 0x16) != 0;
        if (h0) {
            next = 0;
            hit = true;
        }
    } else if (sick == 3) {
        if (sub_main_004D3C84(data, 0x17) == 0) {
        } else {
            next = 0;
            hit = true;
        }
    } else if (sick == 1) {
        if (sub_main_004D3C84(data, 0x18) != 0) {
            next = 0;
            hit = true;
        }
    }
    if (next != sick) {
        sub_main_0014F840(poke);
        done = true;
    }
    s32 hpNow = sub_main_004D2F90(poke);
    s32 hpMax = sub_main_001533A4(poke);
    if ((sub_main_004D3C84(data, 0x1C) != 0 || sub_main_004D3C84(data, 0x1D) != 0) && sub_main_004D3C84(data, 0x1E) == 0) {
        if (hpNow == 0) {
            sub_main_003B5958(poke, CalcRecover(hpMax, sub_main_004D3C84(data, 0x3C)));
            done = true;
        }
        hit = true;
    } else if (sub_main_004D3C84(data, 0x2B) != 0) {
        if (hpNow != 0 && hpNow < hpMax) {
            sub_main_003B5958(poke, CalcRecover(hpMax, sub_main_004D3C84(data, 0x3C)));
            done = true;
        }
        hit = true;
    }
    s32 level = sub_main_0014FD54(poke);
    if (sub_main_004D3C84(data, 0x1E) != 0) {
        if (level < 100) {
            sub_main_003B5694(poke, 1);
            done = true;
        }
        hit = true;
    }
    if (sub_main_004D3C84(data, 0x1F) != 0) {
        hit = true;
    }
    if (sub_main_004D3C84(data, 0x27) != 0) {
        u32 count = sub_main_0015314C(poke, waza);
        if (count != 3) {
            bool ppMax = sub_main_0014FFDC(poke, waza);
            if (ppMax >= 5) {
                u32 up = count + 1;
                if (up > 3) {
                    up = 3;
                }
                sub_main_0014F3C0(poke, waza, up);
                sub_main_003B4748(poke, waza, sub_main_0014FFDC(poke, waza) - ppMax);
                done = true;
            }
        }
        hit = true;
    } else if (sub_main_004D3C84(data, 0x28) != 0) {
        u32 count = sub_main_0015314C(poke, waza);
        if (count != 3) {
            u32 ppMax = sub_main_0014FFDC(poke, waza);
            if (ppMax >= 5) {
                u32 up = count + 3;
                if (up > 3) {
                    up = 3;
                }
                sub_main_0014F3C0(poke, waza, up);
                sub_main_003B4748(poke, waza, sub_main_0014FFDC(poke, waza) - ppMax);
                done = true;
            }
        }
        hit = true;
    }
    if (sub_main_004D3C84(data, 0x29) != 0) {
        RecoverPP(poke, waza, sub_main_004D3C84(data, 0x3D), done);
        hit = true;
    } else if (sub_main_004D3C84(data, 0x2A) != 0) {
        for (; i < 4; i++) {
            RecoverPP(poke, i, sub_main_004D3C84(data, 0x3D), done);
        }
        hit = true;
    }
    s32 hp = sub_main_004D2A2C(poke, 0);
    s32 atk = sub_main_004D2A2C(poke, 1);
    s32 def = sub_main_004D2A2C(poke, 2);
    s32 agi = sub_main_004D2A2C(poke, 5);
    s32 spa = sub_main_004D2A2C(poke, 3);
    s32 spd = sub_main_004D2A2C(poke, 4);
    s32 limit = sub_main_004D3C84(data, 0x32);
    if (sub_main_004D3C84(data, 0x2C) != 0) {
        s32 add = sub_main_004D3C84(data, 0x36);
        if (add <= 0 || sub_main_00153310(poke) != 0x124) {
            s32 value = sub_main_00478878(hp, atk + def + agi + spa + spd, add, limit);
            if (value != -1) {
                hp = value;
                sub_main_003B4DF0(poke, 0, hp);
                done = true;
            }
            if (add > 0) {
                hit = true;
            }
        }
    }
    if (sub_main_004D3C84(data, 0x2D) != 0) {
        s32 add = sub_main_004D3C84(data, 0x37);
        s32 value = sub_main_00478878(atk, def + hp + agi + spa + spd, add, limit);
        if (value != -1) {
            atk = value;
            sub_main_003B4DF0(poke, 1, atk);
            done = true;
        }
        if (add > 0) {
            hit = true;
        }
    }
    if (sub_main_004D3C84(data, 0x2E) != 0) {
        s32 add = sub_main_004D3C84(data, 0x38);
        s32 value = sub_main_00478878(def, hp + atk + agi + spa + spd, add, limit);
        if (value != -1) {
            def = value;
            sub_main_003B4DF0(poke, 2, def);
            done = true;
        }
        if (add > 0) {
            hit = true;
        }
    }
    if (sub_main_004D3C84(data, 0x2F) != 0) {
        s32 add = sub_main_004D3C84(data, 0x39);
        s32 value = sub_main_00478878(agi, hp + atk + def + spa + spd, add, limit);
        if (value != -1) {
            agi = value;
            sub_main_003B4DF0(poke, 5, agi);
            done = true;
        }
        if (add > 0) {
            hit = true;
        }
    }
    if (sub_main_004D3C84(data, 0x30) != 0) {
        s32 add = sub_main_004D3C84(data, 0x3A);
        s32 value = sub_main_00478878(spa, hp + atk + def + agi + spd, add, limit);
        if (value != -1) {
            spa = value;
            sub_main_003B4DF0(poke, 3, spa);
            done = true;
        }
        if (add > 0) {
            hit = true;
        }
    }
    if (sub_main_004D3C84(data, 0x31) != 0) {
        s32 agi_in = agi;
        s32 add = sub_main_004D3C84(data, 0x3B);
        s32 value = sub_main_00478878(spd, hp + atk + def + agi_in + spa, add, limit);
        if (value != -1) {
            sub_main_003B4DF0(poke, 4, value);
            done = true;
        }
        if (add > 0) {
            hit = true;
        }
    }
    if (hit && !done) {
        DeleteItemData(data);
        return 0;
    }
    {
        s8 friendship[3];
        Step1(poke, arg3, arg4, data, friendship);
    }
    DeleteItemData(data);
    return done;
}
