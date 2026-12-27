//! 0x003A44C4 sub_main_003A44C4
#include "types.h"
#include "main/Unk_TextDraw_003A44C4.h"

extern "C" Unk_TextGlobals data_006173F0;
u32 Unk_WStrLen(const u16 *s);
extern "C" void sub_main_0054CF08(Unk_TextRec *rec);
extern "C" void sub_main_00338AD0(Unk_TextRec *rec);
extern "C" void sub_main_00152618(u8 *p);
extern "C" void sub_main_0017C064(Unk_TextSurface *surface, s32 a1);
extern "C" void sub_main_003392AC(Unk_TextDrawer *drawer, const Unk_TextMtx *mtx);
extern "C" void sub_main_00339300(Unk_TextDrawer *drawer, const Unk_TextMtx *mtx);
extern "C" void sub_main_003380BC(Unk_TextRec *rec);
extern "C" s32 sub_main_0054CA04(Unk_TextRec *rec, const u16 *str, u32 len);
extern "C" void sub_00126174(Unk_TextRec *rec, s32);
extern "C" void sub_main_00338B84(Unk_TextDrawer *drawer, Unk_TextRec *rec);
extern "C" void sub_main_00338360(Unk_TextRec *rec);
extern "C" void sub_main_00338134(Unk_TextRec *rec, s32 a1);

static __forceinline void SetPos(Unk_TextPos &pos, f32 x, f32 y)
{
    pos.x = x;
    pos.y = y;
}

static __forceinline Unk_TextColor8 MakeColor(f32 r, f32 g, f32 b, f32 a)
{
    Unk_TextColor8 c;
    f32 g_in = g;
    c.r = (u32)(r * 255.0f);
    c.g = (u32)(g_in * 255.0f);
    c.b = (u32)(b * 255.0f);
    c.a = (u32)(a * 255.0f);
    return c;
}

static __forceinline void SetColor(Unk_TextRec *rec, const f32 *color)
{
    rec->m_18 = MakeColor(color[0], color[1], color[2], color[3]);
    sub_main_00338360(rec);
}

static __forceinline void SetString(Unk_TextRec *rec, const u16 *str)
{
    s32 r_ = sub_main_0054CA04(rec, str, Unk_WStrLen(str));
    sub_00126174(rec, r_);
}

extern "C" void sub_main_003A44C4(s32 x, s32 y, const u16 *str, const f32 *color, Unk_TextFont *font)
{
    s32 h2_0 = y;
    Unk_TextRec rec;
    sub_main_0054CF08(&rec);
    Unk_TextWork *work = data_006173F0.m_48->m_work;
    Unk_TextDrawer *drawer = &work->m_68c;
    Unk_TextSourceHolder * h0 = work->m_c;
    s32 value = work->m_d24;
    if (font == 0) {
        font = work->m_670;
        if (font == 0) {
            sub_main_00338AD0(&rec);
            return;
        }
    }
    Unk_TextSource *source = h0->m_1c;
    if (source != 0) {
        sub_main_00152618(source->vf4());
    }
    sub_main_0017C064(data_006173F0.m_48, 0);
    drawer->vf3(0);
    s32 x_in = x;
    sub_main_003392AC(drawer, &data_006173F0.m_48->m_work->m_600);
    sub_main_00339300(drawer, &data_006173F0.m_48->m_work->m_640);
    s32 y_in = h2_0;
    Unk_TextFont * font_in = font;
    SetPos(rec.m_2c, (f32)x_in, (f32)y_in);
    rec.m_3c = font_in;
    rec.m_44 = value;
    rec.m_24 = data_006173F0.m_48->m_work->m_d38;
    sub_main_003380BC(&rec);
    const u16 * h2_1 = str;
    SetString(&rec, h2_1);
    Unk_TextDrawer * h1 = drawer;
    Unk_TextDrawer * h1_1 = h1;
    sub_main_00338B84(h1_1, &rec);
    SetColor(&rec, color);
    sub_main_00338134(&rec, 0);
    drawer->vf5(0);
    sub_main_0017C064(data_006173F0.m_48, 1);
    sub_main_00338AD0(&rec);
}
