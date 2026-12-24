#ifndef NW_LYT_TEXMAP_H
#define NW_LYT_TEXMAP_H
#include "types.h"
// nw::lyt texture binding of a Material (0x20 bytes) and the texture description it is set from (0x14 bytes);
// layout from the game's copies in DllSangoZukan 0x0001279C, member names are ours.
namespace nw {
namespace lyt {

struct TextureInfo {
    u32 m_address;
    u32 m_4;
    u16 m_width;
    u16 m_height;
    u16 m_c;
    u16 m_e;
    u8 m_format;
};

struct TexMap {
    u32 m_address;
    u32 m_4;
    u16 m_width;
    u16 m_height;
    u16 m_c;
    u16 m_e;
    u32 m_wrapS : 2;
    u32 m_wrapT : 2;
    u32 m_minFilter : 3;
    u32 m_magFilter : 1;
    u32 m_format : 4;
    u32 m_modesHigh : 20;
    u32 m_14;
    u32 m_18;
    u32 m_1c;

    void SetWrapMode(u32 wrapS, u32 wrapT) {
        m_wrapS = wrapS;
        m_wrapT = wrapT;
    }
    void SetFilter(u32 minFilter, u32 magFilter) {
        m_minFilter = minFilter;
        m_magFilter = magFilter;
    }
    void Set(const TextureInfo &info) {
        m_address = info.m_address;
        m_4 = info.m_4;
        m_width = info.m_width;
        m_height = info.m_height;
        m_c = info.m_c;
        m_e = info.m_e;
        m_format = info.m_format;
    }
};

}  // namespace lyt
}  // namespace nw
#endif
