//@flags: fpreg
//! 0x003CB3D4 sub_main_003CB3D4
#include "types.h"
#include "proto/sub_0011F074.h"
#include "Unk_Table174.h"
#include "gdata/main.h"
#include "main/Unk_SecretBaseData.h"

// Fields data->m_15a, m_21a, m_256, m_29a, m_2de, m_158, m_157, m_320, m_321, m_328, m_329, m_31c, m_318
// are not declared in main/Unk_SecretBaseData.h as shown; they must be added there from this listing.

static __forceinline bool IsText(const u16 *s, u32 max) {
    u32 i = 0;
    const u16 *p = s;
    for (;;) {
        if (*p == 0) {
            return true;
        }
        i++;
        p++;
        if (max <= i) {
            return false;
        }
    }
}

static __forceinline u32 TextLength(u32 max, const u16 *s) {
    const u16 *p = s;
    u32 i = 0;
    for (;;) {
        if (*p == 0) {
            return i;
        }
        i++;
        p++;
        if (max <= i) {
            return 0;
        }
    }
}

static __forceinline void GetGoodCenter(const Unk_SecretBaseGood &good, u32 *x, u32 *y) {
    const Unk_Entry40 &info = data_005837DC[good.m_id];
    u16 w = info.m_00.m_00;
    u16 h = info.m_00.m_08;
    *x = good.m_x + (w - 1) / 2;
    *y = good.m_y + (h - 1) / 2;
}

static __forceinline u8 GetGoodType(const Unk_SecretBaseGood &good) {
    u16 id = good.m_id;
    if (id >= 0xAE) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[id].m_0f;
}

static __forceinline u32 CountGoods(const Unk_SecretBaseGood *goods, u16 id) {
    u32 n = 0;
    for (u32 i = 0; i < 28; i++) {
        if (goods[i].m_id == id) {
            n++;
        }
    }
    return n;
}

static __forceinline bool IsUniqueGood(u16 id) {
    if (data_0058537C[0] == id) {
        return true;
    }
    for (u32 i = 1; i < 13; i += 2) {
        if (data_0058537C[i] == id || data_0058537C[i + 1] == id) {
            return true;
        }
    }
    return false;
}

static __forceinline bool Ask1(u8 type) {
    if (type == 2) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_003CB3D4(const Unk_SecretBaseData *data, s32 mode) {
    const Unk_SecretBaseGood *goods;
    u32 i;
    u32 x;
    u32 y;
    u8 type;
    u32 id;
    s32 kept = 17;
    goods = data->m_goods;
    if (!IsText(data->m_15a, 13)) {
        return 1;
    }
    if (!IsText(data->m_21a, 13)) {
        return 1;
    }
    if (!IsText(data->m_234, 17)) {
        return 1;
    }
    if (!IsText(data->m_256, kept)) {
        return 1;
    }
    if (!IsText(data->m_278, kept)) {
        return 1;
    }
    if (!IsText(data->m_29a, kept)) {
        return 1;
    }
    if (!IsText(data->m_2bc, kept)) {
        return 1;
    }
    if (!IsText(data->m_2de, 17)) {
        return 1;
    }
    if (TextLength(13, data->m_21a) == 0) {
        return 1;
    }
    if (data->m_321 != 0 && data->m_321 != 1) {
        return 1;
    }
    switch (data->m_320) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
        break;
    default:
        return 1;
    }
    if (data->m_300 >= 5) {
        return 1;
    }
    if (data->m_304 > 999999) {
        return 1;
    }
    if (data->m_308 > 999999 || data->m_328 >= 30 || data->m_2 >= 85) {
        return 1;
    }
    if (data->m_2 == 1 || data->m_2 == 2) {
        return 1;
    }
    if (mode == 0) {
        if (data->m_2 == 0) {
            return 1;
        }
        if (data->m_310 != 0xFFFF) {
            return 1;
        }
        if ((data->m_31c | data->m_318) == 0) {
            return 1;
        }
    } else {
        if (data->m_2 != 0) {
            return 1;
        }
        if (data->m_310 == 0 || data->m_310 == 0xFFFF) {
            return 1;
        }
    }
    if (data->m_154 >= 8 || data->m_155 >= 8) {
        return 1;
    }
    if (data->m_156 >= 5) {
        return 1;
    }
    for (i = 0; i < 28; i++) {
        const Unk_SecretBaseGood &good = goods[i];
        if (good.m_id != 0xFF) {
            if (good.m_id >= 0xAE) {
                return 1;
            }
            GetGoodCenter(good, &x, &y);
            if (x - 3 >= 34 || y - 3 >= 34) {
                return 1;
            }
            if (GetGoodType(good) == 2) {
                if (good.m_dir >= 8) {
                    return 1;
                }
            } else {
                type = GetGoodType(good);
                if (type == 1 || Ask1(type)) {
                    if (good.m_dir >= 4) {
                        return 1;
                    }
                } else if (good.m_dir != 1) {
                    return 1;
                }
            }
        }
    }
    if (CountGoods(goods, 0xAD) != 1) {
        return 1;
    }
    for (i = 0; i < 5; i++) {
        if (data->m_329[i] != 30) {
            if (CountGoods(goods, i + 0x13) != 1) {
                return 1;
            }
        }
    }
    for (id = 0; id < 0xAE; id++) {
        if (IsUniqueGood(id)) {
            if (CountGoods(goods, id) > 1) {
                return 1;
            }
        }
    }
    if (CountGoods(goods, 0x8D) + CountGoods(goods, 0x8E) > 1) {
        return 1;
    }
    for (i = 0; i < 28; i++) {
        switch (goods[i].m_id) {
        case 0x39:
            {
                if (TextLength(17, data->m_2bc) == 0) {
                    return 1;
                }
                break;
            }
        case 0x3A:
            {
                if (TextLength(17, data->m_2de) == 0) {
                    return 1;
                }
                break;
            }
        case 0x5B:
            {
                if (data->m_158 == 0 || data->m_158 >= 0x2D2 || (data->m_157 >> 6) >= 3) {
                    return 1;
                }
                if (TextLength(13, data->m_15a) == 0) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}
